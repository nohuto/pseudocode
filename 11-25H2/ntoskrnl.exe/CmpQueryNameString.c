/*
 * XREFs of CmpQueryNameString
 * Callers:
 *     CmKtmNotification
 *     CmpAddRemoveRMLogContainer
 *     CmpInitCmRM
 *     CmpIsFileInSystemConfig
 *     CmpStartRMLog
 *     CmpTraceHiveMountBaseFileMounted
 *     CmpTraceHiveRestoreStart
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     ObReferenceObjectByHandle
 *     RtlAppendUnicodeStringToString
 */

NTSTATUS __fastcall CmpQueryNameString(void *a1, UNICODE_STRING *a2)
{
  NTSTATUS result; // eax
  int v4; // ebx
  unsigned int i; // esi
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v7; // rdi
  int NameStringMode; // eax
  SIZE_T Length; // rdx
  wchar_t *v10; // rax
  NTSTATUS appended; // eax
  unsigned __int16 v12; // dx
  wchar_t *Buffer; // rcx
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0;
  Object = 0LL;
  result = ObReferenceObjectByHandle(a1, 1u, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL);
  v4 = result;
  if ( result >= 0 )
  {
    for ( i = 272; ; i = v14 )
    {
      Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, i, 'bSMC');
      v7 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      NameStringMode = ObQueryNameStringMode((_DWORD)Object, (_DWORD)Pool2, i, (unsigned int)&v14, 0);
      v4 = NameStringMode;
      if ( NameStringMode >= 0 )
      {
        a2->Length = 0;
        Length = v7->Length;
        a2->MaximumLength = v7->Length;
        v10 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'grtS');
        a2->Buffer = v10;
        if ( v10 )
        {
          appended = RtlAppendUnicodeStringToString(a2, v7);
          v12 = a2->Length;
          v4 = appended;
          if ( a2->Length )
          {
            Buffer = a2->Buffer;
            do
            {
              if ( Buffer[((unsigned __int64)v12 >> 1) - 1] )
              {
                break;
              }
              v12 -= 2;
              a2->Length = v12;
            }
            while ( v12 );
          }
        }
        else
        {
          v4 = -1073741801;
        }
LABEL_10:
        ExFreePoolWithTag(v7, 0);
        break;
      }
      if ( v14 <= i || NameStringMode != -2147483643 )
      {
        goto LABEL_10;
      }
      ExFreePoolWithTag(v7, 0);
    }
    ObfDereferenceObject(Object);
    return v4;
  }
  return result;
}

/*
 * XREFs of EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 * Callers:
 *     EtwpRemoveMicroarchitecturalPmcFromRegistry
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     wcsncmp
 *     ZwClose
 *     ZwDeleteKey
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 __fastcall EtwpRemoveMicroarchitecturalPmcFromPmcGroup(PCWSTR SourceString, wchar_t *Str1, size_t MaxCount)
{
  size_t v3; // r12
  __int64 v6; // rax
  SIZE_T v7; // rsi
  wchar_t *Pool2; // rdi
  NTSTATUS v10; // ebx
  int v11; // r14d
  NTSTATUS v12; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v18[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-58h]
  _BYTE KeyInformation[12]; // [rsp+B0h] [rbp-50h] BYREF
  int v21; // [rsp+BCh] [rbp-44h]
  wchar_t Str2[264]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = (unsigned int)MaxCount;
  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  memset_0(KeyInformation, 0, 0x218uLL);
  DestinationString = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v6 = -1LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  ResultLength = 0;
  do
  {
    ++v6;
  }
  while ( SourceString[v6] );
  v7 = 2LL * (unsigned int)(v6 + v3 + 2);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'PwtE');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( v10 >= 0 )
  {
    v11 = -1;
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = ZwEnumerateKey(KeyHandle, ++v11, KeyBasicInformation, KeyInformation, 0x216u, &ResultLength);
        v10 = v12;
        if ( v12 >= 0 )
        {
          break;
        }
        if ( v12 != STATUS_BUFFER_TOO_SMALL && v12 != STATUS_BUFFER_OVERFLOW )
        {
          goto LABEL_14;
        }
      }
      if ( v21 == 2 * v3 )
      {
        Str2[v3] = 0;
        if ( !wcsncmp(Str1, Str2, v3) )
        {
          break;
        }
      }
    }
    RtlStringCbPrintfW(Pool2, v7, L"%ws\\%ws", SourceString, Str2);
    RtlInitUnicodeString(&DestinationString, Pool2);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwOpenKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes);
    if ( v10 >= 0 )
    {
      ZwDeleteKey(Handle);
      ZwClose(Handle);
      v10 = ZwQueryKey(KeyHandle, KeyCachedInformation, v18, 0x28u, &ResultLength);
      if ( v10 >= 0 && !HIDWORD(v18[0]) )
      {
        ZwDeleteKey(KeyHandle);
      }
    }
LABEL_14:
    ZwClose(KeyHandle);
  }
  ExFreePoolWithTag(Pool2, 'PwtE');
  return (unsigned int)v10;
}

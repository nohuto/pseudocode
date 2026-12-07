/*
 * XREFs of SiGetRegistryValue
 * Callers:
 *     SiDisambiguateSystemDevice
 *     SiGetBootDeviceNameFromRegistry
 *     SiIsWinPEBoot
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 *     SiOpenRegistryKey
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall SiGetRegistryValue(__int64 a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // r15
  ULONG *v7; // r14
  _DWORD *v8; // rsi
  HANDLE v9; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  NTSTATUS v14; // ebx
  NTSTATUS v15; // eax
  _DWORD *Pool2; // rax
  PVOID v17; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG v20; // [rsp+70h] [rbp+30h] BYREF
  int v21; // [rsp+74h] [rbp+34h]
  HANDLE Handle; // [rsp+80h] [rbp+40h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+48h] BYREF

  v21 = HIDWORD(a1);
  v6 = a5;
  v7 = a6;
  v20 = 0;
  v8 = 0LL;
  ResultLength = 0;
  v9 = 0LL;
  *a5 = 0LL;
  *v7 = 0;
  DestinationString = 0LL;
  Handle = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  if ( !a3 || (v13 = SiOpenRegistryKey(v11, a3, v12, &Handle), v9 = Handle, v14 = v13, v13 >= 0) )
  {
    v15 = ZwQueryValueKey(v9, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v14 = v15;
    if ( v15 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'KPYS');
      v8 = Pool2;
      if ( !Pool2 )
      {
LABEL_14:
        v14 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_9;
      }
      v14 = ZwQueryValueKey(v9, &DestinationString, KeyValuePartialInformation, Pool2, ResultLength, &v20);
      if ( v14 < 0 )
      {
        goto LABEL_9;
      }
      if ( v8[1] == 1 )
      {
        ResultLength -= 12;
        v17 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'KPYS');
        *v6 = v17;
        if ( v17 )
        {
          memmove(v17, v8 + 3, ResultLength);
          v14 = 0;
          *v7 = ResultLength;
          goto LABEL_9;
        }
        goto LABEL_14;
      }
      v14 = STATUS_OBJECT_TYPE_MISMATCH;
    }
    else if ( v15 >= 0 )
    {
      v14 = STATUS_UNSUCCESSFUL;
    }
  }
LABEL_9:
  if ( v9 )
  {
    ZwClose(v9);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v14;
}

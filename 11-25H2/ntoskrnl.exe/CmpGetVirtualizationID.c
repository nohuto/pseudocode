/*
 * XREFs of CmpGetVirtualizationID
 * Callers:
 *     CmpGetVirtualStoreRoot
 *     CmRealKCBToVirtualPath
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePool
 *     memset_0
 *     RtlAppendUnicodeToString
 *     RtlConvertSidToUnicodeString
 *     RtlCopyUnicodeString
 *     SeQueryUserSidToken
 */

__int64 __fastcall CmpGetVirtualizationID(PUNICODE_STRING Destination, __int64 a2)
{
  __int64 v4; // rcx
  NTSTATUS v5; // ebx
  SIZE_T v6; // rdx
  wchar_t *Pool2; // rax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-78h] BYREF
  _BYTE Sid[80]; // [rsp+30h] [rbp-68h] BYREF

  UnicodeString = 0LL;
  memset_0(Sid, 0, 0x44uLL);
  v4 = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 || *(int *)(a2 + 8) < 2 )
  {
    v4 = *(_QWORD *)(a2 + 16);
  }
  SeQueryUserSidToken(v4, Sid, 0x44u, 0LL);
  v5 = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( v5 >= 0 )
  {
    v6 = (unsigned __int16)(UnicodeString.Length + 20);
    Destination->MaximumLength = v6;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'eVMC');
    Destination->Buffer = Pool2;
    if ( Pool2 )
    {
      RtlCopyUnicodeString(Destination, &UnicodeString);
      RtlAppendUnicodeToString(Destination, L"_Classes");
    }
    else
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( UnicodeString.Buffer )
  {
    ExFreePool(UnicodeString.Buffer);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of _RegRtlQueryValue
 * Callers:
 *     _SysCtxOpenControlSet
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeStringEx
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall RegRtlQueryValue(HANDLE KeyHandle, const WCHAR *a2, _DWORD *a3, void *a4, unsigned int *a5)
{
  void *v6; // rdi
  NTSTATUS result; // eax
  unsigned int v10; // eax
  ULONG Length; // ebp
  PVOID Pool2; // rax
  char *v13; // rbx
  NTSTATUS v14; // eax
  int v15; // ebp
  unsigned int v16; // r8d
  unsigned int v17; // edx
  ULONG ResultLength; // [rsp+30h] [rbp-E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-E0h] BYREF
  char v20; // [rsp+48h] [rbp-D0h] BYREF

  v6 = 0LL;
  DestinationString = 0LL;
  ResultLength = 0;
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    if ( a4 && *a5 > 0x80 )
    {
      v10 = *a5 + 12;
      if ( v10 < 0xC )
      {
        return STATUS_INTEGER_OVERFLOW;
      }
      Length = *a5 + 12;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'LGER');
      v6 = Pool2;
      if ( !Pool2 )
      {
        return STATUS_NO_MEMORY;
      }
      v13 = (char *)Pool2;
    }
    else
    {
      v13 = &v20;
      Length = 140;
    }
    v14 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, v13, Length, &ResultLength);
    v15 = v14;
    if ( !v14 || v14 == STATUS_BUFFER_OVERFLOW )
    {
      v16 = *a5;
      v17 = *((_DWORD *)v13 + 2);
      *a5 = v17;
      if ( v16 < v17 )
      {
        v15 = -1073741789;
      }
      else
      {
        memmove(a4, v13 + 12, *((unsigned int *)v13 + 2));
      }
      if ( a3 )
      {
        *a3 = *((_DWORD *)v13 + 1);
      }
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    return v15;
  }
  return result;
}

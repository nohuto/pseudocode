/*
 * XREFs of KsepRegistryEnumValue
 * Callers:
 *     KsepDbQueryRegistryDeviceDataList
 * Callees:
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     memmove
 *     ZwEnumerateValueKey
 */

NTSTATUS __fastcall KsepRegistryEnumValue(HANDLE KeyHandle, ULONG Index, unsigned __int64 a3, void *a4, __int64 *a5)
{
  NTSTATUS result; // eax
  unsigned int *Paged; // rax
  unsigned int *v11; // rbx
  NTSTATUS v12; // edi
  size_t v13; // r8
  __int64 v14; // rcx
  ULONG ResultLength[10]; // [rsp+30h] [rbp-28h] BYREF

  ResultLength[0] = 0;
  result = ZwEnumerateValueKey(KeyHandle, Index, KeyValueBasicInformation, 0LL, 0, ResultLength);
  if ( result == STATUS_BUFFER_TOO_SMALL || result == STATUS_BUFFER_OVERFLOW )
  {
    Paged = (unsigned int *)KsepPoolAllocatePaged(ResultLength[0]);
    v11 = Paged;
    if ( Paged )
    {
      v12 = ZwEnumerateValueKey(KeyHandle, Index, KeyValueBasicInformation, Paged, ResultLength[0], ResultLength);
      if ( !v12 )
      {
        v13 = v11[2];
        v14 = v13 + 2;
        if ( v13 + 2 <= a3 )
        {
          memmove(a4, v11 + 3, v13);
          *((_WORD *)a4 + ((unsigned __int64)v11[2] >> 1)) = 0;
          v14 = v11[2] + 2LL;
        }
        else
        {
          v12 = STATUS_BUFFER_TOO_SMALL;
        }
        *a5 = v14;
      }
      KsepPoolFreePaged(v11);
      return v12;
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}

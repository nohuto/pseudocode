/*
 * XREFs of LdrpResValdiateMappedAddress
 * Callers:
 *     LdrResSearchResource
 * Callees:
 *     ZwQueryVirtualMemory
 */

NTSTATUS __fastcall LdrpResValdiateMappedAddress(__int64 a1)
{
  _BYTE v2[56]; // [rsp+30h] [rbp-38h] BYREF

  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset(v2, 0, 48);
  return ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PVOID)(a1 & 0xFFFFFFFFFFFFFFFCuLL),
           MemoryBasicInformation,
           v2,
           0x30uLL,
           0LL);
}

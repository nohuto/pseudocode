/*
 * XREFs of RaidUnitGetInstanceId
 * Callers:
 *     RaUnitQueryIdIrp
 * Callees:
 *     RaidAllocatePool
 *     RtlStringCchPrintfW
 */

NTSTATUS __fastcall RaidUnitGetInstanceId(__int64 a1, wchar_t **a2)
{
  wchar_t *Pool; // rax
  wchar_t *v5; // rdi
  NTSTATUS result; // eax

  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x28uLL, 0x49446152u, *(void **)(a1 + 8));
  v5 = Pool;
  if ( Pool )
  {
    if ( (*(_DWORD *)(a1 + 1952) & 0x20) != 0 )
    {
      result = RtlStringCchPrintfW(Pool, 0x14uLL, L"%06x", *(_DWORD *)(a1 + 104) & 0xFFFFFF);
    }
    else
    {
      result = RtlStringCchPrintfW(
                 Pool,
                 0x14uLL,
                 L"%02x%02x%02x",
                 *(unsigned __int8 *)(a1 + 104),
                 *(unsigned __int8 *)(a1 + 105),
                 *(unsigned __int8 *)(a1 + 106));
    }
  }
  else
  {
    result = STATUS_NO_MEMORY;
  }
  *a2 = v5;
  return result;
}

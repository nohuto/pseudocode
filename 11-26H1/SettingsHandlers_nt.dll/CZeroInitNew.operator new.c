/*
 * XREFs of ??2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 * Callees:
 *     <none>
 */

LPVOID __fastcall CZeroInitNew::operator new(__int64 a1, const struct std::nothrow_t *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 8u, 0x230uLL);
}

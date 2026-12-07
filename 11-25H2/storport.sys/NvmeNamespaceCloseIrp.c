/*
 * XREFs of NvmeNamespaceCloseIrp
 * Callers:
 *     RaDriverCloseIrp
 * Callees:
 *     RaidHandleCreateCloseIrp
 */

__int64 __fastcall NvmeNamespaceCloseIrp(__int64 a1, __int64 a2)
{
  return RaidHandleCreateCloseIrp(*(_DWORD *)(a1 + 96), a2);
}

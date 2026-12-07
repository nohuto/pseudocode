/*
 * XREFs of MiFreeZeroPagesNeeded
 * Callers:
 *     MiPruneStandbyPages
 *     MiRebalanceZeroFreeLists
 * Callees:
 *     MiGetNodeStandbyPageCount
 *     MiNodeFreeZeroPages
 */

__int64 __fastcall MiFreeZeroPagesNeeded(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  unsigned __int64 NodeStandbyPageCount; // rax
  __int64 v7; // r11
  __int64 v8; // rcx

  if ( (unsigned __int64)MiNodeFreeZeroPages(*(_QWORD *)(a1 + 16) + 57216LL * a2, a3, 0x80000) >= 0x200 )
  {
    return 0LL;
  }
  NodeStandbyPageCount = MiGetNodeStandbyPageCount(a1, a2, a3);
  v8 = 1024 - v7;
  if ( NodeStandbyPageCount < 0x1000 )
  {
    return 0LL;
  }
  return v8;
}

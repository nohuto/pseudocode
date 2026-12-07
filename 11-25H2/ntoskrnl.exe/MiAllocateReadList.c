/*
 * XREFs of MiAllocateReadList
 * Callers:
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 * Callees:
 *     ExAllocatePoolMm
 *     MiInitializePageChainHead
 *     MmGetCurrentProcessorColor
 */

_QWORD *MiAllocateReadList()
{
  int CurrentProcessorColor; // eax
  int v1; // edx
  unsigned __int64 PoolMm; // rax
  _QWORD *v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8

  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(0x40uLL, 8LL * (unsigned int)(v1 - 1) + 248, 1817341261, CurrentProcessorColor | 0x80000000);
  v3 = (_QWORD *)PoolMm;
  if ( PoolMm )
  {
    MiInitializePageChainHead(PoolMm + 40);
    v5 = v4 + 64;
    do
    {
      MiInitializePageChainHead(v5);
      v5 = v6 + 24;
    }
    while ( v7 != 1 );
    v3[29] = v3 + 28;
    v3[28] = v3 + 28;
    v3[4] = v3 + 3;
    v3[3] = v3 + 3;
  }
  return v3;
}

/*
 * XREFs of MiIsPteEvaluated
 * Callers:
 *     MiExpandSharedZeroCluster
 *     MiGetClusterPage
 * Callees:
 *     MiIsPrototypePteVadLookup
 *     MiPteHasShadow
 */

__int64 __fastcall MiIsPteEvaluated(unsigned __int64 *a1, unsigned int a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rbx
  _KPROCESS *v5; // rax
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r11
  unsigned __int64 KernelWaitTime; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned int v11; // r10d

  v2 = *a1;
  v3 = a2;
  if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL
    && (v2 & 1) != 0
    && ((v2 & 0x42) == 0 || (v2 & 0x20) == 0) )
  {
    v5 = MiPteHasShadow();
    if ( v5 )
    {
      KernelWaitTime = v5[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v9 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
        if ( (v9 & 0x20) != 0 )
        {
          v6 |= 0x20uLL;
        }
        v2 = v6 | 0x42;
        if ( (v9 & 0x42) == 0 )
        {
          v2 = v6;
        }
      }
    }
  }
  if ( !v2 )
  {
    return 0LL;
  }
  if ( (v2 & 1) != 0 || (v2 & 0x400) == 0 || !MiIsPrototypePteVadLookup(v2) )
  {
    return 1LL;
  }
  LOBYTE(v11) = ((v10 >> 5) & 0x1F) != v3;
  return v11;
}

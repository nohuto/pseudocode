/*
 * XREFs of HalpAllocateAdapterChannel
 * Callers:
 *     HalAllocateAdapterChannel
 *     HalAllocateAdapterChannelEx
 *     HalpBuildScatterGatherList
 *     HalRealAllocateAdapterChannelV3
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaStartWcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpAllocateAdapterChannel(__int64 a1, __int64 a2, unsigned int a3, int a4, char a5, __int64 a6)
{
  unsigned int *v6; // r10
  int *v11; // rcx
  int *v12; // r9
  unsigned int v13; // r8d
  int v14; // eax
  int v15; // r8d
  unsigned int v16; // eax
  unsigned int v17; // esi
  int v18; // edx
  char v19; // bp
  unsigned __int8 CurrentIrql; // bl

  v6 = (unsigned int *)(a2 + 20);
  v11 = (int *)(a2 + 20);
  if ( (*(_DWORD *)(a2 + 20) & 2) != 0 )
  {
    _m_prefetchw((const void *)(a2 - 8));
    if ( (_InterlockedOr((volatile signed __int32 *)(a2 - 8), 4u) & 2) != 0 )
    {
      return 3221225760LL;
    }
    v11 = (int *)(a2 + 20);
  }
  v12 = (int *)(a2 + 20);
  if ( *(_BYTE *)(a1 + 440) )
  {
    v12 = v11;
    if ( a3 > *(_DWORD *)(a1 + 232) )
    {
      return 3221225626LL;
    }
  }
  v13 = *v6 | 4;
  if ( (a5 & 2) == 0 )
  {
    v13 = *v6 & 0xFFFFFFFB;
  }
  *v6 = v13;
  *(_QWORD *)(a2 + 24) = a6;
  *(_DWORD *)(a2 + 40) = a3;
  *(_DWORD *)(a2 + 16) = 1;
  v14 = (a4 << 12) | v13 & 0xFFF;
  v15 = v14 | 1;
  v16 = v14 & 0xFFFFFFFE;
  v17 = (a5 & 1) != 0 ? 0xC000009A : 0;
  if ( (a5 & 1) == 0 )
  {
    v15 = v16;
  }
  *v12 = v15;
  if ( HalpDmaStartWcb(a1, (_QWORD *)a2, v15 & 1) )
  {
    *(_DWORD *)(a1 + 248) = a3;
    v19 = 0;
    *(_QWORD *)(a1 + 352) = a2;
    CurrentIrql = 0;
    *(_DWORD *)(a1 + 388) = 1;
    *(_DWORD *)(a1 + 624) = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v18) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v18);
      }
      v19 = 1;
    }
    if ( HalpAllocateDmaResourcesInternal(a1, 1, 0LL) )
    {
      v17 = 0;
    }
    if ( v19 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  return v17;
}

/*
 * XREFs of HalpTscAdvSynchCalculateRemoteDeltas
 * Callers:
 *     HalpTscAdvSynchLeader
 * Callees:
 *     HalpTscAdvSynchCalculateRemoteDelta
 *     HalpTscTraceProcessorDelta
 */

char __fastcall HalpTscAdvSynchCalculateRemoteDeltas(
        __int64 *a1,
        __int64 *a2,
        unsigned int *a3,
        __int64 a4,
        int a5,
        unsigned int a6)
{
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v7; // rbx
  __int64 *v11; // rsi
  __int64 v12; // r12
  int *v13; // rdi
  __int64 v14; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  v7 = 0LL;
  *a1 = 0LL;
  *a2 = 0LL;
  v11 = (__int64 *)HalpTscDeltas;
  v12 = HalpTscNopCycles;
  *a3 = CurrentPrcb->Number;
  if ( a6 )
  {
    v13 = (int *)v12;
    do
    {
      CurrentPrcb = KeGetCurrentPrcb();
      if ( (_DWORD)v7 == CurrentPrcb->Number )
      {
        *v11 = 0LL;
        *v13 = 0;
      }
      else
      {
        v14 = HalpTscAdvSynchCalculateRemoteDelta(v7, (_DWORD *)(v12 + 4 * v7));
        *v11 = v14;
        if ( v14 < *a1 )
        {
          *a1 = v14;
        }
        if ( v14 > *a2 )
        {
          *a2 = v14;
          *a3 = v7;
        }
        LOBYTE(CurrentPrcb) = HalpTscTraceProcessorDelta(KeGetCurrentPrcb()->Number, v7, v14, *v13);
      }
      v7 = (unsigned int)(v7 + 1);
      ++v11;
      ++v13;
    }
    while ( (unsigned int)v7 < a6 );
  }
  return (char)CurrentPrcb;
}

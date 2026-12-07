/*
 * XREFs of KiQueryEffectivePriorityThreadWithStateLock
 * Callers:
 *     KeQueryEffectivePriorityThread
 * Callees:
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiShouldPreemptionBeDeferred
 */

__int64 __fastcall KiQueryEffectivePriorityThreadWithStateLock(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  struct _KPRCB *CurrentPrcb; // r8
  __int64 v5; // rax
  __int64 v6; // rcx

  v1 = (unsigned int)*(char *)(a1 + 195);
  if ( *(_QWORD *)(a1 + 104) && KiIsThreadConstrainedBySchedulingGroup(a1, v1) && !KiShouldPreemptionBeDeferred(v2) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v5 = *(_QWORD *)(v3 + 104);
    if ( v5 )
    {
      v6 = v5 + CurrentPrcb->ScbOffset;
    }
    else
    {
      v6 = 0LL;
    }
    while ( v6 )
    {
      if ( (*(_BYTE *)(v6 + 112) & 8) != 0 )
      {
        LODWORD(v1) = 1;
        return (unsigned int)v1;
      }
      v6 = *(_QWORD *)(v6 + 416);
    }
  }
  return (unsigned int)v1;
}

/*
 * XREFs of RtlFindLowerBoundInSortedArray
 * Callers:
 *     CmpFindSecurityCellCacheIndex
 *     RtlpFcGetFeatureHasSubscriptionsFromBuffer
 *     RtlpFcHasEffectiveStateInGovernedFeatureInfoTable
 *     RtlpFcIsGovernedFeatureTableUpdateNeeded
 *     RtlpFcQueryFeatureConfigurationFromBuffers
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpSearchSecurityCellCache
 */

unsigned __int64 __fastcall RtlFindLowerBoundInSortedArray(
        _DWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 (__fastcall *a5)(_DWORD *a1, _DWORD *a2))
{
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r15
  unsigned __int64 v10; // rbx
  int v11; // eax

  v6 = a3;
  v7 = a2;
  v8 = a2 + a4 * a3;
  if ( a2 < v8 )
  {
    do
    {
      v10 = v7 + a4 * (v6 >> 1);
      if ( a5 == CmpSearchSecurityCellCache )
      {
        v11 = CmpSearchSecurityCellCache(a1, (_DWORD *)(v7 + a4 * (v6 >> 1)));
      }
      else
      {
        v11 = guard_dispatch_icall_no_overrides(a1);
      }
      if ( v11 > 0 )
      {
        v6 += -1LL - (v6 >> 1);
      }
      else
      {
        v6 >>= 1;
        v8 = v10;
      }
      if ( v11 > 0 )
      {
        v7 = v10 + a4;
      }
    }
    while ( v7 < v8 );
  }
  return v7;
}

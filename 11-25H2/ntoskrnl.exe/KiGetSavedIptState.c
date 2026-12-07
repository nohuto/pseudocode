/*
 * XREFs of KiGetSavedIptState
 * Callers:
 *     <none>
 * Callees:
 *     KiGetSavedSupervisorState
 *     RtlLocateSupervisorFeature
 */

__int64 __fastcall KiGetSavedIptState(unsigned int a1, PVOID *a2, ULONG *a3)
{
  __int64 result; // rax
  ULONG v7; // eax
  PXSAVE_AREA_HEADER XStateHeader; // [rsp+38h] [rbp+10h] BYREF

  XStateHeader = 0LL;
  if ( !a2 || !a3 )
  {
    return 3221225485LL;
  }
  result = KiGetSavedSupervisorState(a1, &XStateHeader);
  if ( (int)result >= 0 )
  {
    if ( (_bittest64(&KeEnabledSupervisorXStateFeatures, 8u) & _bittest64(&KeFeatureBits, 0x17u)) != 0 )
    {
      *a2 = RtlLocateSupervisorFeature(XStateHeader, 8u, a3);
    }
    else if ( *(_DWORD *)&KeNumberProcessorsGroup0[13] )
    {
      v7 = KiIptSaveAreaLength;
      *a2 = (char *)&XStateHeader[1]
          + SharedUserData.XState.AllFeatureSize
          - (unsigned __int64)SharedUserData.XState.Size;
      *a3 = v7;
    }
    else
    {
      *a2 = 0LL;
      *a3 = 0;
    }
    return 0LL;
  }
  return result;
}

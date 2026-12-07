/*
 * XREFs of ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 * Callers:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TabletModeHelpers::QueryTabletMode(_DWORD *CallbackContext, enum _TABLETMODESTATE *a2)
{
  const char *v3; // r9
  NTSTATUS v4; // eax
  signed int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      70LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      v3);
  }
  *CallbackContext = 0;
  ChangeStamp = 0;
  v4 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         TabletModeHelpers::QueryTabletModeCallback,
         CallbackContext,
         0LL);
  v5 = ResultFromWin32FromStatus(v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      79LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      (const char *)(unsigned int)v5);
  }
  return v6;
}

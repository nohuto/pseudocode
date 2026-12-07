/*
 * XREFs of TabletModeHelpers::QueryTabletModeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

__int64 __fastcall TabletModeHelpers::QueryTabletModeCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _DWORD *CallbackContext,
        _DWORD *Buffer,
        ULONG Length)
{
  char IsEnabled; // al
  const char *v8; // r9
  int v9; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl);
  v9 = 0;
  if ( IsEnabled )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x32,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      v8);
  }
  if ( Buffer && Length == 4 )
  {
    LOBYTE(v9) = *Buffer != 0;
    *CallbackContext = v9;
  }
  return 0LL;
}

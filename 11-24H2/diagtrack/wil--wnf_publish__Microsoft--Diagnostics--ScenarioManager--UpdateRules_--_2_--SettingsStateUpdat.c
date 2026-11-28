/*
 * XREFs of wil::wnf_publish__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::SettingsStateUpdatedWnfState_ @ 0x18017757C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::wnf_publish__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::SettingsStateUpdatedWnfState_(
        __int64 a1,
        const void *a2)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  result = RtlPublishWnfStateData(WNF_TEL_SETTINGS_STATE_UPDATED, 0LL, a2, 0x10u, 0LL) | 0x10000000u;
  if ( (int)result < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      865LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)result,
      v3);
  return result;
}

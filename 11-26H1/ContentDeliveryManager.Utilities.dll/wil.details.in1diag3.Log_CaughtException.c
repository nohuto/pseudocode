/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __lambda_69a92d371a2c7508f1f4ce514cd8b1f7_::operator()_::_1_::catch$7
 *     __lambda_800e508e6e8d5695e8e6024fa20f4fcf_::operator()_::_1_::catch$26
 *     __lambda_c4f33cd8951f7dbea74fc386c4e48681_::operator()_::_1_::catch$4
 *     __lambda_de7ca9b0ec13d6a85971aebf8330bbf3_::operator()_::_1_::catch$1
 *     _CreativeFramework::Actions::IsMsaConnected_::_1_::catch$26
 *     _CreativeFramework::Actions::LaunchCortanaService::LaunchCortana_::_1_::catch$19
 *     _CreativeFramework::Actions::SwapStartTileService::EnumerateAliasMap_::_1_::catch$10
 *     _CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler::RemoveRule_::_1_::catch$14
 *     _CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ActivateSubscription_::_1_::catch$4
 *     _CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::RetrieveLayoutAndItems_::_1_::catch$22
 *     _Mobility::Pinning::CreateYourPhoneTaskbarIconIfNeeded_::_1_::catch$2
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}

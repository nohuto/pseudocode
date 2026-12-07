/*
 * XREFs of ?GetDiagTrackFolder@DiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@AEAAJPEA_W_K@Z
 * Callers:
 *     ?AddRule@DiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@UEAAXAEBV?$shared_ptr@VCreativeRule@RuleSetHandlers@CreativeFramework@@@std@@@Z
 *     ?RemoveRule@DiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@UEAAXAEBV?$shared_ptr@VCreativeRule@RuleSetHandlers@CreativeFramework@@@std@@@Z
 * Callees:
 *     ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler::GetDiagTrackFolder(
        CreativeFramework::RuleSetHandlers::DiagTrackRuleSetHandler *this,
        wchar_t *a2,
        __int64 a3)
{
  int SoftLandingFolderForUser; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SoftLandingFolderForUser = GetSoftLandingFolderForUser((HANDLE)0xFFFFFFFFFFFFFFFALL, a2, a3);
  if ( SoftLandingFolderForUser < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      112LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\diagtrackrulesethandler.cpp",
      (const char *)(unsigned int)SoftLandingFolderForUser,
      v5);
  }
  return 0LL;
}

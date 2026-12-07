/*
 * XREFs of ?OnMessage@CControlCenterExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnTargetedMessage@CControlCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 */

__int64 __fastcall CControlCenterExperienceManager::OnMessage(
        CControlCenterExperienceManager *this,
        int a2,
        _TP_TIMER **a3,
        unsigned __int16 a4)
{
  _TP_TIMER **v4; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v4 = (_TP_TIMER **)((char *)this - 48);
    if ( a3 == v4 )
    {
      v6 = CControlCenterExperienceManager::OnTargetedMessage(v4, a4);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          715LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
  return 0LL;
}

/*
 * XREFs of ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 * Callers:
 *     ?FireInputPaneShowing@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@0@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@@Z
 *     ?OnHwndHostMoveCompleted@TextUIController@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?OnKeyboardLayoutChangePending@TextUIController@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnSizeOrModeChangeFadeOutTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?OnSizeOrModeChangeStoryboardCompleted@TextUIController@KeyboardHosting@@QEAAXW4AnimationType@2@@Z
 *     ?OnStoryboardCompleted@TextUIController@KeyboardHosting@@UEAAXXZ
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 * Callees:
 *     ??$FireInputPaneShowingEvent@AEAIAEAUtagRECT@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAUtagRECT@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateViewVisibilityInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TextUIController::FireInputPaneShowingEvent(
        KeyboardHosting::TextUIController *this,
        const struct tagRECT *a2,
        struct tagRECT *a3,
        struct tagRECT *a4)
{
  struct tagRECT v4; // xmm0
  unsigned int v6; // edi
  struct tagRECT *v7; // r9
  int v8; // esi
  __int64 v9; // rdx
  int v11[4]; // [rsp+20h] [rbp-48h] BYREF
  struct tagRECT v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = *a3;
  v11[0] = (int)a2;
  v12 = v4;
  v6 = (unsigned int)a2;
  if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)a4, a2) )
  {
    v12 = *v7;
  }
  TouchKeyboardExperienceTelemetryLogger::FireInputPaneShowingEvent<unsigned int &,tagRECT &>(v11, &v12);
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**((_QWORD **)this + 14) + 8LL))(
         *((_QWORD *)this + 14),
         v6,
         &v12);
  if ( v8 < 0 )
  {
    v9 = 710LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  if ( KeyboardHosting::TextUIViewRegistry::IsTouchKeyboardViewId(*((RTL_SRWLOCK **)this + 12), v6) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**((_QWORD **)this + 14) + 16LL))(
           *((_QWORD *)this + 14),
           v6,
           &v12);
    if ( v8 < 0 )
    {
      v9 = 715LL;
      goto LABEL_5;
    }
    *((_DWORD *)this + 45) = 1;
  }
  KeyboardHosting::TextUIController::UpdateViewVisibilityInShellPreference(this, v6, 1u);
  return 0LL;
}

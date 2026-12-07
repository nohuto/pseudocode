/*
 * XREFs of ?EnableShellWindowManagementBehavior@ViewPresentationMediator@@AEAAJXZ
 * Callers:
 *     ?OnChannelSever@ViewPresentationMediator@@UEAAXXZ
 *     ?PerformDelayedInitialization@ViewPresentationMediator@@UEAAJXZ
 *     ?SetShellWindowManagementScenario@ViewPresentationMediator@@UEAAJW4WINDOW_MANAGEMENT_BEHAVIOR_SCENARIO@@0@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeMaskAndFeaturesForScenarios@ViewPresentationMediator@@CA?AUBehaviorMaskAndFeatures@1@W4WINDOW_MANAGEMENT_BEHAVIOR_SCENARIO@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ViewPresentationMediator::EnableShellWindowManagementBehavior(
        ViewPresentationMediator *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v6; // rbx
  unsigned int v7; // edi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 25) )
  {
    return 2147943515LL;
  }
  v6 = ViewPresentationMediator::ComputeMaskAndFeaturesForScenarios(*((_DWORD *)this + 76), a2, a3, a4);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64))(**((_QWORD **)this + 24) + 24LL))(
         *((_QWORD *)this + 24),
         (unsigned int)v6,
         HIDWORD(v6));
  if ( v7 == -2147019873 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 144LL))(*((_QWORD *)this + 25));
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        316LL,
        (__int64)"pcshell\\twinui\\viewpresentationmediator\\lib\\viewpresentationmediator.cpp",
        (const char *)(unsigned int)v8);
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        321LL,
        (__int64)"pcshell\\twinui\\viewpresentationmediator\\lib\\viewpresentationmediator.cpp",
        (const char *)v7);
      return v7;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 24) + 24LL))(
           *((_QWORD *)this + 24),
           (unsigned int)v6,
           HIDWORD(v6));
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    goto LABEL_8;
  }
  return v7;
}

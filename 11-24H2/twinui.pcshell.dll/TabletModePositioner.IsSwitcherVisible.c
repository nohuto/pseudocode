/*
 * XREFs of ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z
 * Callers:
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall TabletModePositioner::IsSwitcherVisible(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  v2 = a2;
  v3 = *(_QWORD *)(a1 + 408);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 24LL))(v3, a2, &v7);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2934LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  return (v2 & v7) != 0;
}

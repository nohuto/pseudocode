/*
 * XREFs of ?IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ
 * Callers:
 *     ?BlockDismiss@TabletModePositioner@@UEAAJPEAH@Z
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall TabletModePositioner::IsFullScreenViewVisible(TabletModePositioner *this)
{
  __int64 v1; // rcx
  char v2; // bl
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 52);
  v2 = 0;
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 72LL))(v1, &v6);
  if ( v3 >= 0 )
  {
    return v6 != 0;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    2942LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v3);
  return v2;
}

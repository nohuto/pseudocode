/*
 * XREFs of ?ForceDesktopMode@TabletModeController@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 */

__int64 __fastcall TabletModeController::ForceDesktopMode(TabletModeController *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TabletModeController::SetModeInternal((__int64)this, 0, 5);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      790LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}

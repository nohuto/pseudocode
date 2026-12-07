/*
 * XREFs of ?EnterDesktopMode@BackTracker@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callees:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BackTracker::EnterDesktopMode(BackTracker *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 136) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      548LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    BackTracker::Reset((__int64)this, 3);
    return 0LL;
  }
}

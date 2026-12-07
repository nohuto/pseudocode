/*
 * XREFs of _CDesktopWallpaper::_EnsureModifiedState_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPANewMem@UMONITOR_ENTRY@CModifiedState@@@@QEAA@XZ
 */

BOOL __fastcall CDesktopWallpaper::_EnsureModifiedState_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CDPANewMem<CModifiedState::MONITOR_ENTRY>::~CDPANewMem<CModifiedState::MONITOR_ENTRY>((struct _DPA **)(*(_QWORD *)(a2 + 48) + 24LL));
}

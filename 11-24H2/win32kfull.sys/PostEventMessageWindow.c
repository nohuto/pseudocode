/*
 * XREFs of ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 * Callers:
 *     ?MigrateWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHMONITOR__@@K@Z
 *     ?PositionWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     ?PostWindowAction@@YA_NPEAUtagWND@@PEBU_WINDOW_ACTION@@PEAVCMonitorTopology@@@Z
 *     ?TooltipRitHideTimerCallback@@YAXPEAUtagWND@@I_K_J@Z
 *     ?TooltipRitShowTimerCallback@@YAXPEAUtagWND@@I_K_J@Z
 *     _lambda_1827ac219367a81127259cf39a90da23_::operator()
 *     xxxTrackMouseMove
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

bool __fastcall PostEventMessageWindow(struct tagTHREADINFO **a1, ULONG a2, unsigned __int64 a3, __int64 a4)
{
  return (unsigned int)PostEventMessageEx(a1[2], *((struct tagQ **)a1[2] + 59), a2, (struct tagWND *)a1, 0, a3, a4, 0LL) != 0;
}

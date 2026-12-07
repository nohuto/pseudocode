/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z
 *     ?Wait@CEventResult@@QEAAJHKPEAH@Z
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 *     __security_check_cookie
 */

unsigned int __fastcall SHProcessMessagesUntilEvent(HWND a1, void *a2, DWORD a3)
{
  void *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  return SHProcessMessagesUntilEventsEx(a1, &v4, a2 != 0LL, a3, 0x1CFFu, 0);
}

/*
 * XREFs of ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 * Callers:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??0xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired@@QEAA@XZ
 *     ?AllocTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IPEBUtagTOUCHINPUT@@IPEAK@Z
 *     ?DelayHookFree@@YAXPEAUtagHOOK@@@Z
 *     ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     FreeSpb
 *     MapDesktop
 * Callees:
 *     <none>
 */

bool __fastcall IS_USERCRIT_OWNED_SHAREDONLY(__int64 a1, __int64 a2)
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread(a1, a2) + 24) & 0xC) == 4;
}

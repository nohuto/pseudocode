/*
 * XREFs of ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 * Callers:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     _GetProp
 *     ClientGetMessageMPH
 *     ClientWaitMessageExMPH
 *     fnHkINLPMOUSEHOOKSTRUCTEX
 *     fnHkINLPMSG
 *     fnHkINLPMSLLHOOKSTRUCT
 *     FreeHidData
 *     GetRedirectionBitmap
 *     IsWindowContentProtected
 *     MapDesktop
 *     PhkFirstValid
 *     PhkNextValid
 *     SfnDWORD
 *     SfnDWORDOPTINLPMSG
 *     SfnINDEVICECHANGE
 *     SfnINLPWINDOWPOS
 *     SfnINOUTLPWINDOWPOS
 *     SfnINSTRINGNULL
 *     SfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     UserResetPointer
 *     xxxCallMsgFilter
 *     xxxClientCallDitThread
 *     xxxClientCallWinEventProc
 *     xxxClientMonitorEnumProc
 * Callees:
 *     Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline
 */

__int64 GET_USERCRIT_DISPOSITION()
{
  __int64 CurrentThreadWin32Thread; // rbx

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread || !(unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline() )
  {
    return (*(_DWORD *)(CurrentThreadWin32Thread + 24) >> 2) & 3;
  }
  else
  {
    return 0LL;
  }
}

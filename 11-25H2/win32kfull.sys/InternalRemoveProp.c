/*
 * XREFs of InternalRemoveProp
 * Callers:
 *     ?DDEImpDecRefInitWorker@@YAXPEAX@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 *     ?RemoveFrostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?RemoveGhostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     _SetTargetingWindowValue
 *     _SetTouchWindowFlags
 *     NtUserModifyWindowTouchCapability
 *     NtUserRemoveProp
 *     NtUserShutdownBlockReasonCreate
 *     NtUserShutdownReasonDestroy
 *     SetDisplayAffinity
 *     UserAssociateHwnd
 *     UserRemoveWindowedSwapChain
 *     xxxFlashWindow
 *     xxxInheritWindowMonitor
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall InternalRemoveProp(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  _BYTE v10[16]; // [rsp+20h] [rbp-58h] BYREF
  tagObjLock *v11; // [rsp+30h] [rbp-48h]
  char v12; // [rsp+40h] [rbp-38h]
  char v13; // [rsp+48h] [rbp-30h]

  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v10,
    *(tagObjLock **)(a1 + 144));
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 && (_WORD)a2 == *(_WORD *)(W32GetUserSessionState(v7, v6) + 56700) )
  {
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144));
    *(_QWORD *)(*(_QWORD *)(a1 + 40) + 312LL) = 0LL;
  }
  v8 = RealInternalRemoveProp(*(_QWORD *)(a1 + 144), a2, a3);
  if ( v12 && v13 && v11 )
  {
    tagObjLock::UnLockExclusive(v11);
  }
  return v8;
}

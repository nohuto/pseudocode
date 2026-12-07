/*
 * XREFs of ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?HandleInertiaTimer@CPTPProcessor@@QEAAXXZ
 *     ?IsTouchpadDevice@CHidInput@@AEBAHPEAUDEVICEINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HMValidateHandleNoSecure
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CHidInput::OnPTPInertiaTimerNotification(CHidInput *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rbx
  __int64 v5; // rax
  struct DEVICEINFO *v6; // rax
  CHidInput *v7; // rcx
  int v8; // eax
  struct DEVICEINFO *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  CPTPProcessor *Processor; // rax
  void **v13; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  void **v19; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v19, "OnPTPInertiaTimerNotification", 0LL);
  UserSessionState = W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v15, v16);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v6 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*((_QWORD *)this + 167), 19);
  LOBYTE(v8) = CHidInput::IsTouchpadDevice(v7, v6);
  if ( v8 )
  {
    Processor = CPTPProcessorFactory::GetProcessor(v9);
    if ( Processor )
    {
      CPTPProcessor::HandleInertiaTimer(Processor, (__int64)v9);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, (__int64)v9, v11);
  v13 = v19;
  if ( v19 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v13[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v19, v17, v18);
  }
  return 0LL;
}

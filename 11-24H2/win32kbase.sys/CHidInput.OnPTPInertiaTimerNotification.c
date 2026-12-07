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
  __int64 v4; // r8
  __int64 UserSessionState; // rbx
  __int64 v6; // rax
  struct DEVICEINFO *v7; // rax
  CHidInput *v8; // rcx
  int v9; // eax
  struct DEVICEINFO *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct tagPOINT *Processor; // rax
  void **v14; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  void **v20; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v20, "OnPTPInertiaTimerNotification", 0LL);
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v6;
  if ( v6 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v6) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v16, v17);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v7 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*((_QWORD *)this + 167), 19);
  LOBYTE(v9) = CHidInput::IsTouchpadDevice(v8, v7);
  if ( v9 )
  {
    Processor = (struct tagPOINT *)CPTPProcessorFactory::GetProcessor(v10);
    if ( Processor )
    {
      CPTPProcessor::HandleInertiaTimer(Processor, (__int64)v10, v12);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, (__int64)v10, v12);
  v14 = v20;
  if ( v20 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v14[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v20, v18, v19);
  }
  return 0LL;
}

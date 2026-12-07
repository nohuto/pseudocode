/*
 * XREFs of ?OnPTPTimerNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?IsTouchpadDevice@CHidInput@@AEBAHPEAUDEVICEINFO@@@Z
 *     ?OnEvent@PTPEngineTraceProducer@@UEAAJPEAUPTPEngineEvent@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HMValidateHandleNoSecure
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CHidInput::OnPTPTimerNotification(CHidInput *this)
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
  struct CPTPProcessor *Processor; // rax
  __int64 v13; // r9
  void **v14; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // [rsp+30h] [rbp+8h] BYREF
  void **v21; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v21, "OnPTPTimerNotification", 0LL);
  UserSessionState = W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v16, v17);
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
      v20 = 0;
      PTPEngineTraceProducer::OnEvent(
        *((PTPEngineTraceProducer **)Processor + 69),
        (struct PTPEngineEvent *)&v20,
        v11,
        v13);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, (__int64)v9, v11);
  v14 = v21;
  if ( v21 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v14[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v21, v18, v19);
  }
  return 0LL;
}

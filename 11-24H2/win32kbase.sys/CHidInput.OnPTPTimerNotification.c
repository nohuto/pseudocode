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
  __int64 v4; // r8
  __int64 UserSessionState; // rbx
  __int64 v6; // rax
  struct DEVICEINFO *v7; // rax
  CHidInput *v8; // rcx
  int v9; // eax
  struct DEVICEINFO *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct CPTPProcessor *Processor; // rax
  __int64 v14; // r9
  void **v15; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // [rsp+30h] [rbp+8h] BYREF
  void **v22; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v22, "OnPTPTimerNotification", 0LL);
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v6;
  if ( v6 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v6) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v17, v18);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v7 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*((_QWORD *)this + 167), 19);
  LOBYTE(v9) = CHidInput::IsTouchpadDevice(v8, v7);
  if ( v9 )
  {
    Processor = CPTPProcessorFactory::GetProcessor(v10);
    if ( Processor )
    {
      v21 = 0;
      PTPEngineTraceProducer::OnEvent(
        *((PTPEngineTraceProducer **)Processor + 69),
        (struct PTPEngineEvent *)&v21,
        v12,
        v14);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, (__int64)v10, v12);
  v15 = v22;
  if ( v22 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v15[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v22, v19, v20);
  }
  return 0LL;
}

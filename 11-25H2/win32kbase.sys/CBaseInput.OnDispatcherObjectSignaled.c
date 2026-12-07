/*
 * XREFs of ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 * Callers:
 *     ?_OnDispatcherObjectSignaled@CBaseInput@@CAJPEAX0@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?DispatcherObjectSignaled@Win32k@InputTraceLogging@@SAXW4DispatcherHandleName@CRIMBase@@@Z
 *     ?GetHandleNameFromDispatcherObject@CRIMBase@@IEAA?AW4DispatcherHandleName@1@PEAX@Z
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SignalMarshalingCompleted@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall CBaseInput::OnDispatcherObjectSignaled(CBaseInput *this, __int64 a2)
{
  unsigned int HandleNameFromDispatcherObject; // eax
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  void **v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 UserSessionState; // rdi
  __int64 v15; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 *i; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  void **v24; // [rsp+60h] [rbp+18h] BYREF

  (*(void (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 112LL))(this);
  HandleNameFromDispatcherObject = CRIMBase::GetHandleNameFromDispatcherObject((__int64)this, a2);
  v5 = HandleNameFromDispatcherObject;
  if ( HandleNameFromDispatcherObject == 19 )
  {
    v9 = -1073741823;
  }
  else
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v24, "DispatcherObjectSignaled", 0LL);
    InputTraceLogging::Win32k::DispatcherObjectSignaled(v5);
    if ( (_DWORD)v5 != *((_DWORD *)&unk_140254000 + 6 * v5) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2708);
    }
    if ( *((_DWORD *)&unk_140254000 + 6 * v5 + 4) )
    {
      v9 = funcs_140015CE7[3 * v5](this);
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v7, v6, v8);
      v15 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)UserSessionState,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(UserSessionState + 16) = v15;
      if ( v15 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v15 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v15 + 1376) >= 0 )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
          if ( CurrentProcessWin32Process )
          {
            if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
            {
              for ( i = *(__int64 **)(UserSessionState + 20896); i; i = *(__int64 **)(UserSessionState + 20896) )
              {
                *(_QWORD *)(UserSessionState + 20896) = i[2];
                v20 = *i;
                i[2] = 0LL;
                if ( !*(_DWORD *)(v20 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                }
                HMUnlockObject(*i, v17, v18);
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
            }
          }
        }
      }
      v9 = funcs_140015CE7[3 * v5](this);
      UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
    }
    if ( v9 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2719);
    }
    CRIMBase::SignalMarshalingCompleted((__int64)this, v5);
    v10 = v24;
    if ( v24 )
    {
      *((_QWORD *)PtiCurrent() + 48) = v10[6];
      InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v24, v12, v13);
    }
  }
  (*(void (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 120LL))(this);
  return (unsigned int)v9;
}

/*
 * XREFs of NtMITSynthesizeMouseInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITSynthesizeMouseInput(volatile void *Source, unsigned int a2, volatile void *a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  LARGE_INTEGER *MouseProcessor; // rax
  __int64 v24; // [rsp+28h] [rbp-A0h] BYREF
  void **v25; // [rsp+38h] [rbp-90h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-88h] BYREF
  __int128 v27; // [rsp+50h] [rbp-78h]
  __int64 v28; // [rsp+60h] [rbp-68h]
  __int128 v29; // [rsp+68h] [rbp-60h] BYREF
  __int128 v30; // [rsp+78h] [rbp-50h]
  __int64 v31; // [rsp+88h] [rbp-40h]
  __int64 v32; // [rsp+E8h] [rbp+20h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v25, "MITSynthesizeMouseInput", 0LL);
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v6 = 0;
  v7 = 0;
  v24 = 0LL;
  UserSessionState = W32GetUserSessionState(v9, v8);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v11;
  if ( v11 )
  {
    while ( 1 )
    {
      v15 = *(__int64 **)(UserSessionState + 20896);
      if ( !v15 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v15[2];
      v15[2] = 0LL;
      if ( !*(_DWORD *)(*v15 + 8) )
      {
        LODWORD(v32) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v15, v12, v14);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( IsInputThread(v13, v12, v14) )
  {
    Destination = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    RtlCopyFromUser(&Destination, Source, 0x28uLL);
    v29 = Destination;
    v30 = v27;
    v31 = v28;
    if ( a3 )
    {
      v32 = 0LL;
      RtlCopyFromUser(&v32, a3, 8uLL);
      v7 = v32;
      v24 = v32;
    }
    InputTraceLogging::Mouse::InjectInput(0, v27);
    v19 = (_QWORD *)((unsigned __int64)&v24 & -(__int64)(v7 != 0));
    MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(v21, v20);
    if ( MouseProcessor )
    {
      v6 = CMouseProcessor::Extensibility_SynthesizeMouseInput(MouseProcessor, (__int64)&v29, a2, v19);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v25);
  return v6;
}

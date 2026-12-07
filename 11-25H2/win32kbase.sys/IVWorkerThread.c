/*
 * XREFs of IVWorkerThread
 * Callers:
 *     xxxCreateSystemThreads
 * Callees:
 *     ??0CIVChannel@@QEAA@PEAXKP6AXPEBXUCONTAINER_ID@@@ZP6A_N1KK00@ZP6APEAX1@Z@Z
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetThreadBasePriority
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall IVWorkerThread(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 *v10; // rbx
  struct tagTHREADINFO *v11; // rax
  _KEVENT *v12; // rbp
  void *v13; // rsi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 *i; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 *v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  _BYTE v47[48]; // [rsp+30h] [rbp-58h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v4 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v10 = *(__int64 **)(UserSessionState + 20896);
            if ( !v10 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v10[2];
            v9 = *v10;
            v10[2] = 0LL;
            if ( !*(_DWORD *)(v9 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v10, v7, v8);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  v11 = PtiCurrent();
  *((_QWORD *)v11 + 172) |= 0x800000000uLL;
  v12 = *(_KEVENT **)a1;
  v13 = *(void **)(a1 + 8);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(W32GetUserSessionState(0x800000000LL, v15) + 20552) = CurrentThread;
  v18 = W32GetUserSessionState(v17, v16);
  SetThreadBasePriority(*(PETHREAD *)(v18 + 20552), 16);
  *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20560) = v13;
  KeSetEvent(v12, 1, 0);
  CIVChannel::CIVChannel(
    (CIVChannel *)v47,
    0LL,
    3,
    (void (__high *)(const void *, struct CONTAINER_ID))&ivOnChildPartitionConnected,
    ivOnNonInputPacketReceived,
    0LL);
  CIVChannel::Initialize((CIVChannel *)v47, v21, v22);
  while ( 1 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v24, v23, v25);
    if ( !KeWaitForSingleObject(v13, Executive, 0, 0, 0LL) )
    {
      break;
    }
    v26 = W32GetUserSessionState(v32, v31);
    v27 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v26,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v26 + 16) = v27;
    v24 = v27;
    if ( v27 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v27 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v27 + 1376) >= 0 )
      {
        v28 = PsGetCurrentProcessWin32Process(v27);
        if ( v28 )
        {
          if ( *(_QWORD *)v28 && *(_BYTE *)(v28 + 1204) == 1 )
          {
            for ( i = *(__int64 **)(v26 + 20896); i; i = *(__int64 **)(v26 + 20896) )
            {
              *(_QWORD *)(v26 + 20896) = i[2];
              v30 = *i;
              i[2] = 0LL;
              if ( !*(_DWORD *)(v30 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*i, v23, v25);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v26 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v26 + 20912));
          }
        }
      }
    }
  }
  v33 = W32GetUserSessionState(v32, v31);
  v34 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v33,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v33 + 16) = v34;
  if ( v34 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v34 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v34 + 1376) >= 0 )
    {
      v37 = PsGetCurrentProcessWin32Process(v34);
      if ( v37 )
      {
        if ( *(_QWORD *)v37 && *(_BYTE *)(v37 + 1204) == 1 )
        {
          while ( 1 )
          {
            v39 = *(__int64 **)(v33 + 20896);
            if ( !v39 )
            {
              break;
            }
            *(_QWORD *)(v33 + 20896) = v39[2];
            v38 = *v39;
            v39[2] = 0LL;
            if ( !*(_DWORD *)(v38 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v39, v35, v36);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v33 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v33 + 20912));
        }
      }
    }
  }
  CIVChannel::Uninitialize((CIVChannel *)v47, v35, v36);
  *(_QWORD *)(W32GetUserSessionState(v41, v40) + 20560) = 0LL;
  *(_QWORD *)(W32GetUserSessionState(v43, v42) + 20552) = 0LL;
  GreDeleteFastMutex((char *)v12);
  GreDeleteFastMutex((char *)v13);
  UserSessionSwitchLeaveCritWithNonPaged(v45, v44, v46);
}

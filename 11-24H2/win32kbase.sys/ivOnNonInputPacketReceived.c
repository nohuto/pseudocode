/*
 * XREFs of ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UnpackMouseSettings
 *     UnpackPenSettings
 *     UnpackTouchpadSettings
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

char __fastcall ivOnNonInputPacketReceived(const void *a1, __int64 a2, int a3, struct tagRECT *a4)
{
  int v5; // r8d
  int v6; // r8d
  __int64 v7; // rsi
  __int64 v8; // rax
  const struct _IVForegroundPacket *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 *v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 UserSessionState; // rsi
  __int64 v19; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 *v24; // r14
  __int64 v25; // rdx

  v5 = a3 - 9;
  if ( !v5 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v19 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v19;
    if ( v19 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v19 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v19 + 1376) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v19);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
          {
            while ( 1 )
            {
              v24 = *(__int64 **)(UserSessionState + 20896);
              if ( !v24 )
              {
                break;
              }
              *(_QWORD *)(UserSessionState + 20896) = v24[2];
              v23 = *v24;
              v24[2] = 0LL;
              if ( !*(_DWORD *)(v23 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v24, v21, v22);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
          }
        }
      }
    }
    UnpackTouchpadSettings(a4);
    UnpackMouseSettings(&a4->left, v25);
    UnpackPenSettings(a4);
    goto LABEL_31;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = W32GetUserSessionState(a1, a2);
    v8 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
           (struct _FAST_ERESOURCE **)v7,
           1,
           0,
           (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v7 + 16) = v8;
    if ( v8 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v8 + 1376) >= 0 )
      {
        v12 = PsGetCurrentProcessWin32Process(v8);
        if ( v12 )
        {
          if ( *(_QWORD *)v12 && *(_BYTE *)(v12 + 1204) == 1 )
          {
            while ( 1 )
            {
              v14 = *(__int64 **)(v7 + 20896);
              if ( !v14 )
              {
                break;
              }
              *(_QWORD *)(v7 + 20896) = v14[2];
              v13 = *v14;
              v14[2] = 0LL;
              if ( !*(_DWORD *)(v13 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v14, (__int64)v9, v10);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v7 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v7 + 20912));
          }
        }
      }
    }
    IVForegroundSync::ivReceiveForegroundUpdate((IVForegroundSync *)a4, v9, v10, v11);
LABEL_31:
    UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
    return 1;
  }
  if ( v6 == 1 )
  {
    CContentRects::SetContentRects((unsigned int)a4[4].left, a4);
  }
  return 1;
}

/*
 * XREFs of VideoPortCallout
 * Callers:
 *     Win32kBaseVideoPortCallout
 * Callees:
 *     ?SendVideoPortCalloutRequest@@YAJPEAU_POWER_INIT@@PEAH@Z
 *     CreateKernelEvent
 *     CSTRemove
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall VideoPortCallout(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rbx
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // [rsp+40h] [rbp-20h] BYREF
  PVOID Object; // [rsp+48h] [rbp-18h]
  PVOID v31[2]; // [rsp+50h] [rbp-10h] BYREF
  int v32; // [rsp+90h] [rbp+30h] BYREF

  v29 = a1;
  v32 = 0;
  Object = CreateKernelEvent(SynchronizationEvent, 0);
  if ( Object )
  {
    if ( *(_BYTE *)(v29 + 31)
      && (!*(_DWORD *)(W32GetUserGdiSessionState(v2) + 32) || !*(_QWORD *)(W32GetUserSessionState(v2, v17) + 58776)) )
    {
      v31[0] = *(PVOID *)(W32GetUserSessionState(v2, v17) + 55952);
      v31[1] = *(PVOID *)(W32GetUserSessionState(v31[0], v18) + 55960);
      KeWaitForMultipleObjects(2u, v31, WaitAll, WrUserRequest, 0, 0, 0LL, 0LL);
    }
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v2) + 32) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 58776) )
      {
        UserSessionState = W32GetUserSessionState(v6, v5);
        v8 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               (struct _FAST_ERESOURCE **)UserSessionState,
               1,
               0,
               (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
        *(_QWORD *)(UserSessionState + 16) = v8;
        if ( v8 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v8) )
        {
          DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v15, v16);
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
        v9 = SendVideoPortCalloutRequest((struct _POWER_INIT *)&v29, &v32);
        UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
        if ( v9 < 0 )
        {
          if ( v32 )
          {
            v19 = W32GetUserSessionState(v14, v13);
            v20 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                    (struct _FAST_ERESOURCE **)v19,
                    1,
                    0,
                    (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            *(_QWORD *)(v19 + 16) = v20;
            if ( v20 )
            {
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v20 + 536), 0, 0) & 0x1000000) != 0
                && *(char *)(v20 + 1376) >= 0 )
              {
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20);
                if ( CurrentProcessWin32Process )
                {
                  if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
                  {
                    while ( 1 )
                    {
                      v25 = *(__int64 **)(v19 + 20896);
                      if ( !v25 )
                      {
                        break;
                      }
                      *(_QWORD *)(v19 + 20896) = v25[2];
                      v24 = *v25;
                      v25[2] = 0LL;
                      if ( !*(_DWORD *)(v24 + 8) )
                      {
                        v32 = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                      }
                      HMUnlockObject(*v25, v22, v23);
                    }
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v19 + 20928));
                    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v19 + 20912));
                  }
                }
              }
            }
            CSTRemove(4LL, (__int64)&v29);
            UserSessionSwitchLeaveCritWithNonPaged(v27, v26, v28);
          }
        }
        else
        {
          KeWaitForSingleObject(Object, WrUserRequest, 0, 0, 0LL);
          v9 = *(_DWORD *)(a1 + 24);
        }
      }
      else
      {
        v9 = -1073741816;
      }
    }
    else
    {
      v9 = -2143420409;
    }
    GreDeleteFastMutex((char *)Object);
    *(_DWORD *)(a1 + 24) = v9;
  }
  else
  {
    *(_DWORD *)(a1 + 24) = -1073741801;
  }
}

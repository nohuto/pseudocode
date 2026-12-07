/*
 * XREFs of ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 * Callers:
 *     xxxUserProcessCallout
 * Callees:
 *     ?CloseCoreMsgPort@InputExtensibilityCallout@@QEAAXXZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     _guard_dispatch_icall
 *     DestroyCacheDC
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroyProcessInfo
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall UserProcessDestroyCallout(struct _W32PROCESS *this, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // r14
  __int64 v17; // rdx
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned int v30; // edi
  unsigned __int64 i; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rbp
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 *v37; // rcx
  __int64 *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  int (*v43)(void); // rax
  __int64 v44; // r9
  void (__fastcall *v45)(__int64); // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax

  UserSessionState = W32GetUserSessionState(this, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v4;
  v6 = v4;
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
            HMUnlockObject(*v10, v6, v8);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v5, v6) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v15 = *(_QWORD *)(W32GetUserGdiSessionState(v13) + 40);
  if ( *(_QWORD *)this == v15 )
  {
    v16 = 1;
    if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v14) + 37560) + 376LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v18 = 0;
      }
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v20 + 56728),
          3u,
          0xEu,
          0x20u,
          (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
      }
    }
  }
  else
  {
    v16 = 0;
  }
  if ( (unsigned int)DestroyProcessInfo(this) )
  {
    v24 = W32GetUserSessionState(v22, v21);
    v27 = W32GetUserSessionState(v26, v25);
    v29 = *(_QWORD *)(v24 + 21072);
    v30 = *(_DWORD *)(v27 + 21000);
    for ( i = v29 + 32LL * v30; i > v29 && !*(_BYTE *)(i + 24); i -= 32LL )
    {
      --v30;
    }
    *(_DWORD *)(W32GetUserSessionState(v29, v28) + 21000) = v30;
    v34 = *(_QWORD *)(W32GetUserSessionState(v33, v32) + 44480);
    GreLockVisRgn(*(_QWORD *)(v34 + 48));
    v37 = *(__int64 **)(v34 + 24);
    if ( v37 != (__int64 *)(v34 + 24) )
    {
      do
      {
        v38 = (__int64 *)*v37;
        if ( (v37[6] & 0x400000) != 0 )
        {
          DestroyCacheDC(v37, v37[2], v35, v36);
        }
        v37 = v38;
      }
      while ( v38 != (__int64 *)(v34 + 24) );
    }
    GreUnlockVisRgn(*(_QWORD *)(v34 + 48));
    v22 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v40, v39, v41, v42) + 48);
    v43 = *(int (**)(void))(v22 + 6592);
    if ( v43 )
    {
      if ( v43() >= 0 )
      {
        v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v23, v44) + 48);
        v45 = *(void (__fastcall **)(__int64))(v21 + 6600);
        if ( v45 )
        {
          v45(1LL);
        }
      }
    }
    if ( v16 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v22, v21) + 17432) )
      {
        v48 = W32GetUserSessionState(v47, v46);
        InputExtensibilityCallout::CloseCoreMsgPort(*(InputExtensibilityCallout **)(v48 + 17432));
      }
      CBaseInput::RemoveInjectionDevicesForSessionUninitialize(v47, v46);
    }
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
}

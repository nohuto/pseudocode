/*
 * XREFs of rimObsDeliverToExclusiveObservers
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     __security_check_cookie
 *     rimObsDeliverInputToObserver
 *     rimObsIsObserverTarget_0
 *     rimObsIsRegisteredObserverAllowed
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimObsDeliverToExclusiveObservers(struct RIMDEV *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 *v7; // rbx
  __int64 v8; // rdx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned int v10; // ebx
  char v11; // di
  char v12; // si
  __int64 UserSessionState; // rax
  struct RawInputManagerInputObserverObject *v14; // rdi
  __int64 v15; // rdx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  _QWORD *i; // r14
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v23; // r14d
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // si
  char v26; // bp
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // si
  char v33; // bp
  __int64 v34; // rax
  int v35; // eax
  char v36; // si
  char v37; // bp
  __int64 v38; // rax
  char v39; // si
  char v40; // bp
  __int64 v41; // rax
  char v42; // si
  char v43; // bp
  __int64 v44; // rax
  char v45; // si
  char v46; // bp
  __int64 v47; // rax
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-68h] BYREF

  v4 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 64);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v7 = (unsigned __int64 *)(W32GetUserSessionState(v6, v5) + 48);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v7, 0);
  v7[1] = (unsigned __int64)KeGetCurrentThread();
  v9 = WPP_GLOBAL_Control;
  v10 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56728),
      4u,
      1u,
      0x2Cu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  v14 = 0LL;
  for ( i = *(_QWORD **)(W32GetUserSessionState(v9, v8) + 144);
        i != (_QWORD *)(W32GetUserSessionState(v16, v15) + 144);
        i = (_QWORD *)*i )
  {
    if ( (i[13] & 2) != 0 && (unsigned int)rimObsIsObserverTarget_0((_DWORD *)i - 4, (__int64)a1) )
    {
      if ( (unsigned int)rimObsIsRegisteredObserverAllowed(v16) )
      {
        v14 = (struct RawInputManagerInputObserverObject *)(i - 2);
        if ( i != (_QWORD *)16 )
        {
          if ( (i[13] & 1) != 0 )
          {
            v23 = 0;
            memset(&ApcState, 0, sizeof(ApcState));
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v25 = 0;
            }
            v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v25,
                v26,
                *(void **)(v27 + 56728),
                4u,
                1u,
                0x2Eu,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            if ( *((_QWORD *)v14 + 4) != PsGetCurrentProcess(v24, v15, v28, v29) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v32 = 0;
              }
              v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v32,
                  v33,
                  *(void **)(v34 + 56728),
                  4u,
                  1u,
                  0x2Fu,
                  (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
              }
              KeStackAttachProcess(*((PRKPROCESS *)v14 + 4), &ApcState);
              v23 = 1;
            }
            rimObsDeliverInputToObserver(a1, v14, v31);
            if ( v23 )
            {
              KeUnstackDetachProcess(&ApcState);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v42 = 0;
            }
            v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v42,
                v43,
                *(void **)(v44 + 56728),
                4u,
                1u,
                0x30u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
          }
          if ( (*((_DWORD *)a1 + 42) & 0x2000) != 0 )
          {
            v35 = *((_DWORD *)a1 + 12);
            if ( v35 )
            {
              if ( v35 == 1 )
              {
                *((_DWORD *)a1 + 174) = 0;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v45 = 0;
                }
                v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v45,
                    v46,
                    *(void **)(v47 + 56728),
                    4u,
                    1u,
                    0x32u,
                    (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
                }
              }
            }
            else
            {
              *((_DWORD *)a1 + 230) = 0;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v36 = 0;
              }
              v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v36,
                  v37,
                  *(void **)(v38 + 56728),
                  4u,
                  1u,
                  0x31u,
                  (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
              }
            }
          }
          InputTraceLogging::RIM::DropInput((__int64)a1, 11);
        }
        break;
      }
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v39 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v39 = 0;
      }
      v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(v41 + 56728),
          3u,
          1u,
          0x2Du,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
  }
  v18 = W32GetUserSessionState(v16, v15);
  *(_QWORD *)(v18 + 56) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 48), 0);
  KeLeaveCriticalRegion();
  v21 = W32GetUserSessionState(v20, v19);
  *(_QWORD *)(v21 + 72) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v21 + 64), 0);
  KeLeaveCriticalRegion();
  LOBYTE(v10) = v14 != 0LL;
  return v10;
}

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
  __int64 v7; // r8
  unsigned __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned int v12; // ebx
  char v13; // di
  char v14; // si
  __int64 UserSessionState; // rax
  struct RawInputManagerInputObserverObject *v16; // rdi
  __int64 v17; // rdx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  __int64 v19; // r8
  _QWORD *i; // r14
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  int v27; // r14d
  char v28; // si
  char v29; // bp
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  char v33; // si
  char v34; // bp
  __int64 v35; // rax
  int v36; // eax
  char v37; // si
  char v38; // bp
  __int64 v39; // rax
  char v40; // si
  char v41; // bp
  __int64 v42; // rax
  char v43; // si
  char v44; // bp
  __int64 v45; // rax
  char v46; // si
  char v47; // bp
  __int64 v48; // rax
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-68h] BYREF

  v4 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2, a3) + 64);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v8 = (unsigned __int64 *)(W32GetUserSessionState(v6, v5, v7) + 48);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v8, 0);
  v8[1] = (unsigned __int64)KeGetCurrentThread();
  v11 = WPP_GLOBAL_Control;
  v12 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v13 = 0;
  }
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(UserSessionState + 56728),
      4u,
      1u,
      0x2Cu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  v16 = 0LL;
  for ( i = *(_QWORD **)(W32GetUserSessionState(v11, v9, v10) + 144);
        i != (_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 144);
        i = (_QWORD *)*i )
  {
    if ( (i[13] & 2) != 0 && (unsigned int)rimObsIsObserverTarget_0((_DWORD *)i - 4, (__int64)a1) )
    {
      if ( (unsigned int)rimObsIsRegisteredObserverAllowed((__int64)v18) )
      {
        v16 = (struct RawInputManagerInputObserverObject *)(i - 2);
        if ( i != (_QWORD *)16 )
        {
          if ( (i[13] & 1) != 0 )
          {
            v27 = 0;
            memset(&ApcState, 0, sizeof(ApcState));
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v28 = 0;
            }
            v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v19);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v28,
                v29,
                *(void **)(v30 + 56728),
                4u,
                1u,
                0x2Eu,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            if ( *((_QWORD *)v16 + 4) != PsGetCurrentProcess() )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v33 = 0;
              }
              v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v32);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v33,
                  v34,
                  *(void **)(v35 + 56728),
                  4u,
                  1u,
                  0x2Fu,
                  (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
              }
              KeStackAttachProcess(*((PRKPROCESS *)v16 + 4), &ApcState);
              v27 = 1;
            }
            rimObsDeliverInputToObserver(a1, v16, v32);
            if ( v27 )
            {
              KeUnstackDetachProcess(&ApcState);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v43 = 0;
            }
            v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v19);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v43,
                v44,
                *(void **)(v45 + 56728),
                4u,
                1u,
                0x30u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
          }
          if ( (*((_DWORD *)a1 + 42) & 0x2000) != 0 )
          {
            v36 = *((_DWORD *)a1 + 12);
            if ( v36 )
            {
              if ( v36 == 1 )
              {
                *((_DWORD *)a1 + 174) = 0;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v46 = 0;
                }
                v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v19);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v46,
                    v47,
                    *(void **)(v48 + 56728),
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
                || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v37 = 0;
              }
              v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v19);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v37,
                  v38,
                  *(void **)(v39 + 56728),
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
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v40 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v40 = 0;
      }
      v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          *(void **)(v42 + 56728),
          3u,
          1u,
          0x2Du,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
  }
  v21 = W32GetUserSessionState(v18, v17, v19);
  *(_QWORD *)(v21 + 56) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v21 + 48), 0);
  KeLeaveCriticalRegion();
  v25 = W32GetUserSessionState(v23, v22, v24);
  *(_QWORD *)(v25 + 72) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v25 + 64), 0);
  KeLeaveCriticalRegion();
  LOBYTE(v12) = v16 != 0LL;
  return v12;
}

/*
 * XREFs of xxxUserPowerCalloutWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPoRequestCompleted@@YAXPEAUtagPOWERREQUEST@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 *     ?UserPopPowerStateTransitionRecord@@YAHXZ
 *     ?UserPushPowerStateTransitionRecord@@YAHPEAX@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     _guard_dispatch_icall
 *     EtwTraceCompletePowerRequest
 *     GreDeleteFastMutex
 *     IsxxxSetInformationThreadSupported
 */

__int64 __fastcall xxxUserPowerCalloutWorker(__int64 a1, __int64 a2)
{
  int v2; // r15d
  __int64 UserSessionState; // r14
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  int (__fastcall *v13)(__int64, __int64, __int128 *, __int64); // rax
  struct tagPOWERREQUEST *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rbx
  BOOL v20; // ebp
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rdx
  struct _WIN32_POWEREVENT_PARAMETERS *v23; // rcx
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  void (__fastcall *v30)(__int64, __int64, __int128 *); // rax
  _QWORD v32[3]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v33; // [rsp+48h] [rbp-30h] BYREF
  __int64 v34; // [rsp+58h] [rbp-20h]

  v33 = 0LL;
  v34 = 0LL;
  v2 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = 1LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20328) )
  {
    if ( (int)IsxxxSetInformationThreadSupported(v8, v7, v9, v10) < 0
      || (v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v11, v12) + 48),
          (v13 = *(int (__fastcall **)(__int64, __int64, __int128 *, __int64))(v8 + 2424)) != 0LL)
      && v13(-2LL, 7LL, &v33, 24LL) < 0 )
    {
      v4 = 0LL;
    }
    else
    {
      v2 = 1;
    }
  }
  *(_QWORD *)(UserSessionState + 528) = KeGetCurrentThread();
  while ( 1 )
  {
    v14 = UnqueuePowerRequest(v8, v7);
    v19 = (__int64)v14;
    if ( !v14 )
    {
      break;
    }
    v20 = 0;
    if ( v4 )
    {
      if ( *((_BYTE *)v14 + 44) && !*((_QWORD *)v14 + 10) )
      {
        v20 = UserPushPowerStateTransitionRecord((void *)*(unsigned int *)(UserSessionState + 3032), v15, v17, v18);
      }
      v21 = PtiCurrent();
      v32[0] = *((_QWORD *)v21 + 48);
      *((_QWORD *)v21 + 48) = v32;
      *(_QWORD *)(UserSessionState + 480) = v19;
      v23 = *(struct _WIN32_POWEREVENT_PARAMETERS **)(v19 + 80);
      v32[1] = v19;
      v32[2] = CancelPowerRequest;
      if ( v23 )
      {
        v24 = xxxUserPowerEventCalloutWorker(v23);
      }
      else
      {
        v24 = xxxUserPowerStateCalloutWorker(0LL, v22);
      }
      *(_DWORD *)(v19 + 40) = v24;
      *(_QWORD *)(UserSessionState + 480) = 0LL;
      *((_QWORD *)PtiCurrent() + 48) = v32[0];
    }
    NotifyPoRequestCompleted((struct tagPOWERREQUEST *)v19);
    if ( *(_BYTE *)(v19 + 44) )
    {
      if ( v20 )
      {
        UserPopPowerStateTransitionRecord();
      }
      KeSetEvent((PRKEVENT)(v19 + 16), 1, 0);
    }
    else
    {
      EtwTraceCompletePowerRequest(v19, *(_DWORD *)(v19 + 40), v25);
      GreDeleteFastMutex((char *)v19);
    }
  }
  if ( v2 )
  {
    if ( (int)IsxxxSetInformationThreadSupported(v16, v15, v17, v18) >= 0 )
    {
      v30 = *(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                v27,
                                                                                v26,
                                                                                v28,
                                                                                v29)
                                                                            + 48)
                                                                + 2424LL);
      if ( v30 )
      {
        v30(-2LL, 9LL, &v33);
      }
    }
  }
  return 1LL;
}

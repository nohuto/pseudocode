/*
 * XREFs of RIMProcessAnyPointerDeviceInput
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ApiSetEnsurePointerDeviceHasMonitor
 *     ApiSetProcessHidRawInput
 *     IsPTPInputEnabled
 *     RIMAbConfigureDeviceArbitration
 *     rimDoProcessAnyPointerDeviceInput
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMProcessAnyPointerDeviceInput(struct RawInputManagerObject *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  char v9; // si
  char v10; // bp
  __int64 v11; // rax
  int v12; // edx
  char v13; // si
  char v14; // bp
  __int64 v15; // rax
  char v16; // si
  char v17; // bp
  __int64 UserSessionState; // rax
  char v19; // si
  char v20; // bp
  __int64 v21; // rax

  v2 = *(_QWORD *)(a2 + 480);
  if ( !(unsigned int)ApiSetEnsurePointerDeviceHasMonitor(v2) )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0xAu,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    v12 = 0;
    goto LABEL_21;
  }
  if ( *(_DWORD *)(v2 + 24) == 7 && !(unsigned int)IsPTPInputEnabled(v6, v5, v7) )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 20520),
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    v12 = 1;
    goto LABEL_21;
  }
  if ( (unsigned int)(*(_DWORD *)(v2 + 24) - 1) <= 3 && !*(_BYTE *)(W32GetUserSessionState(v6, v5, v7) + 176) )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 20520),
        4u,
        1u,
        0xCu,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    v12 = 2;
    goto LABEL_21;
  }
  if ( !*(_DWORD *)(v2 + 156) )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 20520),
        4u,
        1u,
        0xDu,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids);
    }
    v12 = 3;
LABEL_21:
    InputTraceLogging::RIM::DropInput(a2, v12);
    goto LABEL_10;
  }
  if ( !*((_DWORD *)a1 + 116) )
  {
    RIMAbConfigureDeviceArbitration(v6, v5, v7);
  }
  rimDoProcessAnyPointerDeviceInput(a1, a2);
LABEL_10:
  if ( (*(_DWORD *)(a2 + 168) & 0x20000) != 0 )
  {
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
    {
      ApiSetProcessHidRawInput(a2, *(_QWORD *)(*(_QWORD *)(a2 + 464) + 24LL), *(_DWORD *)(a2 + 248));
    }
    else
    {
      rimQueueApiSetHidRawInputAsyncWorkItem(a1, a2, v8);
    }
  }
}

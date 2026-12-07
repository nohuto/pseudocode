/*
 * XREFs of rimObsPopInputMessage
 * Callers:
 *     rimObsObserveNextInput
 * Callees:
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimObsCalculateObserverMessageSize
 *     rimObsCopyMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall rimObsPopInputMessage(__int64 a1, int a2, void **a3, unsigned int a4)
{
  char v8; // bl
  char v9; // di
  __int64 UserSessionState; // rax
  char **v11; // rdi
  int v12; // r14d
  unsigned int v13; // ebx
  char v14; // di
  char v15; // si
  __int64 v16; // rax
  char *v18; // rdi
  int v19; // eax
  char v20; // di
  char v21; // si
  __int64 v22; // rax
  char v23; // r14
  char v24; // r15
  __int64 v25; // rax
  __int64 v26; // rcx
  char **v27; // rax
  char v28; // bl
  char v29; // di
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // [rsp+40h] [rbp-40h]
  __int128 v33; // [rsp+50h] [rbp-30h] BYREF
  __int128 v34; // [rsp+60h] [rbp-20h]
  __int128 v35; // [rsp+70h] [rbp-10h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56728),
      4u,
      1u,
      0xFu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      a1);
  }
  v11 = (char **)(a1 + 144);
  if ( *(_DWORD *)(a1 + 160) == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 296);
  }
  v12 = *(_DWORD *)(a1 + 164);
  if ( v12 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v28 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      LODWORD(v32) = v12;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v30 + 56728),
        3u,
        1u,
        0x12u,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        v32);
    }
    v31 = *(_DWORD *)(a1 + 164);
    *(_QWORD *)&v33 = 1LL;
    DWORD2(v33) = 2;
    HIDWORD(v33) = v31;
    v34 = 0LL;
    v35 = 0LL;
    v13 = rimObsCopyMessage((int *)&v33, a2, a3, a4);
    *(_DWORD *)(a1 + 164) = 0;
  }
  else if ( *(_DWORD *)(a1 + 160) )
  {
    if ( *v11 == (char *)v11 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 307);
    }
    v18 = *v11;
    v19 = rimObsCopyMessage((int *)v18 + 4, a2, a3, a4);
    v13 = v19;
    if ( v19 == -1073741789 )
    {
      DWORD1(v33) = 0;
      DWORD2(v33) = 0;
      LODWORD(v33) = 1;
      v34 = 0LL;
      v35 = 0LL;
      HIDWORD(v33) = rimObsCalculateObserverMessageSize((_DWORD *)v18 + 4);
      v13 = rimObsCopyMessage((int *)&v33, a2, a3, a4);
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        LODWORD(v32) = a4;
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 56728),
          4u,
          1u,
          0x10u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v32,
          HIDWORD(v33),
          v33,
          v34,
          v35);
      }
    }
    else if ( v19 >= 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 56728),
          4u,
          1u,
          0x11u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      v26 = *(_QWORD *)v18;
      if ( *(char **)(*(_QWORD *)v18 + 8LL) != v18 || (v27 = (char **)*((_QWORD *)v18 + 1), *v27 != v18) )
      {
        __fastfail(3u);
      }
      *v27 = (char *)v26;
      *(_QWORD *)(v26 + 8) = v27;
      GreDeleteFastMutex(v18);
      --*(_DWORD *)(a1 + 160);
    }
  }
  else
  {
    v13 = -2147483622;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    LODWORD(v32) = v13;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 56728),
      4u,
      1u,
      0x13u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v32);
  }
  return v13;
}

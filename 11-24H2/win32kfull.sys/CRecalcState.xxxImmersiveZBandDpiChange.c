/*
 * XREFs of ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UpdateMonitorForWindowAndChildren
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qddddddd
 *     xxxNotifyMonitorChanged
 */

void __fastcall CRecalcState::xxxImmersiveZBandDpiChange(CRecalcState *this, struct tagTHREADINFO **a2)
{
  char v3; // r13
  char v4; // dl
  char v5; // al
  struct tagTHREADINFO *v6; // rax
  struct tagTHREADINFO *v7; // r14
  int v8; // edi
  int v9; // r15d
  int v10; // ebx
  int v11; // esi
  int v12; // ebp
  __int64 UserSessionState; // rax
  __int64 v14; // rax
  struct tagMONITOR *v15; // rsi
  int v16; // r14d
  char v17; // di
  char v18; // bp
  int WindowDpiLastNotify; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // bl
  __int64 v23; // rax
  __int64 v24; // [rsp+40h] [rbp-78h]
  __int64 v25; // [rsp+48h] [rbp-70h]
  struct tagBWL *v26; // [rsp+C0h] [rbp+8h] BYREF
  char v27; // [rsp+C8h] [rbp+10h]

  v26 = this;
  if ( a2[2] != PtiCurrent((__int64)this, (__int64)a2) )
  {
    LODWORD(v26) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1227);
  }
  if ( !(unsigned int)IsImmersiveBand((__int64)a2) )
  {
    LODWORD(v26) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1228);
  }
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  v27 = v4;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  LOBYTE(v26) = v5;
  if ( v4 || v5 )
  {
    v6 = a2[5];
    v7 = *a2;
    v8 = *((_DWORD *)v6 + 25);
    v9 = *((_DWORD *)v6 + 23);
    v10 = *((_DWORD *)v6 + 24);
    v11 = *((_DWORD *)v6 + 22);
    v12 = *((_DWORD *)v6 + 59);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qddddddd(
      WPP_GLOBAL_Control->Logger,
      v27,
      (char)v26,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x27u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v7,
      v12,
      v11,
      v9,
      v10,
      v8,
      v10 - v11,
      v8 - v9);
  }
  v14 = MonitorFromRect((__int64)a2[5] + 88, 0, *((_DWORD *)a2[5] + 72));
  v15 = (struct tagMONITOR *)v14;
  if ( v14 )
  {
    v16 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 40) + 60LL);
    if ( (_WORD)v16 != (unsigned __int16)GetWindowDpiLastNotify((__int64)a2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a2);
        v21 = W32GetUserSessionState(v20);
        LODWORD(v25) = WindowDpiLastNotify;
        LODWORD(v24) = v16;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v21 + 56744),
          4u,
          7u,
          0x28u,
          (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
          v24,
          v25);
      }
      v26 = 0LL;
      if ( (unsigned int)UpdateMonitorForWindowAndChildren(a2, v15, &v26, 0) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v22 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v3 = 0;
        }
        if ( v22 || v3 )
        {
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v3,
            *(void **)(v23 + 56744),
            5u,
            7u,
            0x29u,
            (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
        }
        xxxNotifyMonitorChanged((struct tagWND *)a2, (struct tagRECT *)((char *)a2[5] + 88), v26, 0);
      }
    }
  }
}

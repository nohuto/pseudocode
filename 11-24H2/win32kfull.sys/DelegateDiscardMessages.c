/*
 * XREFs of ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callers:
 *     _DelegateCapturePointers
 * Callees:
 *     ?GetPwndFromPointerMsgId@@YAPEAUtagWND@@_K@Z
 *     DelQEntry
 *     IsPointerInputMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_HL
 *     WPP_RECORDER_AND_TRACE_SF_LqLL
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall DelegateDiscardMessages(struct tagQ *a1, int a2, struct tagDELEGATEPOINTERMAP *a3)
{
  char v6; // bp
  char v7; // si
  char v8; // r14
  __int64 UserSessionState; // rax
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rax
  char v13; // bl
  void *v14; // r9
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagWND *v18; // r8
  __int64 v19; // rsi
  __int64 v20; // rax
  struct tagWND *v21; // rbx
  int v22; // eax
  char v23; // r15
  char v24; // r12
  __int64 v25; // rax
  char v26; // di
  char v27; // bl
  __int64 v28; // rax
  char v29; // di
  __int64 v30; // rax
  int FrameIdFromPointerMsgId; // ebx
  __int64 v32; // rcx
  __int64 v33; // rax
  char v34; // bl
  void *v35; // r9
  __int64 v36; // [rsp+20h] [rbp-98h]
  __int64 v37; // [rsp+28h] [rbp-90h]
  __int64 v38; // [rsp+30h] [rbp-88h]
  __int64 v39; // [rsp+38h] [rbp-80h]
  __int64 v40; // [rsp+40h] [rbp-78h]
  int v41; // [rsp+60h] [rbp-58h]
  char *v42; // [rsp+68h] [rbp-50h]
  __int64 v43; // [rsp+70h] [rbp-48h]

  if ( *((_DWORD *)a1 + 14) )
  {
    v6 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(a1);
      WPP_RECORDER_AND_TRACE_SF_HL(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        v36,
        v37,
        v38,
        v39);
    }
    v10 = *((_QWORD *)a1 + 5);
    v42 = (char *)a1 + 40;
    if ( a2 )
    {
      goto LABEL_25;
    }
    if ( !v10 )
    {
      goto LABEL_20;
    }
    do
    {
      if ( (*(_DWORD *)(v10 + 100) & 0x40) != 0 )
      {
        v11 = *(_DWORD *)(v10 + 24);
        if ( (v11 == 582 || v11 == 585) && *(_WORD *)(v10 + 32) == *(_WORD *)a3 )
        {
          v12 = W32GetUserSessionState(a1);
          if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v12 + 3256), *(_QWORD *)(v10 + 40)) == *((_DWORD *)a3 + 1) )
          {
            break;
          }
        }
      }
      v10 = *(_QWORD *)v10;
    }
    while ( v10 );
    if ( v10 )
    {
LABEL_25:
      v15 = 0;
      v41 = 0;
      while ( v10 && !v15 )
      {
        v43 = *(_QWORD *)v10;
        if ( IsPointerInputMessage(*(_DWORD *)(v10 + 24))
          && (*(_DWORD *)(v10 + 100) & 0x40) != 0
          && (v19 = *(_QWORD *)(v10 + 40), *(_WORD *)(v10 + 32) == *(_WORD *)a3) )
        {
          if ( (_DWORD)v17 == 582 )
          {
            v20 = W32GetUserSessionState(v17);
            if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v20 + 3256), v19) != *((_DWORD *)a3 + 1) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                v6 = 0;
              }
              v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v30 = W32GetUserSessionState(WPP_GLOBAL_Control);
                FrameIdFromPointerMsgId = CTouchProcessor::GetFrameIdFromPointerMsgId(*(_QWORD *)(v30 + 3256), v19);
                v33 = W32GetUserSessionState(v32);
                LODWORD(v40) = FrameIdFromPointerMsgId;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v6,
                  v29,
                  *(void **)(v33 + 56744),
                  4u,
                  0xAu,
                  0x1Bu,
                  (GUID *)&WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids,
                  v40);
              }
              return;
            }
            v18 = 0LL;
          }
          if ( *(_DWORD *)(v10 + 24) == 581 && (*(_BYTE *)(v10 + 34) & 4) == 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v6 = (char)v18;
            }
            v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v35 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v6,
                v34,
                v35,
                4u,
                0xAu,
                0x1Cu,
                (GUID *)&WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids);
            }
            return;
          }
          if ( *((_DWORD *)a3 + 25) == 2 )
          {
            v21 = (struct tagWND *)*((_QWORD *)a3 + 11);
          }
          else
          {
            v21 = v18;
          }
          if ( GetPwndFromPointerMsgId(v19) == v21 )
          {
            if ( !gbIgnoreStressedOutStuff )
            {
              v22 = *(_DWORD *)(v10 + 24);
              if ( v22 != 583 && v22 != 586 && (*(_BYTE *)(v10 + 34) & 4) == 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1203);
              }
            }
            if ( *(_DWORD *)(v10 + 24) == 583 )
            {
              v15 = 1;
            }
            v41 = v15;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
              || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v23 = 0;
            }
            v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_LqLL(
                WPP_GLOBAL_Control->Logger,
                v23,
                v24,
                *(void **)(v25 + 56744),
                v36,
                v37,
                v38,
                v39);
            }
            DelQEntry((__int64)v42, v10, 1);
            if ( *((_QWORD *)a1 + 13) == v10 )
            {
              v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
                 && WPP_GLOBAL_Control->Level >= 5u;
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v27 = 0;
              }
              if ( v26 || v27 )
              {
                v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
                HIDWORD(v40) = HIDWORD(a1);
                WPP_RECORDER_AND_TRACE_SF_qq(
                  WPP_GLOBAL_Control->Logger,
                  v26,
                  v27,
                  *(void **)(v28 + 56744),
                  5u,
                  0x12u,
                  0x1Eu,
                  (GUID *)&WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids);
              }
              *((_QWORD *)a1 + 13) = 0LL;
            }
          }
          v10 = v43;
          v15 = v41;
        }
        else
        {
          v10 = v16;
        }
      }
    }
    else
    {
LABEL_20:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v6 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v13,
          v14,
          4u,
          0xAu,
          0x1Au,
          (GUID *)&WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids);
      }
    }
  }
}

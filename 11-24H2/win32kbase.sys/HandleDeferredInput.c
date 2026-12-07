/*
 * XREFs of HandleDeferredInput
 * Callers:
 *     NtUserSetInputServiceState
 * Callees:
 *     ?EndKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@SAXPEAUtagQMSG@@_N@Z
 *     ?EndKeyboardEventSequence@KeyboardInputTelemetry@@SAXXZ
 *     ?UpdateISODState@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ApiSetEditionDelQEntry
 *     ApiSetEditionWakeSomeone
 *     UpdateKeyStateForMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall HandleDeferredInput(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  int v5; // edi
  __int64 v6; // r13
  char v7; // bl
  __int64 i; // r14
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // r9
  WPP_TRACE_CONTROL_BLOCK **v15; // r8
  char v16; // bp
  char v17; // r12
  __int64 UserSessionState; // rax
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rsi
  __int64 v22; // rax
  char v23; // bp
  char v24; // r14
  __int64 v25; // rax
  char v26; // di
  __int64 v27; // rax
  __int64 v28; // [rsp+20h] [rbp-98h]
  __int64 v29; // [rsp+28h] [rbp-90h]
  __int64 v30; // [rsp+38h] [rbp-80h]
  char v31; // [rsp+C0h] [rbp+8h]
  int v32; // [rsp+C8h] [rbp+10h]
  unsigned int v33; // [rsp+D0h] [rbp+18h]
  bool v34; // [rsp+D8h] [rbp+20h]

  v33 = a3;
  v32 = a2;
  v4 = *(_QWORD *)(a1 + 472);
  v5 = a2;
  v6 = a1;
  LOBYTE(a4) = (_DWORD)a2 == 4;
  v7 = 0;
  v34 = (_DWORD)a2 == 4;
LABEL_2:
  for ( i = *(_QWORD *)(v4 + 40); i; i = *(_QWORD *)i )
  {
    a2 = *(_QWORD *)(i + 104);
    if ( a2 == v6 && (unsigned int)(*(_DWORD *)(i + 24) - 256) <= 9 )
    {
      a1 = *(unsigned int *)(i + 100);
      if ( (a1 & 0x2000) != 0 || (a1 & 0x4000) != 0 || (*(_DWORD *)(a2 + 1376) & 0x1000000) != 0 && (a1 & 0x8000) == 0 )
      {
        if ( (*(_DWORD *)(v6 + 1376) & 0x1000000) == 0 || (v9 = 1, (_DWORD)a3 == *(_DWORD *)(i + 184)) )
        {
          v9 = 0;
        }
        v31 = v9;
        if ( v5 == 6 && !v9 && (a1 & 0x40000) == 0 )
        {
          UpdateKeyStateForMessage(v6, i, a3, a4);
          *(_DWORD *)(i + 100) |= 0x40000u;
          return;
        }
        LOBYTE(a2) = a4;
        KeyboardInputTelemetry::EndKeyboardEventProcessingByInputService((struct tagQMSG *)i, a2);
        if ( (*(_DWORD *)(v6 + 1376) & 0x1000000) == 0 && (*(_DWORD *)(i + 100) & 0x2000) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(i + 104) + 1376LL) &= ~0x20000000uLL;
        }
        v13 = *(_DWORD *)(i + 100);
        if ( (v13 & 0x2000) != 0 || (v13 & 0x4000) != 0 || (v13 & 0x10000) != 0 )
        {
          *(_DWORD *)(i + 100) = v13 & 0xFFFE9FFF;
          ++*(_DWORD *)(v4 + 56);
        }
        *(_DWORD *)(i + 100) |= 0x8000u;
        InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)i, v10, v11, v12);
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v16 = 0;
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(UserSessionState + 56728),
            v28,
            v29,
            0xBu,
            v30);
          v5 = v32;
          v7 = 0;
          v15 = &WPP_GLOBAL_Control;
        }
        if ( v5 == 2 || v31 )
        {
          if ( i == *(_QWORD *)(v4 + 104) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
              || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v26 = 0;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              v7 = 1;
            }
            if ( v26 || v7 )
            {
              v27 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v26,
                v7,
                *(void **)(v27 + 56728),
                5u,
                0x13u,
                0xCu,
                (GUID *)&WPP_c83a08ef1fad35921ac4493ed8118d3c_Traceguids);
            }
            *(_QWORD *)(v4 + 104) = 0LL;
            v5 = v32;
          }
          if ( (*(_DWORD *)(i + 100) & 0x40000) == 0 )
          {
            UpdateKeyStateForMessage(v6, i, (__int64)v15, v14);
          }
          ApiSetEditionDelQEntry(v4 + 40, i, (__int64)v15, v14);
          v7 = 0;
          if ( v31 )
          {
            a3 = v33;
            LOBYTE(a4) = v34;
            goto LABEL_2;
          }
        }
        else
        {
          v19 = 0;
          v20 = *(unsigned int *)(i + 24);
          if ( v5 == 5 )
          {
            v19 = 0x4000000;
          }
          *(_DWORD *)(i + 100) = v19 | *(_DWORD *)(i + 100) & 0xFBFFFFFF | 0x20000;
          ApiSetEditionWakeSomeone(v4, v6, v20, i);
        }
        break;
      }
    }
  }
  v21 = *(_QWORD *)(v4 + 40);
  LOBYTE(a1) = 1;
  while ( v21 )
  {
    a2 = *(unsigned int *)(v21 + 100);
    if ( __CFSHR__(*(_DWORD *)(v21 + 100), 15) && v5 != 4 && *(_QWORD *)(v21 + 104) == v6 )
    {
      return;
    }
    if ( (a2 & 0x10000) != 0 || __CFSHR__(*(_DWORD *)(v21 + 100), 15) )
    {
      v22 = *(_QWORD *)(v21 + 104);
      if ( v22 == v6 || *(_DWORD *)(v21 + 96) == 4 )
      {
        *(_QWORD *)(v22 + 1376) &= ~0x20000000uLL;
        *(_DWORD *)(v21 + 100) &= 0xFFFE9FFF;
        ++*(_DWORD *)(v4 + 56);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v23 = 0;
        }
        v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v25 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v23,
            v24,
            *(void **)(v25 + 56728),
            v28,
            v29,
            0xDu,
            v30);
        }
        *(_DWORD *)(v21 + 100) |= 0x20000u;
        InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)v21, a2, a3, a4);
        ApiSetEditionWakeSomeone(v4, v6, *(unsigned int *)(v21 + 24), v21);
        LOBYTE(a1) = 0;
      }
    }
    v21 = *(_QWORD *)v21;
    v5 = v32;
  }
  if ( (_BYTE)a1 )
  {
    KeyboardInputTelemetry::EndKeyboardEventSequence(a1, a2);
  }
}

/*
 * XREFs of ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateISODState@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     HMValidateHandleNoSecure
 *     IsHiddenByInputService
 *     IsProcessedByInputService
 *     RedistributeDeferredMsgsOnQueue
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

void __fastcall RedistributeInput(struct tagQMSG *a1, struct tagQ *a2, struct tagTHREADINFO *a3)
{
  struct tagTHREADINFO *v3; // rsi
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // r10
  struct tagTHREADINFO *v8; // rdi
  __int64 v9; // rbx
  struct tagQMSG *v10; // r12
  struct tagTHREADINFO *v11; // rdx
  unsigned int *v12; // r11
  struct tagTHREADINFO *v13; // r8
  __int64 v14; // r15
  BOOL v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // rbp
  struct tagQMSG *v22; // rcx
  struct tagQMSG *v23; // rcx
  __int64 v24; // rdx
  struct tagQMSG *v25; // rsi
  char v26; // r15
  char v27; // r12
  __int64 v28; // rax
  struct tagQMSG *v29; // rsi
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rax
  struct tagQ *v33; // rax
  char v34; // r12
  char v35; // r15
  char v36; // si
  char v37; // di
  int v38; // eax
  struct tagQ *v39; // rdi
  __int64 v40; // rbp
  char v41; // bl
  char v42; // si
  __int64 v43; // r9
  __int64 UserSessionState; // rax
  char v45; // di
  char v46; // si
  __int64 v47; // rax
  char v48; // di
  char v49; // bl
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // [rsp+20h] [rbp-98h]
  __int64 v54; // [rsp+28h] [rbp-90h]
  struct tagTHREADINFO *v55; // [rsp+70h] [rbp-48h]
  struct tagQMSG *v56; // [rsp+78h] [rbp-40h]
  __int64 v57; // [rsp+C0h] [rbp+8h]
  __int64 v59; // [rsp+D8h] [rbp+20h]

  v3 = a3;
  v6 = PtiCurrent();
  v7 = 0LL;
  v55 = v6;
  v59 = 0LL;
  v8 = v6;
  v9 = 0LL;
  v10 = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      v11 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 13);
      v12 = &WPP_RECORDER_INITIALIZED;
      v13 = v11;
      if ( v11 && (*((_QWORD *)v11 + 172) & 0x20000000LL) != 0 && IsHiddenByInputService((__int64)a1) )
      {
        *((_QWORD *)v11 + 172) = v43 & 0xFFFFFFFFDFFFFFFFuLL;
        v13 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 13);
      }
      if ( (*((_DWORD *)v8 + 344) & 0x40000) != 0 )
      {
        v31 = *((_DWORD *)a1 + 6);
        if ( v13 == v8 )
        {
          v38 = v31 - 256;
          if ( (!v38 || (unsigned int)(v38 - 1) <= 1) && v3 )
          {
            *((_QWORD *)a1 + 13) = v3;
          }
        }
        else if ( v31 == 513 || v31 == 516 )
        {
          v32 = HMValidateHandleNoSecure(*((_QWORD *)a1 + 2), 1);
          v7 = 0LL;
          v12 = &WPP_RECORDER_INITIALIZED;
          if ( v32 )
          {
            if ( *(struct tagTHREADINFO **)(v32 + 16) == v8 )
            {
              *((_QWORD *)a1 + 13) = v8;
            }
          }
        }
      }
      v14 = *((_QWORD *)a1 + 13);
      v57 = v9;
      if ( a1 == *((struct tagQMSG **)a2 + 13) )
      {
        v39 = *(struct tagQ **)(v14 + 472);
        if ( a2 != v39 && *((_QWORD *)v39 + 11) == v7 )
        {
          v40 = *((_QWORD *)a2 + 11);
          if ( v40 )
          {
            if ( *(struct tagQ **)(v40 + 472) == v39 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v41 = v7;
              }
              v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v12;
              if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v12 )
              {
                UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
                WPP_RECORDER_AND_TRACE_SF_qqq(
                  WPP_GLOBAL_Control->Logger,
                  v41,
                  v42,
                  *(void **)(UserSessionState + 56744),
                  4u,
                  v54,
                  0x26u,
                  (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                v7 = 0LL;
                v12 = &WPP_RECORDER_INITIALIZED;
              }
              *(_QWORD *)(*(_QWORD *)(v14 + 472) + 88LL) = *((_QWORD *)a2 + 11);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v45 = v7;
              }
              v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v12;
              if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v12 )
              {
                v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
                WPP_RECORDER_AND_TRACE_SF_qqq(
                  WPP_GLOBAL_Control->Logger,
                  v45,
                  v46,
                  *(void **)(v47 + 56744),
                  4u,
                  v54,
                  0x27u,
                  (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                v7 = 0LL;
              }
              v9 = v57;
              *((_QWORD *)a2 + 11) = v7;
            }
          }
        }
      }
      if ( *((_DWORD *)a1 + 24) == 4 )
      {
        v14 = v7;
      }
      v15 = IsProcessedByInputService((__int64)a1);
      v21 = v19;
      if ( !v15 )
      {
        v21 = v14;
      }
      if ( v21 )
      {
        if ( !v10 || v9 != v21 )
        {
          v16 = *(_QWORD *)(v21 + 472);
          v10 = *(struct tagQMSG **)(v16 + 48);
          if ( v10 && *((_DWORD *)a1 + 12) - *((_DWORD *)v10 + 12) >= 0 )
          {
            v16 += 40LL;
            v59 = v16;
          }
          else
          {
            v10 = (struct tagQMSG *)(v16 + 40);
            v59 = v16 + 40;
          }
        }
        v22 = *(struct tagQMSG **)v10;
        if ( *(_QWORD *)v10 )
        {
          v16 = *((unsigned int *)a1 + 12);
          do
          {
            if ( (int)v16 - *((_DWORD *)v22 + 12) < 0 )
            {
              break;
            }
            v10 = v22;
            v22 = *(struct tagQMSG **)v22;
          }
          while ( v22 );
        }
        *((_DWORD *)a1 + 25) &= 0xFFFE1FFF;
        InputTraceLogging::Delivery::UpdateISODState(a1, v16, v17, v18);
        v23 = a1;
        v24 = v59;
        v25 = a1;
        a1 = *(struct tagQMSG **)a1;
        v7 = 0LL;
        *(_QWORD *)v23 = *(_QWORD *)v10;
        if ( *(_QWORD *)v10 )
        {
          *((_QWORD *)v23 + 1) = *(_QWORD *)(*(_QWORD *)v10 + 8LL);
          *(_QWORD *)(*(_QWORD *)v10 + 8LL) = v25;
        }
        else
        {
          *((_QWORD *)v23 + 1) = *(_QWORD *)(v59 + 8);
          *(_QWORD *)(v59 + 8) = v23;
        }
        *(_QWORD *)v10 = v25;
        v56 = v25;
        ++*(_DWORD *)(v59 + 16);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v26 = 0;
        }
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v59);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v26,
            v27,
            *(void **)(v28 + 56744),
            v53,
            v54,
            0x29u,
            (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
          v7 = 0LL;
        }
        if ( *((_DWORD *)v25 + 24) && (*(_DWORD *)(*(_QWORD *)(v21 + 488) + 8LL) & 0x2000) == 0 )
        {
          SetWakeBit(v21, 8256LL);
          v7 = 0LL;
        }
        if ( v25 == *((struct tagQMSG **)a2 + 13) )
        {
          v33 = *(struct tagQ **)(v21 + 472);
          if ( a2 != v33 )
          {
            if ( !*((_QWORD *)v33 + 13) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v34 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v35 = 0;
              }
              if ( v34 || v35 )
              {
                v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
                WPP_RECORDER_AND_TRACE_SF_qqq(
                  WPP_GLOBAL_Control->Logger,
                  v34,
                  v35,
                  *(void **)(v51 + 56744),
                  5u,
                  v54,
                  0x2Au,
                  (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
                v7 = 0LL;
              }
              *(_QWORD *)(*(_QWORD *)(v21 + 472) + 104LL) = *((_QWORD *)a2 + 13);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v36 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v37 = 0;
            }
            if ( v36 || v37 )
            {
              v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v36,
                v37,
                *(void **)(v52 + 56744),
                5u,
                0x12u,
                0x2Bu,
                (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
              v7 = 0LL;
            }
            *((_QWORD *)a2 + 13) = 0LL;
          }
        }
        if ( !a1 )
        {
          break;
        }
        v10 = v56;
        v9 = v21;
        *((_QWORD *)a1 + 1) = 0LL;
      }
      else
      {
        if ( *(_QWORD *)a1 )
        {
          *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v19;
        }
        v29 = a1;
        a1 = *(struct tagQMSG **)a1;
        if ( v29 == *((struct tagQMSG **)a2 + 13) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v48 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v48 = v19;
          }
          if ( *(_QWORD *)&WPP_RECORDER_INITIALIZED == v20
            || (v49 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v19) )
          {
            v49 = v19;
          }
          if ( v48 || v49 )
          {
            v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v48,
              v49,
              *(void **)(v50 + 56744),
              5u,
              0x12u,
              0x28u,
              (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
            v19 = 0LL;
          }
          *((_QWORD *)a2 + 13) = v19;
        }
        CleanEventMessage(v29);
        FreeQEntry(v29, v30);
        v7 = 0LL;
        if ( !a1 )
        {
          break;
        }
        v9 = v57;
      }
      v8 = v55;
      v3 = a3;
    }
  }
  RedistributeDeferredMsgsOnQueue((__int64)a2);
}

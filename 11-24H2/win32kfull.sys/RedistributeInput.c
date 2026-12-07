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
  struct tagQMSG *v5; // r14
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // r10
  struct tagTHREADINFO *v8; // rdi
  __int64 v9; // rbx
  struct tagQMSG *v10; // r12
  __int64 v11; // rdx
  unsigned int *v12; // r11
  __int64 v13; // r8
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
  struct tagQMSG *v24; // rsi
  char v25; // r15
  char v26; // r12
  __int64 v27; // rax
  struct tagQMSG *v28; // rsi
  int v29; // eax
  __int64 v30; // rax
  struct tagQ *v31; // rax
  char v32; // r12
  char v33; // r15
  char v34; // si
  char v35; // di
  int v36; // eax
  struct tagQ *v37; // rdi
  __int64 v38; // rbp
  char v39; // bl
  char v40; // si
  __int64 v41; // r9
  __int64 UserSessionState; // rax
  char v43; // di
  char v44; // si
  __int64 v45; // rax
  char v46; // di
  char v47; // bl
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // [rsp+20h] [rbp-98h]
  __int64 v52; // [rsp+28h] [rbp-90h]
  struct tagTHREADINFO *v53; // [rsp+70h] [rbp-48h]
  struct tagQMSG *v54; // [rsp+78h] [rbp-40h]
  __int64 v55; // [rsp+C0h] [rbp+8h]
  __int64 v57; // [rsp+D8h] [rbp+20h]

  v3 = a3;
  v5 = a1;
  v6 = PtiCurrent((__int64)a1, (__int64)a2);
  v7 = 0LL;
  v53 = v6;
  v57 = 0LL;
  v8 = v6;
  v9 = 0LL;
  v10 = 0LL;
  if ( v5 )
  {
    while ( 1 )
    {
      v11 = *((_QWORD *)v5 + 13);
      v12 = &WPP_RECORDER_INITIALIZED;
      v13 = v11;
      if ( v11 && (*(_QWORD *)(v11 + 1376) & 0x20000000LL) != 0 && IsHiddenByInputService((__int64)v5) )
      {
        *(_QWORD *)(v11 + 1376) = v41 & 0xFFFFFFFFDFFFFFFFuLL;
        v13 = *((_QWORD *)v5 + 13);
      }
      if ( (*((_DWORD *)v8 + 344) & 0x40000) != 0 )
      {
        v29 = *((_DWORD *)v5 + 6);
        if ( (struct tagTHREADINFO *)v13 == v8 )
        {
          v36 = v29 - 256;
          if ( (!v36 || (unsigned int)(v36 - 1) <= 1) && v3 )
          {
            *((_QWORD *)v5 + 13) = v3;
          }
        }
        else if ( v29 == 513 || v29 == 516 )
        {
          LOBYTE(v11) = 1;
          v30 = HMValidateHandleNoSecure(*((_QWORD *)v5 + 2), v11);
          v7 = 0LL;
          v12 = &WPP_RECORDER_INITIALIZED;
          if ( v30 )
          {
            if ( *(struct tagTHREADINFO **)(v30 + 16) == v8 )
            {
              *((_QWORD *)v5 + 13) = v8;
            }
          }
        }
      }
      v14 = *((_QWORD *)v5 + 13);
      v55 = v9;
      if ( v5 == *((struct tagQMSG **)a2 + 13) )
      {
        v37 = *(struct tagQ **)(v14 + 472);
        if ( a2 != v37 && *((_QWORD *)v37 + 11) == v7 )
        {
          v38 = *((_QWORD *)a2 + 11);
          if ( v38 )
          {
            if ( *(struct tagQ **)(v38 + 472) == v37 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v39 = v7;
              }
              v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v12;
              if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v12 )
              {
                UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
                WPP_RECORDER_AND_TRACE_SF_qqq(
                  WPP_GLOBAL_Control->Logger,
                  v39,
                  v40,
                  *(void **)(UserSessionState + 56744),
                  4u,
                  v52,
                  0x26u,
                  (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                v7 = 0LL;
                v12 = &WPP_RECORDER_INITIALIZED;
              }
              *(_QWORD *)(*(_QWORD *)(v14 + 472) + 88LL) = *((_QWORD *)a2 + 11);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v43 = v7;
              }
              v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)v12;
              if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != v12 )
              {
                v45 = W32GetUserSessionState(WPP_GLOBAL_Control);
                WPP_RECORDER_AND_TRACE_SF_qqq(
                  WPP_GLOBAL_Control->Logger,
                  v43,
                  v44,
                  *(void **)(v45 + 56744),
                  4u,
                  v52,
                  0x27u,
                  (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                v7 = 0LL;
              }
              v9 = v55;
              *((_QWORD *)a2 + 11) = v7;
            }
          }
        }
      }
      if ( *((_DWORD *)v5 + 24) == 4 )
      {
        v14 = v7;
      }
      v15 = IsProcessedByInputService((__int64)v5);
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
          if ( v10 && *((_DWORD *)v5 + 12) - *((_DWORD *)v10 + 12) >= 0 )
          {
            v16 += 40LL;
            v57 = v16;
          }
          else
          {
            v10 = (struct tagQMSG *)(v16 + 40);
            v57 = v16 + 40;
          }
        }
        v22 = *(struct tagQMSG **)v10;
        if ( *(_QWORD *)v10 )
        {
          v16 = *((unsigned int *)v5 + 12);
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
        *((_DWORD *)v5 + 25) &= 0xFFFE1FFF;
        InputTraceLogging::Delivery::UpdateISODState(v5, v16, v17, v18);
        v23 = v5;
        v24 = v5;
        v5 = *(struct tagQMSG **)v5;
        v7 = 0LL;
        *(_QWORD *)v23 = *(_QWORD *)v10;
        if ( *(_QWORD *)v10 )
        {
          *((_QWORD *)v23 + 1) = *(_QWORD *)(*(_QWORD *)v10 + 8LL);
          *(_QWORD *)(*(_QWORD *)v10 + 8LL) = v24;
        }
        else
        {
          *((_QWORD *)v23 + 1) = *(_QWORD *)(v57 + 8);
          *(_QWORD *)(v57 + 8) = v23;
        }
        *(_QWORD *)v10 = v24;
        v54 = v24;
        ++*(_DWORD *)(v57 + 16);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v25 = 0;
        }
        v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            *(void **)(v27 + 56744),
            v51,
            v52,
            0x29u,
            (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
          v7 = 0LL;
        }
        if ( *((_DWORD *)v24 + 24) && (*(_DWORD *)(*(_QWORD *)(v21 + 488) + 8LL) & 0x2000) == 0 )
        {
          SetWakeBit(v21, 0x2040u);
          v7 = 0LL;
        }
        if ( v24 == *((struct tagQMSG **)a2 + 13) )
        {
          v31 = *(struct tagQ **)(v21 + 472);
          if ( a2 != v31 )
          {
            if ( !*((_QWORD *)v31 + 13) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v32 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v33 = 0;
              }
              if ( v32 || v33 )
              {
                v49 = W32GetUserSessionState(WPP_GLOBAL_Control);
                WPP_RECORDER_AND_TRACE_SF_qqq(
                  WPP_GLOBAL_Control->Logger,
                  v32,
                  v33,
                  *(void **)(v49 + 56744),
                  5u,
                  v52,
                  0x2Au,
                  (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
                v7 = 0LL;
              }
              *(_QWORD *)(*(_QWORD *)(v21 + 472) + 104LL) = *((_QWORD *)a2 + 13);
            }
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
              v50 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v34,
                v35,
                *(void **)(v50 + 56744),
                5u,
                0x12u,
                0x2Bu,
                (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
              v7 = 0LL;
            }
            *((_QWORD *)a2 + 13) = 0LL;
          }
        }
        if ( !v5 )
        {
          break;
        }
        v10 = v54;
        v9 = v21;
        *((_QWORD *)v5 + 1) = 0LL;
      }
      else
      {
        if ( *(_QWORD *)v5 )
        {
          *(_QWORD *)(*(_QWORD *)v5 + 8LL) = v19;
        }
        v28 = v5;
        v5 = *(struct tagQMSG **)v5;
        if ( v28 == *((struct tagQMSG **)a2 + 13) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v46 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v46 = v19;
          }
          if ( *(_QWORD *)&WPP_RECORDER_INITIALIZED == v20
            || (v47 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v19) )
          {
            v47 = v19;
          }
          if ( v46 || v47 )
          {
            v48 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v46,
              v47,
              *(void **)(v48 + 56744),
              5u,
              0x12u,
              0x28u,
              (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
            v19 = 0LL;
          }
          *((_QWORD *)a2 + 13) = v19;
        }
        CleanEventMessage(v28);
        FreeQEntry(v28);
        v7 = 0LL;
        if ( !v5 )
        {
          break;
        }
        v9 = v55;
      }
      v8 = v53;
      v3 = a3;
    }
  }
  RedistributeDeferredMsgsOnQueue((__int64)a2);
}

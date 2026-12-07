/*
 * XREFs of ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?EqualMsg@@YAHPEAUtagQMSG@@0@Z
 *     ?RemoveMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     DelQEntry
 *     Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD
 */

struct tagQMSG *__fastcall xxxSkipSysMsgEx(struct tagTHREADINFO *a1, struct tagQMSG *a2, int a3)
{
  struct tagQMSG *v3; // r13
  struct tagTHREADINFO *v4; // rsi
  __int64 i; // r15
  char v6; // di
  char v7; // r14
  char v8; // bp
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 v11; // r12
  char v12; // bp
  char v13; // bl
  __int64 v14; // rax
  char v16; // al
  unsigned int *v17; // r8
  int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rsi
  __int64 v21; // rbp
  int v22; // r14d
  int v23; // r12d
  __int64 v24; // r15
  __int64 v25; // r13
  __int64 v26; // rax
  char v27; // bl
  __int64 UserSessionState; // rax
  char v29; // bp
  char v30; // bl
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // [rsp+20h] [rbp-108h]
  __int64 v35; // [rsp+28h] [rbp-100h]
  __int64 v36; // [rsp+30h] [rbp-F8h]
  __int64 v37; // [rsp+38h] [rbp-F0h]
  char v38; // [rsp+68h] [rbp-C0h]
  char v39; // [rsp+B0h] [rbp-78h]
  int v40; // [rsp+B4h] [rbp-74h]
  char v41; // [rsp+B8h] [rbp-70h]
  __int64 v42; // [rsp+C0h] [rbp-68h]
  __int64 v43; // [rsp+C8h] [rbp-60h]
  __int64 v44; // [rsp+D0h] [rbp-58h]
  char v48; // [rsp+148h] [rbp+20h]

  v3 = a2;
  v4 = a1;
  i = *(_QWORD *)(*((_QWORD *)a1 + 59) + 104LL);
  v41 = i;
  if ( !i )
  {
    return 0LL;
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      5u,
      0x12u,
      0x19u,
      (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
  }
  InputTraceLogging::Delivery::RemoveMessage(v3, *((const struct tagQ **)v4 + 59));
  if ( !EqualMsg((struct tagQMSG *)i, v3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = &WPP_RECORDER_INITIALIZED;
    v48 = v16;
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = *(_DWORD *)(i + 48);
      v19 = *(_QWORD *)(i + 40);
      v20 = *(_QWORD *)(i + 32);
      v21 = *(_QWORD *)(i + 16);
      v22 = *(_DWORD *)(i + 24);
      v23 = *((_DWORD *)v3 + 12);
      v24 = *(_QWORD *)(i + 104);
      v25 = *((_QWORD *)v3 + 5);
      v42 = *((_QWORD *)a2 + 4);
      v43 = *((_QWORD *)a2 + 2);
      v40 = *((_DWORD *)a2 + 6);
      v44 = *((_QWORD *)a2 + 13);
      v26 = W32GetUserSessionState(a2, v9);
      v38 = v25;
      v3 = a2;
      WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD(
        WPP_GLOBAL_Control->Logger,
        v48,
        v39,
        *(void **)(v26 + 56744),
        v34,
        v35,
        v36,
        v37,
        (char)a2,
        v44,
        v40,
        v43,
        v42,
        v38,
        v23,
        v41,
        v24,
        v22,
        v21,
        v20,
        v19,
        v18);
      v4 = a1;
      v17 = &WPP_RECORDER_INITIALIZED;
      v6 = 1;
    }
    for ( i = *(_QWORD *)(*((_QWORD *)v4 + 59) + 40LL); i; i = *(_QWORD *)i )
    {
      if ( EqualMsg((struct tagQMSG *)i, v3) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v29 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == v17 || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v30 = 0;
        }
        if ( v29 || v30 )
        {
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v29,
            v30,
            *(void **)(v31 + 56744),
            5u,
            0x12u,
            0x1Bu,
            (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
            i);
        }
        goto LABEL_9;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v27 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == v17 || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v27 || v6 )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v6,
        *(void **)(v32 + 56744),
        5u,
        0x12u,
        0x1Cu,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids);
    }
    return 0LL;
  }
LABEL_9:
  v10 = *((_QWORD *)v4 + 59);
  v11 = *(_QWORD *)(v10 + 104);
  if ( i == v11 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v33 + 56744),
        5u,
        0x12u,
        0x1Du,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
        v10,
        v11);
    }
    *(_QWORD *)(*((_QWORD *)v4 + 59) + 104LL) = 0LL;
  }
  if ( !(unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(i + 100) & 0x10000000) != 0 )
  {
    v14 = *((_QWORD *)v4 + 59);
    if ( *(_WORD *)(v14 + 588) )
    {
      ++*(_WORD *)(v14 + 590);
    }
  }
  DelQEntry(*((_QWORD *)v4 + 59) + 40LL, i, a3);
  if ( a3 )
  {
    i = 0LL;
  }
  else
  {
    *(_QWORD *)(i + 8) = 0LL;
    *(_QWORD *)i = 0LL;
  }
  EtwTraceInputProcessDelay((__int64)v4);
  *(_DWORD *)(*((_QWORD *)v4 + 59) + 520LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (*((_DWORD *)v3 + 25) & 0x40000) == 0 )
  {
    UpdateKeyStateForMessage((__int64)v4, (__int64)v3);
    if ( i )
    {
      *(_DWORD *)(i + 100) |= 0x40000u;
    }
  }
  return (struct tagQMSG *)i;
}

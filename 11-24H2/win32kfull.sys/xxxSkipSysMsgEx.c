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
  __int64 v9; // r14
  __int64 v10; // r12
  char v11; // bp
  char v12; // bl
  __int64 v13; // rax
  char v15; // al
  unsigned int *v16; // r8
  int v17; // ebx
  __int64 v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // rbp
  int v21; // r14d
  int v22; // r12d
  __int64 v23; // r15
  __int64 v24; // r13
  __int64 v25; // rax
  char v26; // bl
  __int64 UserSessionState; // rax
  char v28; // bp
  char v29; // bl
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-108h]
  __int64 v34; // [rsp+28h] [rbp-100h]
  __int64 v35; // [rsp+30h] [rbp-F8h]
  __int64 v36; // [rsp+38h] [rbp-F0h]
  char v37; // [rsp+68h] [rbp-C0h]
  char v38; // [rsp+B0h] [rbp-78h]
  int v39; // [rsp+B4h] [rbp-74h]
  char v40; // [rsp+B8h] [rbp-70h]
  __int64 v41; // [rsp+C0h] [rbp-68h]
  __int64 v42; // [rsp+C8h] [rbp-60h]
  __int64 v43; // [rsp+D0h] [rbp-58h]
  char v47; // [rsp+148h] [rbp+20h]

  v3 = a2;
  v4 = a1;
  i = *(_QWORD *)(*((_QWORD *)a1 + 59) + 104LL);
  v40 = i;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      5u,
      0x12u,
      0x19u,
      (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
  }
  InputTraceLogging::Delivery::RemoveMessage(v3, *((const struct tagQ **)v4 + 59));
  if ( !EqualMsg((struct tagQMSG *)i, v3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v15 = 0;
    }
    v16 = &WPP_RECORDER_INITIALIZED;
    v47 = v15;
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = *(_DWORD *)(i + 48);
      v18 = *(_QWORD *)(i + 40);
      v19 = *(_QWORD *)(i + 32);
      v20 = *(_QWORD *)(i + 16);
      v21 = *(_DWORD *)(i + 24);
      v22 = *((_DWORD *)v3 + 12);
      v23 = *(_QWORD *)(i + 104);
      v24 = *((_QWORD *)v3 + 5);
      v41 = *((_QWORD *)a2 + 4);
      v42 = *((_QWORD *)a2 + 2);
      v39 = *((_DWORD *)a2 + 6);
      v43 = *((_QWORD *)a2 + 13);
      v25 = W32GetUserSessionState(a2);
      v37 = v24;
      v3 = a2;
      WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD(
        WPP_GLOBAL_Control->Logger,
        v47,
        v38,
        *(void **)(v25 + 56744),
        v33,
        v34,
        v35,
        v36,
        (char)a2,
        v43,
        v39,
        v42,
        v41,
        v37,
        v22,
        v40,
        v23,
        v21,
        v20,
        v19,
        v18,
        v17);
      v4 = a1;
      v16 = &WPP_RECORDER_INITIALIZED;
      v6 = 1;
    }
    for ( i = *(_QWORD *)(*((_QWORD *)v4 + 59) + 40LL); i; i = *(_QWORD *)i )
    {
      if ( EqualMsg((struct tagQMSG *)i, v3) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v28 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == v16 || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v29 = 0;
        }
        if ( v28 || v29 )
        {
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v30 + 56744),
            5u,
            0x12u,
            0x1Bu,
            (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
            i);
        }
        goto LABEL_9;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v26 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == v16 || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v26 || v6 )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v6,
        *(void **)(v31 + 56744),
        5u,
        0x12u,
        0x1Cu,
        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids);
    }
    return 0LL;
  }
LABEL_9:
  v9 = *((_QWORD *)v4 + 59);
  v10 = *(_QWORD *)(v9 + 104);
  if ( i == v10 )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( v11 || v12 )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v32 + 56744),
        5u,
        0x12u,
        0x1Du,
        (GUID *)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
        v9,
        v10);
    }
    *(_QWORD *)(*((_QWORD *)v4 + 59) + 104LL) = 0LL;
  }
  if ( !(unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(i + 100) & 0x10000000) != 0 )
  {
    v13 = *((_QWORD *)v4 + 59);
    if ( *(_WORD *)(v13 + 588) )
    {
      ++*(_WORD *)(v13 + 590);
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

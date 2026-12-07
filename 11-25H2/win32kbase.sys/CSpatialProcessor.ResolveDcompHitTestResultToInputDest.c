/*
 * XREFs of ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 * Callers:
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     __security_check_cookie
 *     ApiSetEditionUpdateInputTransformFromHitTest
 *     HMValidateHandleNoSecure
 *     IsMessageOnlyWindow
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

CInputDest *__fastcall CSpatialProcessor::ResolveDcompHitTestResultToInputDest(
        CInputDest *a1,
        _QWORD *a2,
        int a3,
        __int64 a4)
{
  void *v4; // rdi
  _QWORD *v6; // r12
  CInputDest *v7; // r13
  __int64 v8; // r8
  bool v9; // al
  char v10; // di
  char v11; // bl
  __int64 v13; // r13
  __int64 v14; // rax
  char v15; // bl
  char v16; // r14
  char v17; // bl
  char v18; // r14
  __int64 UserSessionState; // rax
  __int64 v20; // rax
  char v21; // r14
  char v22; // r12
  __int64 v23; // rbx
  __int64 v24; // rax
  char v25; // r14
  char v26; // r12
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rax
  char v30; // bl
  char v31; // r14
  __int64 v32; // rax
  char v33; // bl
  char v34; // r14
  __int64 v35; // rax
  void *v36; // r9
  char v37; // bl
  char v38; // r14
  void *v39; // r9
  __int64 v40; // [rsp+48h] [rbp-B8h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  _OWORD v44[8]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v45[7]; // [rsp+100h] [rbp+0h] BYREF

  v4 = (void *)a2[1];
  v42 = (__int64)v4;
  v6 = a2;
  v7 = a1;
  *(_QWORD *)&v44[0] = a4;
  if ( a3 == 6 || !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 133);
  }
  memset(v45, 0, sizeof(v45));
  if ( v4 )
  {
    v9 = CSpatialProcessor::ResolveInputSinkToINPUTDEST(v4, a3, (struct tagINPUTDEST *)v45);
    v10 = 1;
    if ( v9 )
    {
      if ( (v45[0] & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 177);
      }
      v13 = 0LL;
      if ( (unsigned int)IsMessageOnlyWindow(*(__int64 *)&v45[5]) )
      {
        if ( HIDWORD(v45[5]) != 2 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 188);
        }
        v14 = HMValidateHandleNoSecure(*v6, 1);
        v13 = v14;
        if ( v14 && *(char *)(*(_QWORD *)(v14 + 40) + 19LL) >= 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v15 = 0;
          }
          v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v36 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8) + 56728);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v15,
              v16,
              v36,
              4u,
              2u,
              0x10u,
              (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
              *(_QWORD *)&v45[5]);
          }
        }
        else
        {
          memset(&v44[1], 0, 0x70uLL);
          v45[0] = v44[1];
          v45[2] = v44[3];
          v45[1] = v44[2];
          v45[4] = v44[5];
          v45[3] = v44[4];
          v45[6] = v44[7];
          v45[5] = v44[6];
          v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v39 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8) + 56728);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v37,
              v38,
              v39,
              3u,
              2u,
              0xFu,
              (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
              v13);
          }
        }
      }
      if ( !LODWORD(v45[0]) )
      {
LABEL_23:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v17 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            *(void **)(UserSessionState + 56728),
            2u,
            2u,
            0x12u,
            (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
            v42);
        }
        v7 = a1;
        goto LABEL_31;
      }
      if ( (v45[0] & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v30 = 0;
      }
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8);
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 56728),
          4u,
          2u,
          0x11u,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
          v42,
          *(_QWORD *)&v45[5]);
      }
      ApiSetEditionUpdateInputTransformFromHitTest(
        (__int64)v45,
        v13,
        v42,
        -(v45[1] & 1),
        (__int64)(v6 + 2),
        (__int64)v44);
      v7 = a1;
    }
    if ( LODWORD(v45[0]) )
    {
LABEL_6:
      *(_QWORD *)&v45[6] = v6[11];
      DWORD2(v45[6]) = *((_DWORD *)v6 + 24);
      DWORD1(v45[0]) = *((_DWORD *)v6 + 25);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8);
        LODWORD(v40) = DWORD2(v45[6]);
        WPP_RECORDER_AND_TRACE_SF_qdd(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(v29 + 56728),
          4u,
          2u,
          0x13u,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
          *(_QWORD *)&v45[6],
          v40,
          DWORD1(v45[0]));
      }
      goto LABEL_10;
    }
    goto LABEL_23;
  }
  if ( !*v6 )
  {
    v10 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v33 = 0;
    }
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(v35 + 56728),
        2u,
        2u,
        0xEu,
        (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids);
    }
LABEL_31:
    if ( !LODWORD(v45[0]) )
    {
      goto LABEL_10;
    }
    goto LABEL_6;
  }
  v10 = 1;
  v20 = HMValidateHandleNoSecure(*v6, 1);
  if ( v20 )
  {
    LODWORD(v45[0]) |= 4u;
    DWORD2(v45[5]) |= 1u;
    HIDWORD(v45[5]) = 2;
    *(_QWORD *)&v45[5] = v20;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = *a2;
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v24 + 56728),
        4u,
        2u,
        0xCu,
        (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
        v23);
    }
    v6 = a2;
  }
  if ( LODWORD(v45[0]) )
  {
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v25 = 0;
  }
  v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = *a2;
    v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v8);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v28 + 56728),
      2u,
      2u,
      0xDu,
      (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
      v27);
    v6 = a2;
    goto LABEL_31;
  }
LABEL_10:
  CInputDest::CInputDest(v7, (const struct tagINPUTDEST *)v45);
  return v7;
}

/*
 * XREFs of ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 * Callers:
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?AddRoutedAwayTarget@CTouchProcessor@@AEAAXGVCInputDest@@@Z
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_HL
 */

void __fastcall CTouchProcessor::GenerateRoutedAwayMessages(
        PERESOURCE *a1,
        __int64 a2,
        CInputDest *a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  char v10; // si
  char v11; // dl
  char v12; // r8
  CTouchProcessor *v13; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  __int64 v15; // rdx
  struct CPointerMsgData *v16; // rdi
  char v17; // bl
  _UNKNOWN **v18; // r8
  char v19; // di
  __int64 v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // r14
  char v23; // bl
  char v24; // di
  __int64 v25; // rax
  __int16 *v26; // rbx
  int Message; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // bp
  char v31; // r15
  __int64 UserSessionState; // rax
  CInputDest *v33; // rax
  __int64 v34; // [rsp+28h] [rbp-D0h]
  __int64 v35; // [rsp+38h] [rbp-C0h]
  _BYTE v36[113]; // [rsp+50h] [rbp-A8h] BYREF
  int v37; // [rsp+C1h] [rbp-37h]
  __int16 v38; // [rsp+C5h] [rbp-33h]
  char v39; // [rsp+C7h] [rbp-31h]

  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xD9u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared(a1 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7444);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v13, a2);
  v16 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    v21 = CTouchProcessor::ReferenceFrame((__int64)a1, *((_DWORD *)NonConstMsgData + 7));
    v18 = 0LL;
    v22 = (__int64)v21;
    if ( v21 )
    {
      if ( *((_DWORD *)v16 + 8) >= *((_DWORD *)v21 + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7462);
      }
      v26 = (__int16 *)(*(_QWORD *)(v22 + 240) + 480LL * *((unsigned int *)v16 + 8));
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v26) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7464);
      }
      if ( v26[86] != *((_WORD *)v16 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7465);
      }
      v37 = 0;
      v38 = 0;
      v39 = 0;
      memset(v36, 0, sizeof(v36));
      Message = CTouchProcessor::GenerateMessage(
                  (__int64)a1,
                  (__int64)v26,
                  a2,
                  (const struct CPointerInputFrame *)v22,
                  0x252u,
                  a4,
                  a5,
                  a6,
                  (CInputDest *)v36);
      v30 = 0;
      if ( Message )
      {
        v33 = CInputDest::CInputDest((CInputDest *)v36, (const struct CInputDest *)(v26 + 176));
        CTouchProcessor::AddRoutedAwayTarget((__int64)a1, v26[86], v33);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v30 = WPP_GLOBAL_Control->Level >= 2u;
        }
        v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v28, v29);
          WPP_RECORDER_AND_TRACE_SF_HL(
            WPP_GLOBAL_Control->Logger,
            v30,
            v31,
            *(void **)(UserSessionState + 56728),
            2u,
            v34,
            0xDEu,
            v35);
        }
      }
      CTouchProcessor::UnreferenceFrame(a1, v22);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v15) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v10 = 0;
      }
      if ( (_BYTE)v15 || v10 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v10,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xDFu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 56728),
          4u,
          4u,
          0xDCu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
        v18 = 0LL;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v15) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v10 = 0;
      }
      if ( (_BYTE)v15 || v10 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v10,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xDDu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v17 = 0;
    }
    v18 = &WPP_RECORDER_INITIALIZED;
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v19,
        *(void **)(v20 + 56728),
        4u,
        4u,
        0xDAu,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      v18 = &WPP_RECORDER_INITIALIZED;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v15) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( (_BYTE)v15 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xDBu,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
  }
  CInputDest::~CInputDest(a3, v15, (__int64)v18);
}

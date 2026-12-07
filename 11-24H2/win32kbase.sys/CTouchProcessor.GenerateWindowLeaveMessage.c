/*
 * XREFs of ?GenerateWindowLeaveMessage@CTouchProcessor@@IEAAX_KVCInputDest@@KHHH@Z
 * Callers:
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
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

void __fastcall CTouchProcessor::GenerateWindowLeaveMessage(
        PERESOURCE *a1,
        __int64 a2,
        CInputDest *a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        int a7)
{
  char v11; // si
  char v12; // dl
  char v13; // r8
  CTouchProcessor *v14; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  __int64 v16; // rdx
  struct CPointerMsgData *v17; // rdi
  char v18; // bl
  _UNKNOWN **v19; // r8
  char v20; // di
  __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // r14
  char v24; // bl
  char v25; // di
  __int64 v26; // rax
  CPointerInfoNode *v27; // rbx
  int Message; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  char v31; // bp
  char v32; // r15
  __int64 UserSessionState; // rax
  __int64 v34; // [rsp+28h] [rbp-D0h]
  __int64 v35; // [rsp+38h] [rbp-C0h]
  _BYTE v36[113]; // [rsp+50h] [rbp-A8h] BYREF
  int v37; // [rsp+C1h] [rbp-37h]
  __int16 v38; // [rsp+C5h] [rbp-33h]
  char v39; // [rsp+C7h] [rbp-31h]

  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC9u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared(a1 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7140);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v14, a2);
  v17 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    v22 = CTouchProcessor::ReferenceFrame((__int64)a1, *((_DWORD *)NonConstMsgData + 7));
    v19 = 0LL;
    v23 = (__int64)v22;
    if ( v22 )
    {
      if ( *((_DWORD *)v17 + 8) >= *((_DWORD *)v22 + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7158);
      }
      v27 = (CPointerInfoNode *)(*(_QWORD *)(v23 + 240) + 480LL * *((unsigned int *)v17 + 8));
      if ( !(unsigned int)CPointerInfoNode::IsValid(v27) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7160);
      }
      if ( *((_WORD *)v27 + 86) != *((_WORD *)v17 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7161);
      }
      if ( !a5 )
      {
        v37 = 0;
        v38 = 0;
        v39 = 0;
        memset(v36, 0, sizeof(v36));
        Message = CTouchProcessor::GenerateMessage(
                    (__int64)a1,
                    (__int64)v27,
                    a2,
                    (const struct CPointerInputFrame *)v23,
                    0x24Au,
                    a4,
                    a6,
                    a7,
                    (CInputDest *)v36);
        v31 = 0;
        if ( !Message )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            v31 = WPP_GLOBAL_Control->Level >= 2u;
          }
          v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v30);
            WPP_RECORDER_AND_TRACE_SF_HL(
              WPP_GLOBAL_Control->Logger,
              v31,
              v32,
              *(void **)(UserSessionState + 56728),
              2u,
              v34,
              0xCEu,
              v35);
          }
        }
      }
      CTouchProcessor::UnreferenceFrame(a1, v23);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v16) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v16) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v11 = 0;
      }
      if ( (_BYTE)v16 || v11 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v11,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xCFu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 56728),
          2u,
          4u,
          0xCCu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
        v19 = 0LL;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v16) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v16) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v11 = 0;
      }
      if ( (_BYTE)v16 || v11 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v11,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xCDu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v19 = &WPP_RECORDER_INITIALIZED;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v20,
        *(void **)(v21 + 56728),
        4u,
        4u,
        0xCAu,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      v19 = &WPP_RECORDER_INITIALIZED;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v16) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v16) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( (_BYTE)v16 || v11 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v11,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xCBu,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
  }
  CInputDest::~CInputDest(a3, v16, (__int64)v19);
}

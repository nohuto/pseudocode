/*
 * XREFs of ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 *     ?GenerateWindowLeaveMessage@CTouchProcessor@@IEAAX_KVCInputDest@@KHHH@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     __security_check_cookie
 *     Feature_1563397432__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessAndUnreferencePreviousInput(
        CTouchProcessor *this,
        const struct CPointerInfoNode *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  int v6; // r12d
  char v7; // r14
  __int64 v8; // r13
  const struct CPointerInfoNode *v9; // r15
  char v11; // di
  char v12; // bl
  char v13; // r14
  __int64 UserSessionState; // rax
  char v15; // bl
  char v16; // r14
  __int64 v17; // rax
  struct CPointerMsgData *v18; // rbx
  _QWORD *v19; // rax
  _DWORD *v20; // rdx
  int v21; // eax
  CInputDest *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // ebx
  CInputDest *v26; // rax
  char v27; // r14
  CInputDest *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  CInputDest *v31; // rax
  _DWORD *v32; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  bool v34; // zf
  struct CPointerMsgData *NonConstMsgData; // [rsp+48h] [rbp-B8h]
  _BYTE v38[128]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v39[8]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v40[8]; // [rsp+160h] [rbp+60h] BYREF

  v6 = 0;
  v7 = 0;
  v8 = a3;
  v9 = a2;
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xBFu,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  memset(v38, 0, 113);
  if ( (*((_DWORD *)v9 + 45) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 56728),
        2u,
        4u,
        0xC0u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(a2) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( (_BYTE)a2 || v11 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        (char)a2,
        v11,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xC1u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    goto LABEL_93;
  }
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 56728),
        2u,
        4u,
        0xC2u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(a2) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( (_BYTE)a2 || v11 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        (char)a2,
        v11,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xC3u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    goto LABEL_93;
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(this, v8);
  v18 = NonConstMsgData;
  v19 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7));
  if ( !v19 )
  {
    goto LABEL_75;
  }
  v20 = (_DWORD *)(v19[30] + 480LL * *((unsigned int *)NonConstMsgData + 8));
  if ( (*v20 & 0x80u) == 0 )
  {
    v6 = 1;
    *v20 |= 0x80u;
  }
  CTouchProcessor::UnreferenceFrame((PERESOURCE *)this, (__int64)v19);
  if ( v6 )
  {
    v21 = *(_DWORD *)v9;
    if ( (*(_DWORD *)v9 & 0x1000) == 0 )
    {
      if ( (v21 & 8) != 0 )
      {
        if ( (v21 & 0x400) != 0 )
        {
          v22 = (CInputDest *)CInputDest::CInputDest(v39, *((_QWORD *)v9 + 24), *((_DWORD *)v9 + 111), 1);
          v7 = 1;
        }
        else
        {
          v22 = CInputDest::CInputDest((CInputDest *)v40, (const struct CPointerInfoNode *)((char *)v9 + 24));
          v7 = 2;
        }
        CInputDest::operator=((CInputDest *)v38, v22);
        if ( (v7 & 2) != 0 )
        {
          v7 &= ~2u;
          CInputDest::~CInputDest((CInputDest *)v40, v23, v24);
        }
        if ( (v7 & 1) != 0 )
        {
          v7 &= ~1u;
          CInputDest::~CInputDest((CInputDest *)v39, v23, v24);
        }
        v25 = -__CFSHR__(*(_DWORD *)v9, 7);
        v26 = CInputDest::CInputDest((CInputDest *)v39, (const struct CInputDest *)v38);
        CTouchProcessor::GenerateWindowLeaveMessage((PERESOURCE *)this, v8, v26, a4, v25, a5, a6);
        v18 = NonConstMsgData;
      }
      if ( (*(_DWORD *)v9 & 0x40) != 0 )
      {
        if ( (*(_DWORD *)v9 & 0x400) != 0
          && *((_DWORD *)v9 + 111)
          && !CInputDest::IsEqualByWindowHandle((__int64)v9 + 352, *((_QWORD *)v9 + 24), 0) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6966);
        }
        if ( (*(_DWORD *)v9 & 0x400) != 0 )
        {
          v27 = v7 | 4;
          v28 = (CInputDest *)CInputDest::CInputDest(v40, *((_QWORD *)v9 + 24), *((_DWORD *)v9 + 111), 1);
        }
        else
        {
          v27 = v7 | 8;
          v28 = CInputDest::CInputDest((CInputDest *)v39, (const struct CPointerInfoNode *)((char *)v9 + 24));
        }
        CInputDest::operator=((CInputDest *)v38, v28);
        if ( (v27 & 8) != 0 )
        {
          CInputDest::~CInputDest((CInputDest *)v39, v29, v30);
        }
        if ( (v27 & 4) != 0 )
        {
          CInputDest::~CInputDest((CInputDest *)v40, v29, v30);
        }
        v31 = CInputDest::CInputDest((CInputDest *)v39, (const struct CInputDest *)v38);
        CTouchProcessor::GenerateRoutedAwayMessages((PERESOURCE *)this, v8, v31, a4, a5, a6);
      }
    }
    v32 = (_DWORD *)((char *)v18 + 36);
  }
  else
  {
LABEL_75:
    v32 = (_DWORD *)((char *)NonConstMsgData + 36);
    if ( (*((_DWORD *)NonConstMsgData + 9) & 0x40) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6989);
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_1563397432__private_IsEnabledDeviceUsageNoInline();
  a3 = 0LL;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v34 = v6 == 0;
LABEL_81:
    if ( !v34 )
    {
      CTouchProcessor::UnreferenceMsgData((PERESOURCE *)this, v8, 1);
      a3 = 0LL;
    }
    goto LABEL_83;
  }
  if ( v6 )
  {
    v34 = (*v32 & 0x40) == 0;
    goto LABEL_81;
  }
LABEL_83:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( (_BYTE)a2 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC4u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
LABEL_93:
  CInputDest::~CInputDest((CInputDest *)v38, (__int64)a2, a3);
}

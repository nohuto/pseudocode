/*
 * XREFs of ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?ProcessPointerInfoNodeEnterLeave@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@K@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     __security_check_cookie
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qdqd
 */

__int64 __fastcall CTouchProcessor::ProcessEnterLeave(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        struct CPointerInfoNode *a3)
{
  char v3; // r12
  struct CPointerInfoNode *v7; // rsi
  char v8; // di
  char v9; // dl
  char v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  _UNKNOWN **v13; // r8
  char v14; // bl
  char v15; // si
  __int64 v16; // rax
  struct CPointerInfoNode *ValidNodeInFrame; // rax
  struct CPointerInfoNode *v18; // rbx
  char v19; // si
  char v20; // r15
  int v21; // ebx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  int v26; // eax
  CInputDest *v27; // rax
  __int64 v28; // rdx
  CInputDest *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rdx
  char v33; // bl
  _UNKNOWN **v34; // r8
  char v35; // si
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  WPP_TRACE_CONTROL_BLOCK **v39; // r8
  char v40; // bl
  _UNKNOWN **v41; // rdx
  char v42; // r15
  __int64 v43; // rax
  int v44; // eax
  char v45; // r13
  __int64 v46; // rax
  char v47; // r13
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+28h] [rbp-D8h]
  __int64 v53; // [rsp+38h] [rbp-C8h]
  __int64 v55[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56[14]; // [rsp+F0h] [rbp-10h] BYREF
  char v57; // [rsp+160h] [rbp+60h]
  __m128i v58[5]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v59; // [rsp+1C0h] [rbp+C0h] BYREF
  int v60; // [rsp+1CCh] [rbp+CCh]

  v3 = 0;
  v7 = 0LL;
  memset(v56, 0, sizeof(v56));
  v57 = 0;
  memset(v55, 0, 113);
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xAAu,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6579);
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid(a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6580);
  }
  if ( (*(_DWORD *)a3 & 0x400) == 0 && (*(_DWORD *)a3 & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6581);
  }
  if ( (*(_DWORD *)a3 & 0x400) == 0 && !*((_DWORD *)a3 + 6) && *((_DWORD *)a3 + 88) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6582);
  }
  if ( a2 )
  {
    if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v11, (__int64)a2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6599);
    }
    ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame(this, a2, *((_WORD *)a3 + 86), 0LL);
    v7 = ValidNodeInFrame;
    v18 = ValidNodeInFrame;
    if ( ValidNodeInFrame )
    {
      if ( (*(_DWORD *)ValidNodeInFrame & 0x80u) == 0 )
      {
        v26 = *(_DWORD *)ValidNodeInFrame;
        if ( (*(_DWORD *)v18 & 4) != 0 || (v26 & 0x400) != 0 )
        {
          v27 = (CInputDest *)CInputDest::CInputDest(v58, *((_QWORD *)v18 + 24), *((_DWORD *)v18 + 111), 1);
          CInputDest::operator=((CInputDest *)v55, v27);
          if ( v60 )
          {
            HMAssignmentUnlock(&v59, v28, (__int64)v13);
          }
        }
        else
        {
          CInputDest::operator=((__int64)v55, (__int64)v18 + 24, (__int64)v13);
        }
      }
      else
      {
        v7 = 0LL;
      }
    }
    else if ( !CPointerInfoNode::IsForManipulationThread(a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      v13 = &WPP_RECORDER_INITIALIZED;
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = *((unsigned __int16 *)a3 + 86);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(UserSessionState + 56728),
          4u,
          4u,
          0xADu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids,
          v21);
        v13 = &WPP_RECORDER_INITIALIZED;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v12) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v12) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( (_BYTE)v12 || v8 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v8,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xAEu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      goto LABEL_64;
    }
  }
  else
  {
    if ( !CPointerInfoNode::IsForManipulationThread(a3) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6589);
    }
    if ( !CPointerInfoNode::IsForManipulationThread(a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 56728),
          4u,
          4u,
          0xABu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v12) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v12) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( (_BYTE)v12 || v8 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v8,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xACu,
          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      }
LABEL_64:
      CInputDest::~CInputDest((CInputDest *)v55, v12, (__int64)v13);
      CInputDest::~CInputDest((CInputDest *)v56, v23, v24);
      return 0LL;
    }
  }
  if ( (*(_DWORD *)a3 & 0x400) != 0 )
  {
    v29 = (CInputDest *)CInputDest::CInputDest(v58, *((_QWORD *)a3 + 24), *((_DWORD *)a3 + 111), 1);
    CInputDest::operator=((CInputDest *)v56, v29);
    if ( v60 )
    {
      HMAssignmentUnlock(&v59, v30, v31);
    }
  }
  else
  {
    CInputDest::operator=((__int64)v56, (__int64)a3 + 24, (__int64)v13);
  }
  if ( CInputDest::operator==((int *)v55, (__int64)v56) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v33 = 0;
    }
    v34 = &WPP_RECORDER_INITIALIZED;
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v35,
        *(void **)(v36 + 56728),
        4u,
        4u,
        0xAFu,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
      v34 = &WPP_RECORDER_INITIALIZED;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v32) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v32) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( (_BYTE)v32 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xB0u,
        (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    }
    if ( HIDWORD(v55[11]) )
    {
      HMAssignmentUnlock(&v55[10], v32, (__int64)v34);
    }
    memset(v55, 0, 0x78uLL);
    if ( HIDWORD(v56[11]) )
    {
      HMAssignmentUnlock(&v56[10], v37, v38);
    }
    return 0LL;
  }
  v39 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v40 = 0;
  }
  v41 = &WPP_RECORDER_INITIALIZED;
  v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v43 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v40,
      v42,
      *(void **)(v43 + 56728),
      4u,
      4u,
      0xB1u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
    v41 = &WPP_RECORDER_INITIALIZED;
    v39 = &WPP_GLOBAL_Control;
  }
  if ( (*((_DWORD *)a3 + 1) & 0x200) != 0
    && ((v44 = *((_DWORD *)a3 + 45), (v44 & 4) != 0) || (v44 & 0x40000) != 0)
    && (v44 & 0x10000) == 0 )
  {
    *(_DWORD *)a3 |= 0x40u;
    if ( v7 )
    {
      *(_DWORD *)v7 |= 0x20u;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v3 = 1;
    }
    v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qdqd(WPP_GLOBAL_Control->Logger, v3, v45, *(void **)(v46 + 56728), v51, v52, 0xB3u, v53);
    }
  }
  else
  {
    *(_DWORD *)a3 |= 8u;
    if ( v7 )
    {
      *(_DWORD *)v7 |= 0x10u;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v3 = 1;
    }
    v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v48 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qdqd(WPP_GLOBAL_Control->Logger, v3, v47, *(void **)(v48 + 56728), v51, v52, 0xB2u, v53);
    }
  }
  if ( v7 )
  {
    if ( *((_DWORD *)v7 + 2) >= *((_DWORD *)a2 + 12) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6729);
    }
    *(_DWORD *)(160LL * *((unsigned int *)v7 + 2) + *((_QWORD *)a2 + 31) + 140) &= ~1u;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v41) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v41) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v39) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v39) = 0;
  }
  if ( (_BYTE)v41 || (_BYTE)v39 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)v41,
      (char)v39,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xB4u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  CInputDest::~CInputDest((CInputDest *)v55, (__int64)v41, (__int64)v39);
  CInputDest::~CInputDest((CInputDest *)v56, v49, v50);
  return 1LL;
}

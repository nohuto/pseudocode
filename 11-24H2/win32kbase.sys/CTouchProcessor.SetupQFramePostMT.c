/*
 * XREFs of ?SetupQFramePostMT@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@PEAPEAU2@_KVCInputDest@@H@Z
 * Callers:
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?InitializeQFrame@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K_KVCInputDest@@HK@Z
 *     ?InitializeQFrameCoalesceState@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@H@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetupQFramePostMT(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        struct CInputDest *a5,
        unsigned int a6)
{
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // bl
  char v11; // dl
  char v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdi
  unsigned int i; // esi
  CInputDest *v17; // rax
  CTouchProcessor *v18; // rcx
  _BYTE v20[128]; // [rsp+40h] [rbp-A8h] BYREF

  v9 = WPP_GLOBAL_Control;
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
      0x53u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced((__int64)v9, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3691);
  }
  v15 = *(_QWORD *)(a2 + 248);
  for ( i = 0; i < *(_DWORD *)(a2 + 48); ++i )
  {
    if ( (*(_DWORD *)(v15 + 140) & 0x10) == 0 )
    {
      if ( *(_DWORD *)v15 == -1 )
      {
        v17 = CInputDest::CInputDest((CInputDest *)v20, a5);
        CTouchProcessor::InitializeQFrame(a6, v15, i, a4, v17, a6);
LABEL_20:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (LOBYTE(v13) = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          LOBYTE(v13) = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v10 = 0;
        }
        if ( (_BYTE)v13 || v10 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v13,
            v10,
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            4u,
            0x54u,
            (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
        }
        goto LABEL_42;
      }
      if ( *(_QWORD *)(v15 + 8) == a4 )
      {
        goto LABEL_20;
      }
    }
    v15 += 160LL;
  }
  v15 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(v15 + 8) = a4;
  CInputDest::operator=(v15 + 16, (__int64)a5, v14);
  if ( *(_DWORD *)(v15 + 144) != 22 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3733);
  }
  CTouchProcessor::InitializeQFrameCoalesceState(v18, (struct CPointerQFrame *)v15, a6);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v13) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v13) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( (_BYTE)v13 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x55u,
      (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
LABEL_42:
  CInputDest::~CInputDest(a5, v13, v14);
  return v15;
}

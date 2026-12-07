/*
 * XREFs of ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 * Callers:
 *     ?ForwardInertiaFrameToManipulationThread@CTouchProcessor@@SAXPEBUCPointerInputFrame@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?BuildManipulationInputInfo@CTouchProcessor@@QEAAXPEAUtagMANIPULATION_INPUT_INFO@@IPEBUCPointerInputFrame@@@Z
 *     ?CalcManipulationInputInfoSize@CTouchProcessor@@AEAAKK@Z
 *     ?CountMTNodesReadyForRouting@CTouchProcessor@@AEAAIPEBUCPointerInputFrame@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SendFrameToUserMode@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@KAEBUtagMANIPULATION_INPUT_INFO@@@Z
 *     ?SendFrameToUserMode@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     HMValidateHandleNoSecure
 *     isChildPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

int __fastcall CTouchProcessor::ForwardInputToManipulationThread(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // r15d
  CTouchProcessor *v7; // rcx
  unsigned int v8; // r14d
  char *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // bl
  _UNKNOWN **v14; // rax
  char v15; // di
  __int64 UserSessionState; // rax
  _DWORD *v17; // r12
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  _DWORD *v22; // r13
  CTouchProcessor *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // di
  char v27; // r15
  __int128 v28; // xmm1
  unsigned int v29; // r12d
  PERESOURCE *v30; // rcx
  _QWORD *v31; // rsi
  _QWORD *v32; // rax
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rbx
  char v36; // cf
  __int64 v38; // [rsp+58h] [rbp-71h]
  PERESOURCE *v39; // [rsp+60h] [rbp-69h]
  _DWORD *v40; // [rsp+68h] [rbp-61h]
  __int64 v41; // [rsp+70h] [rbp-59h] BYREF
  int v42; // [rsp+78h] [rbp-51h]
  int v43; // [rsp+7Ch] [rbp-4Dh]
  int v44; // [rsp+80h] [rbp-49h]
  int v45; // [rsp+84h] [rbp-45h]
  __int128 v46; // [rsp+90h] [rbp-39h]
  __int128 v47; // [rsp+A0h] [rbp-29h]
  __int16 v48; // [rsp+130h] [rbp+67h]
  unsigned int v50; // [rsp+148h] [rbp+7Fh]

  v6 = CTouchProcessor::CountMTNodesReadyForRouting((CTouchProcessor *)a1, (const struct CPointerInputFrame *)a2);
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3134);
  }
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3135);
  }
  v7 = (CTouchProcessor *)(v6 - 1);
  if ( (unsigned __int64)(240LL * (_QWORD)v7) > 0xFFFFFFFF || (v8 = 240 * (_DWORD)v7 + 408, v8 < 0x198) )
  {
    v8 = 0;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3147);
  }
  if ( (unsigned __int64)v8 > *(_QWORD *)(a1 + 136) )
  {
    v9 = *(char **)(a1 + 128);
    if ( v9 )
    {
      GreDeleteFastMutex(v9);
      *(_QWORD *)(a1 + 128) = 0LL;
      *(_QWORD *)(a1 + 136) = 0LL;
    }
    v10 = Win32AllocPoolZInitImpl(256LL, v8, 1835624789LL);
    *(_QWORD *)(a1 + 128) = v10;
    if ( !v10 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3159);
    }
    if ( !*(_QWORD *)(a1 + 128) )
    {
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v14 = &WPP_RECORDER_INITIALIZED;
      v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
        LODWORD(v14) = WPP_RECORDER_AND_TRACE_SF_D(
                         WPP_GLOBAL_Control->Logger,
                         v13,
                         v15,
                         *(void **)(UserSessionState + 56728),
                         2u,
                         4u,
                         0x4Eu,
                         (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids,
                         v8);
      }
      return (int)v14;
    }
    *(_QWORD *)(a1 + 136) = v8;
  }
  v17 = *(_DWORD **)(a1 + 128);
  v40 = v17;
  *v17 = a3;
  v50 = CTouchProcessor::CalcManipulationInputInfoSize(v7, v6);
  if ( v8 <= v50 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3172);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v22 = v17 + 2;
  *(LARGE_INTEGER *)((isChildPartition(v20, v19, v21) ? 0x48 : 0) + a2 + 104) = PerformanceCounter;
  CTouchProcessor::BuildManipulationInputInfo(
    v23,
    (struct tagMANIPULATION_INPUT_INFO *)(v17 + 2),
    v50,
    (const struct CPointerInputFrame *)a2);
  InputTraceLogging::TelemetryDebug::Pointer::SendFrameToUserMode(
    (const struct TELEMETRY_POINTER_FRAME_TIMES *)(a2 + 72),
    v24,
    v25);
  InputTraceLogging::Pointer::SendFrameToUserMode(
    (const struct CPointerInputFrame *)a2,
    v6,
    (const struct tagMANIPULATION_INPUT_INFO *)(v17 + 2));
  SendMessageTo(7LL, v17, v8);
  v26 = 0;
  v27 = 0;
  v28 = *(_OWORD *)(v17 + 46);
  v46 = *(_OWORD *)(v17 + 42);
  v47 = v28;
  if ( !v17[39] )
  {
    goto LABEL_42;
  }
  v29 = 0;
  v30 = (PERESOURCE *)(a1 + 32);
  v39 = (PERESOURCE *)(a1 + 32);
  v31 = (_QWORD *)(a1 + 64);
  do
  {
    v38 = 60LL * v29;
    v48 = v22[v38 + 41];
    if ( !tagDomLock::IsLockedShared(v30) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8549);
    }
    v32 = (_QWORD *)*v31;
    if ( (_QWORD *)*v31 != v31 )
    {
      while ( *((_WORD *)v32 + 16) != v48 )
      {
        v32 = (_QWORD *)*v32;
        if ( v32 == v31 )
        {
          goto LABEL_35;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)v32 + 9, 1u);
      if ( *((int *)v32 + 9) <= 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3200);
      }
    }
LABEL_35:
    v33 = v22[v38 + 43];
    v30 = v39;
    if ( (v33 & 2) != 0 )
    {
      v27 = 1;
    }
    if ( (v33 & 4) != 0 )
    {
      v26 = 1;
    }
    ++v29;
  }
  while ( v29 < v22[37] );
  v17 = v40;
  if ( !v26 )
  {
LABEL_42:
    if ( (_DWORD)v46 != 3 || !v27 )
    {
      v34 = HMValidateHandleNoSecure(v47, 19);
      if ( v34 && (v35 = *(_QWORD *)(v34 + 480)) != 0 )
      {
        v44 = *(_DWORD *)(v35 + 976);
        v36 = v22[38] & 1;
        v45 = 0;
        v41 = v47;
        v43 = -v36;
        v42 = v46;
        SendMessageTo(19LL, &v41, 24LL);
        *(_DWORD *)(v35 + 980) = 0;
      }
      else if ( HIDWORD(v46) != 0x800000 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3242);
      }
    }
  }
  LODWORD(v14) = (unsigned int)memset(v17, 0, v8);
  return (int)v14;
}

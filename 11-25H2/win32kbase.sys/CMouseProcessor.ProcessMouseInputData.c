/*
 * XREFs of ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CoalesceInput@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?CollectMousePacketPerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePacketPerf@@@Z
 *     ?CommitMousePosAndMoveCursor@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@@Z
 *     ?ContainsMotionData@MouseInputDataEx@CMouseProcessor@@QEBA_NXZ
 *     ?ConvertExplicitCoordinatesToAbsolute@MouseInputDataEx@CMouseProcessor@@QEAAXXZ
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?GetPublicExtraInfo@MouseInputDataEx@CMouseProcessor@@QEBA_KXZ
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 *     ?ShouldCoalesceMouseInputData@CMouseProcessor@@AEBA_NPEBVMouseInputDataEx@1@PEBU_MOUSE_INPUT_DATA@@PEBUMouseInputProcessingState@@@Z
 *     ?SynchronizePendingCursorPosition@CMouseProcessor@@AEAAXPEAUtagPOINT@@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     EvaluateMouseEventForCompositionFrameRateBoost
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::ProcessMouseInputData(
        CMouseProcessor *this,
        struct CMouseProcessor::MouseInputDataEx *a2,
        struct tagPOINT *a3,
        struct _MousePacketPerf *a4,
        const struct _MOUSE_INPUT_DATA *a5,
        const struct tagUIPI_INFO_INT *a6)
{
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __m128i *UnionRegion; // rax
  __int64 v15; // rcx
  __m128i v16; // xmm6
  int v17; // edi
  __int64 v18; // rdx
  __int64 UserSessionState; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // edi
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 PublicExtraInfo; // rdi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  CMouseProcessor *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  _OWORD v51[46]; // [rsp+30h] [rbp-318h] BYREF
  __int64 v52; // [rsp+358h] [rbp+10h] BYREF
  void **v53; // [rsp+368h] [rbp+20h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v53, "ProcessMouseInputData", 0LL);
  Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  *(LARGE_INTEGER *)a4 = KeQueryPerformanceCounter(0LL);
  if ( (unsigned int)Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::SynchronizePendingCursorPosition(this, a3);
  }
  v10 = (*((_BYTE *)a2 + 2) & 0x50) == 0;
  v52 = *(_QWORD *)((char *)this + 4188);
  if ( v10 )
  {
    LOBYTE(v11) = CMouseProcessor::MouseInputDataEx::ContainsMotionData(a2);
    EvaluateMouseEventForCompositionFrameRateBoost(v11, *((unsigned __int16 *)a2 + 2));
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 8) )
  {
    CMouseProcessor::QueueMouseEvent(
      this,
      a2,
      (struct MouseInputProcessingState *)a3,
      (const struct _SUBPIXELS *)&v52,
      a6,
      0LL);
    goto LABEL_16;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 4) )
  {
    *a3 = *(struct tagPOINT *)((char *)a2 + 12);
    v52 = 0LL;
    UnionRegion = (__m128i *)InputConfig::Mouse::GetUnionRegion(v51, v12, v13);
    v15 = UnionRegion->m128i_u32[2];
    v16 = *UnionRegion;
    LOWORD(v15) = v15 - _mm_cvtsi128_si32(*UnionRegion) - 1;
    v17 = LOWORD(a3->x) | ((unsigned __int16)v15 << 16);
    UserSessionState = W32GetUserSessionState(v15, v18);
    v22 = 3LL * *(unsigned int *)(W32GetUserSessionState(v21, v20) + 15748);
    v23 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v16, 12));
    *(_DWORD *)(UserSessionState + 8 * v22 + 15752) = v17;
    LOWORD(v23) = v23 - _mm_cvtsi128_si32(_mm_srli_si128(v16, 4)) - 1;
    v24 = LOWORD(a3->y) | ((unsigned __int16)v23 << 16);
    v25 = W32GetUserSessionState(v23, v22);
    v28 = *(unsigned int *)(W32GetUserSessionState(v27, v26) + 15748);
    *(_DWORD *)(v25 + 24 * v28 + 15756) = v24;
    v29 = *((_DWORD *)a2 + 12);
    v30 = W32GetUserSessionState(v28, 3 * v28);
    *(_DWORD *)(v30 + 24LL * *(unsigned int *)(W32GetUserSessionState(v32, v31) + 15748) + 15760) = v29;
    PublicExtraInfo = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
    v36 = W32GetUserSessionState(v35, v34);
    v39 = 3 * (*(unsigned int *)(W32GetUserSessionState(v38, v37) + 15748) + 657LL);
    *(_QWORD *)(v36 + 8 * v39) = PublicExtraInfo;
    LODWORD(v36) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v39, v40) + 15748) + 1) & 0x3F;
    *(_DWORD *)(W32GetUserSessionState(v42, v41) + 15748) = v36;
    CMouseProcessor::MouseInputDataEx::ConvertExplicitCoordinatesToAbsolute(a2);
  }
  else
  {
    CMouseProcessor::GetMouseCoord(this, a2, a3, (struct _SUBPIXELS *)&v52);
  }
  if ( !CMouseProcessor::ShouldCoalesceMouseInputData(v43, a2, a5, (const struct MouseInputProcessingState *)a3) )
  {
    CMouseProcessor::CommitMousePosAndMoveCursor(this, a2, (struct MouseInputProcessingState *)a3, a4);
    CMouseProcessor::QueueMouseEvent(
      this,
      a2,
      (struct MouseInputProcessingState *)a3,
      (const struct _SUBPIXELS *)&v52,
      a6,
      a3);
    *a3 = *(struct tagPOINT *)(W32GetUserSessionState(v48, v47) + 20368);
LABEL_16:
    *((LARGE_INTEGER *)a4 + 1) = KeQueryPerformanceCounter(0LL);
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 520, 0);
    MousePerfSummary::CollectMousePacketPerfTelemetry((LARGE_INTEGER *)this + 442, a4, v49, v50);
    W32ReleasePushLockExclusiveEx((CMouseProcessor *)((char *)this + 4160), 0);
    goto LABEL_17;
  }
  InputTraceLogging::Mouse::CoalesceInput(*((_QWORD *)a2 + 7), v44, v45, v46);
  if ( (*((_BYTE *)a2 + 2) & 1) == 0 )
  {
    if ( *((_WORD *)a2 + 2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2999);
    }
    a3[1].x += *((_DWORD *)a2 + 3);
    a3[1].y += *((_DWORD *)a2 + 4);
  }
LABEL_17:
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v53);
}

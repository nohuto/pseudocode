/*
 * XREFs of ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?AddInputToList@BufferedMouseInputList@CMouseProcessor@@QEAA_NAEBVCMouseEvent@2@AEAVCInputDest@@AEBUInputDeliveryContext@2@PEA_K@Z
 *     ?ConvertCoordinatesWithRoundingNoBounding@@YAHJJJJJPEAJ@Z
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@2@@Z
 *     ?SendToUserMode@Mouse@InputTraceLogging@@SAXPEBU_MIT_MOUSE_INPUT_MESSAGE@@AEBVCInputDest@@W4INPUT_DESTINATION_ROUTING_MODE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionGetInputTransform
 *     IsMiPActive
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetVirtualDesktopPhysicalSize
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CMouseProcessor::ForwardInputToISM(
        __int64 a1,
        __int64 a2,
        const struct CMouseProcessor::CMouseEvent *a3,
        struct CMouseProcessor::InputDeliveryContext *a4,
        __int64 *a5,
        int a6,
        int a7,
        __int64 a8)
{
  int v8; // r13d
  char v9; // si
  bool v13; // al
  __int64 v15; // rcx
  unsigned __int128 v16; // rax
  __int64 v17; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  bool v19; // zf
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  __m128i *UnionRegion; // rax
  __int64 v26; // r10
  unsigned __int64 v27; // xmm1_8
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdi
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  int v59; // eax
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 UserSessionState; // rax
  __int64 v68; // rbx
  __int64 v69; // rdx
  __int64 v70; // rcx
  int v71; // edi
  __int64 v72; // rbx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  int (*v77)(void); // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  void (__fastcall *v82)(__int64); // rax
  char v83; // bl
  __int64 v84; // rax
  LONG plResult[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct CMouseProcessor::InputDeliveryContext *v86; // [rsp+50h] [rbp-B8h] BYREF
  PERESOURCE *v87; // [rsp+58h] [rbp-B0h]
  __int64 v88; // [rsp+60h] [rbp-A8h]
  __int64 *v89; // [rsp+68h] [rbp-A0h]
  _QWORD v90[3]; // [rsp+70h] [rbp-98h]
  _BYTE v91[16]; // [rsp+88h] [rbp-80h] BYREF
  PERESOURCE *v92[8]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v93[45]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v94[38]; // [rsp+3A8h] [rbp+2A0h] BYREF

  v8 = *(_DWORD *)(a2 + 4);
  v9 = 1;
  v86 = a4;
  v88 = a1;
  v89 = a5;
  v13 = v8 == 1 || v8 == 4;
  if ( (unsigned int)(v8 - 2) > 1 && !v13 )
  {
    return 1LL;
  }
  memset(v94, 0, sizeof(v94));
  v15 = *((_QWORD *)a3 + 1);
  v94[0] = *(_QWORD *)(v15 + 8);
  *((_QWORD *)&v16 + 1) = *(_QWORD *)(v15 + 88);
  if ( !*((_QWORD *)&v16 + 1) )
  {
    v16 = ((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  }
  v17 = *((_QWORD *)a3 + 1);
  v94[4] = *((_QWORD *)&v16 + 1);
  PerformanceCounter = *(LARGE_INTEGER *)(v17 + 96);
  if ( !PerformanceCounter.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v17 = *((_QWORD *)a3 + 1);
  }
  v19 = *((_DWORD *)a3 + 4) == 3;
  v94[5] = PerformanceCounter.QuadPart;
  if ( v19 )
  {
    v20 = *(_DWORD *)(a1 + 4172);
  }
  else
  {
    v20 = *(_DWORD *)(a1 + 4168);
  }
  HIDWORD(v94[37]) = v20;
  LOWORD(v94[1]) = *(_WORD *)(v17 + 24);
  WORD1(v94[1]) = *(_WORD *)(v17 + 36);
  LODWORD(v94[2]) = *(_DWORD *)(v17 + 32);
  HIDWORD(v94[3]) = *(_DWORD *)(v17 + 40);
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD *))(*(_QWORD *)a3 + 24LL))(a3, &v94[1]);
  v94[7] = *a5;
  *(_OWORD *)&v90[1] = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v91, v21, v22);
  UnionRegion = (__m128i *)InputConfig::Mouse::GetUnionRegion(v93, v23, v24);
  plResult[1] = 0;
  v26 = UnionRegion->m128i_i64[0];
  v27 = _mm_srli_si128(*UnionRegion, 8).m128i_u64[0];
  v28 = _mm_cvtsi128_si32(*(__m128i *)&v90[1]);
  v29 = (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v90[1], 8)) - v28)
      * (__int64)(int)(LODWORD(v94[7]) - UnionRegion->m128i_i64[0]);
  v30 = (int)(v27 - UnionRegion->m128i_i64[0]);
  v31 = 2 * v29;
  if ( v29 <= 0 )
  {
    v32 = v31 - v30;
  }
  else
  {
    v32 = v30 + v31;
  }
  v33 = 0xFFFFFFFFLL;
  v34 = v32 / (2 * v30) + v28;
  if ( (unsigned __int64)(v34 + 0x80000000LL) <= 0xFFFFFFFF )
  {
    plResult[0] = v34;
    ConvertCoordinatesWithRoundingNoBounding(
      SHIDWORD(v26),
      SHIDWORD(v27),
      SHIDWORD(v90[1]),
      SHIDWORD(v90[2]),
      SHIDWORD(v94[7]),
      &plResult[1]);
    v94[8] = *(_QWORD *)plResult;
  }
  v35 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&v94[9] = *(_OWORD *)a2;
  LODWORD(v94[23]) = a6;
  *(_OWORD *)&v94[13] = *(_OWORD *)(a2 + 32);
  LODWORD(v94[24]) = a7;
  v36 = *(_OWORD *)(a2 + 64);
  *(_OWORD *)&v94[11] = v35;
  v37 = *(_OWORD *)(a2 + 48);
  *(_OWORD *)&v94[17] = v36;
  v38 = *(_OWORD *)(a2 + 96);
  *(_OWORD *)&v94[15] = v37;
  v39 = *(_OWORD *)(a2 + 80);
  *(_OWORD *)&v94[21] = v38;
  *(_OWORD *)&v94[19] = v39;
  v42 = a8 | 1;
  if ( (*(_BYTE *)(W32GetUserSessionState(v34, v33) + 15356) & 4) == 0 )
  {
    v42 = a8;
  }
  v45 = v42 | 2;
  if ( (*(_BYTE *)(W32GetUserSessionState(v41, v40) + 15356) & 0x10) == 0 )
  {
    v45 = v42;
  }
  v48 = v45 | 0x10;
  if ( (*(_BYTE *)(W32GetUserSessionState(v44, v43) + 15357) & 1) == 0 )
  {
    v48 = v45;
  }
  v51 = v48 | 0x20;
  if ( (*(_BYTE *)(W32GetUserSessionState(v47, v46) + 15357) & 4) == 0 )
  {
    v51 = v48;
  }
  LOBYTE(v53) = *(_BYTE *)(W32GetUserSessionState(v50, v49) + 15357);
  v54 = v51 | 0x40;
  v94[19] = 0LL;
  if ( (v53 & 0x10) == 0 )
  {
    v54 = v51;
  }
  v94[25] = v54;
  if ( (*(_BYTE *)(W32GetUserSessionState(v53, v52) + 15360) & 4) != 0 )
  {
    LODWORD(v94[35]) |= 8u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v56, v55) + 15360) & 1) != 0 )
  {
    LODWORD(v94[35]) |= 4u;
  }
  v59 = *((_DWORD *)a3 + 4);
  if ( v59 == 1 )
  {
    if ( *(_DWORD *)(*((_QWORD *)a3 + 1) + 192LL) == 1 )
    {
      LODWORD(v94[34]) |= 1u;
    }
  }
  else if ( v59 == 3 )
  {
    v68 = *(_QWORD *)(W32GetUserSessionState(v58, v57) + 17776);
    CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
      (CInpLockGuardExclusiveIfNeeded *)v92,
      (PERESOURCE *)(v68 + 8),
      0LL);
    v71 = (*(_DWORD *)v68)++;
    if ( v71 == -1 )
    {
      *(_DWORD *)v68 = 1;
      v72 = *(_QWORD *)(W32GetUserSessionState(v70, v69) + 20328);
      v77 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v74, v73, v75, v76) + 48) + 5992LL);
      if ( v77 )
      {
        if ( v77() >= 0 )
        {
          v82 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v79, v78, v80, v81) + 48)
                                               + 6000LL);
          if ( v82 )
          {
            v82(v72);
          }
        }
      }
    }
    CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v92);
    HIDWORD(v94[34]) = v71;
  }
  ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)a2);
  if ( ThreadInfo )
  {
    HIDWORD(v94[23]) = IsMiPActive((__int64)ThreadInfo, 0LL);
  }
  ApiSetEditionGetInputTransform(a2, (__int64)&v94[26], v61, v62);
  if ( v8 != 2 )
  {
    goto LABEL_37;
  }
  if ( (unsigned int)(v8 - 2) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10067);
  }
  if ( CMouseProcessor::BufferedMouseInputList::AddInputToList(
         (CMouseProcessor::BufferedMouseInputList *)(v88 + 4552),
         a3,
         (struct CInputDest *)a2,
         v86,
         &v94[6]) )
  {
LABEL_37:
    v86 = 0LL;
    v87 = (PERESOURCE *)(W32GetUserSessionState(v64, v63) + 19832);
    ExEnterCriticalRegionAndAcquireResourceShared(*v87);
    InputConfig::Mouse::RegionFromPoint(*v89, &v86, 0);
    if ( v86 )
    {
      *(_OWORD *)((char *)&v94[35] + 4) = *(_OWORD *)v86;
    }
    ExReleaseResourceAndLeaveCriticalRegion(*v87);
    InputTraceLogging::Mouse::SendToUserMode((__int64)v94, a2, v8);
    UserSessionState = W32GetUserSessionState(v66, v65);
    InputExtensibilityCallout::CoreMsgSendMessage(*(_QWORD *)(UserSessionState + 17432), 15, v94, 0x130u);
    if ( v8 == 2 )
    {
      if ( *(_DWORD *)a2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10104);
      }
    }
    return (unsigned int)(v8 - 2) > 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v83 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v84 = W32GetUserSessionState(WPP_GLOBAL_Control, v63);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v83,
        *(void **)(v84 + 56728),
        2u,
        6u,
        0x3Fu,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
    InputTraceLogging::Mouse::DropInput(*(_QWORD *)(*((_QWORD *)a3 + 1) + 96LL), 20LL);
    return 2LL;
  }
}

/*
 * XREFs of ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 * Callers:
 *     ?ProcessInput@CMouseSensor@@EEAAJPEAXKK0@Z
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@PEB_K@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CollectMousePerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePerf@@@Z
 *     ?CreateForNaturalHardware@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?HandleMouseForLegacyTouchpad@CMouseProcessor@@AEAAXPEAU_MOUSE_INPUT_DATA@@PEAUDEVICEINFO@@@Z
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?ProcessInput@Mouse@InputTraceLogging@@SAXPEBURIMDEV@@PEBVMouseInputDataEx@CMouseProcessor@@_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynchronizeCursorPosition@RootCursorAsync@CMouseProcessor@@QEAAXXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     ApiSetEditionStopSonar
 *     EtwTraceMouseInputApc
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     isChildPartition
 *     IsMouseIVEnabled
 *     ResetAccessibilityCountersOnMouseInput
 *     UpconvertTime
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CMouseProcessor::ProcessInput(CMouseProcessor *a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v7; // rbx
  LARGE_INTEGER *v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // r14d
  char v30; // bl
  char v31; // di
  __int64 UserSessionState; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned __int64 v36; // rcx
  __int64 v37; // rdi
  unsigned int v38; // ecx
  unsigned __int64 v39; // rax
  __int64 v40; // r9
  unsigned __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // edi
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  int v49; // edi
  bool v50; // zf
  __int16 v51; // cx
  ULONG_PTR v52; // rax
  LARGE_INTEGER v53; // xmm1_8
  __int128 v54; // xmm0
  __int64 v55; // r9
  __int64 v56; // rdx
  char v57; // di
  char v58; // si
  void *v59; // r9
  __int64 v61; // rdx
  char v62; // di
  char v63; // si
  void *v64; // r9
  unsigned __int64 v65; // [rsp+50h] [rbp-B0h]
  int v67; // [rsp+60h] [rbp-A0h]
  unsigned int v68; // [rsp+64h] [rbp-9Ch]
  __int64 v69; // [rsp+68h] [rbp-98h]
  struct _MOUSE_INPUT_DATA *v70; // [rsp+70h] [rbp-90h]
  ULONG_PTR v71; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER v72; // [rsp+80h] [rbp-80h]
  void **v73; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v74[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v75; // [rsp+A0h] [rbp-60h]
  __int64 v76; // [rsp+B0h] [rbp-50h]
  __int64 v77; // [rsp+B8h] [rbp-48h]
  __int64 v78; // [rsp+C0h] [rbp-40h]
  LARGE_INTEGER PerformanceCounter; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER v80; // [rsp+D0h] [rbp-30h]
  int v81; // [rsp+D8h] [rbp-28h]
  int v82; // [rsp+DCh] [rbp-24h]
  __int128 v83; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER v84; // [rsp+F0h] [rbp-10h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+100h] [rbp+0h] BYREF
  LARGE_INTEGER v86; // [rsp+110h] [rbp+10h]
  __int64 v87; // [rsp+118h] [rbp+18h]
  struct tagPOINT v88; // [rsp+120h] [rbp+20h] BYREF
  __int64 v89; // [rsp+128h] [rbp+28h]
  _OWORD v90[3]; // [rsp+130h] [rbp+30h] BYREF
  int v91; // [rsp+160h] [rbp+60h]
  int v92; // [rsp+164h] [rbp+64h]
  ULONG_PTR BugCheckParameter2[16]; // [rsp+170h] [rbp+70h] BYREF

  v7 = a4;
  v8 = (LARGE_INTEGER *)a1;
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v73, "ProcessMouseInput", 0LL);
  v9 = 0;
  v76 = 0LL;
  v82 = 0;
  v75 = 0LL;
  if ( a5 )
  {
    v9 = 2;
  }
  v67 = v9;
  v81 = v9;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v74[0] = *(_QWORD *)(a2 + 2280);
  v74[1] = *(_QWORD *)(a2 + 2296);
  v77 = *(_QWORD *)(a2 + 2304);
  v78 = *(_QWORD *)(a2 + 2320);
  v68 = 0;
  EtwTraceMouseInputApc(v10);
  v14 = *(_DWORD **)(W32GetUserSessionState(v12, v11) + 21056);
  if ( (*v14 & 0x2000) == 0 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20120) )
    {
      v21 = 8LL;
LABEL_14:
      InputTraceLogging::Mouse::DropInput(0LL, v21);
      goto LABEL_72;
    }
    if ( (*(_DWORD *)(W32GetUserSessionState(v20, v19) + 54352) & 0x100) != 0 )
    {
      ResetAccessibilityCountersOnMouseInput(v23, v22);
    }
    ApiSetEditionStopSonar(v23, v22, v24, v25);
    v29 = *(_DWORD *)(a2 + 240);
    if ( v29 < 0 )
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(UserSessionState + 56728),
          3u,
          6u,
          0xEu,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids,
          v29);
      }
      v21 = 9LL;
      goto LABEL_14;
    }
    if ( IsMouseIVEnabled(v27, v26, v28) && isChildPartition(v34, v33, v35) )
    {
      CMouseProcessor::RootCursorAsync::SynchronizeCursorPosition((CMouseProcessor::RootCursorAsync *)&v8[572]);
    }
    v89 = 0LL;
    v69 = 0LL;
    v88 = *(struct tagPOINT *)(W32GetUserSessionState(v34, v33) + 20368);
    if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( a5 )
      {
        v69 = a2 + 376;
      }
      else
      {
        v69 = 0LL;
      }
    }
    if ( !a3 )
    {
LABEL_71:
      v80 = KeQueryPerformanceCounter(0LL);
      W32AcquirePushLockExclusiveEx((PULONG_PTR)&v8[520].QuadPart, 0);
      MousePerfSummary::CollectMousePerfTelemetry(v8 + 442, (const struct _MousePerf *)v74);
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&v8[520], 0);
      goto LABEL_72;
    }
    v36 = a3 + v7;
    v65 = a3 + v7;
    while ( 1 )
    {
      v37 = (a3 + 24) & -(__int64)(a3 + 24 < v36);
      v70 = (struct _MOUSE_INPUT_DATA *)v37;
      if ( (*(_BYTE *)(a3 + 2) & 4) != 0 )
      {
        v68 = 1;
        goto LABEL_69;
      }
      if ( a5 && (v38 = *(_DWORD *)(a3 + 20)) != 0 )
      {
        v39 = UpconvertTime(v38);
        *(_DWORD *)(a3 + 20) = 0;
        v71 = v39;
        v41 = gliQpcFreq.QuadPart * v39 / 0x3E8;
        v72.QuadPart = v41;
      }
      else
      {
        v71 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
             * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
        v72 = KeQueryPerformanceCounter(0LL);
        v67 = v81;
      }
      CMouseProcessor::HandleMouseForLegacyTouchpad(
        (CMouseProcessor *)v41,
        (struct _MOUSE_INPUT_DATA *)a3,
        (struct DEVICEINFO *)a2,
        v40);
      v42 = -v37;
      v43 = v37 == 0 ? 0x100 : 0;
      if ( IsMouseIVEnabled(v42, v44, v45) && isChildPartition(v47, v46, v48) )
      {
        v43 |= 4u;
      }
      if ( a5 )
      {
        v49 = v43 | 0x30;
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
            (UIPrivilegeIsolation::SourceSecurityIdentityStorage *)(a2 + 392),
            (ULONG_PTR)BugCheckParameter4);
          v50 = BYTE4(BugCheckParameter4[1]) == 0;
        }
        else
        {
          v50 = *(_DWORD *)(v69 + 12) == 0;
        }
        if ( !v50 )
        {
          v49 |= 0x40u;
        }
        if ( (*(_BYTE *)(a3 + 2) & 1) != 0 )
        {
          goto LABEL_59;
        }
      }
      else
      {
        v51 = *(_WORD *)(a3 + 2);
        v49 = v43 | 0x40;
        if ( (v51 & 1) != 0 && (*(_DWORD *)(a2 + 912) & 1) != 0 )
        {
          *(_WORD *)(a3 + 2) = v51 | 2;
        }
      }
      if ( !*(_DWORD *)(a3 + 12) && !*(_DWORD *)(a3 + 16) )
      {
        v49 |= 8u;
      }
LABEL_59:
      v52 = *(_QWORD *)a2;
      v87 = -1LL;
      BugCheckParameter4[1] = v52;
      v86 = *(LARGE_INTEGER *)(a2 + 24);
      v53 = v86;
      BugCheckParameter4[0] = 2LL;
      v54 = *(_OWORD *)BugCheckParameter4;
      BugCheckParameter4[0] = v71;
      BugCheckParameter4[1] = v72.QuadPart;
      v86 = v72;
      v83 = v54;
      v84 = v53;
      CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
        (__int64)BugCheckParameter2,
        a3,
        (__int128 *)BugCheckParameter4,
        v49,
        (__int64)&v83,
        0LL,
        0LL);
      InputTraceLogging::Mouse::ProcessInput(
        (const struct RIMDEV *)a2,
        (const struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
        0LL,
        v55);
      v8 = (LARGE_INTEGER *)a1;
      if ( (unsigned int)CMouseProcessor::HandleMouseInterceptWorker(a1, (__int64 *)BugCheckParameter2) == 1 )
      {
        v57 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v57 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v59 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v56) + 56728);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v57,
            v58,
            v59,
            4u,
            6u,
            0xFu,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
      }
      else
      {
        if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)BugCheckParameter2, 2048)
          && (BugCheckParameter2[0] & 0x2AA00000000LL) != 0 )
        {
          PoLatencySensitivityHint(0LL);
        }
        v91 = v67;
        v92 = WORD2(BugCheckParameter2[0]);
        memset(v90, 0, sizeof(v90));
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          CMouseProcessor::ProcessMouseInputData(
            a1,
            (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
            &v88,
            (struct _MousePacketPerf *)v90,
            v70,
            (const struct tagUIPI_INFO_INT *)v69);
          goto LABEL_81;
        }
        if ( !a5 )
        {
          UIPrivilegeIsolation::SourceSecurityIdentity::CreateForNaturalHardware((ULONG_PTR)BugCheckParameter4);
LABEL_80:
          CMouseProcessor::MouseInputDataEx::SetSourceIdentity(
            (ULONG_PTR)BugCheckParameter2,
            (ULONG_PTR)BugCheckParameter4);
          CMouseProcessor::ProcessMouseInputData(
            a1,
            (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
            &v88,
            (struct _MousePacketPerf *)v90,
            v70,
            0LL);
LABEL_81:
          v36 = v65;
          goto LABEL_70;
        }
        UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
          (UIPrivilegeIsolation::SourceSecurityIdentityStorage *)(a2 + 392),
          (ULONG_PTR)BugCheckParameter4);
        if ( v86.LowPart )
        {
          goto LABEL_80;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || (v62 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v62 = 0;
        }
        v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v62 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v64 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v61) + 56728);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v62,
            v63,
            v64,
            3u,
            6u,
            0x10u,
            (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
        }
      }
      v36 = v65;
LABEL_69:
      v8 = (LARGE_INTEGER *)a1;
LABEL_70:
      a3 = (__int64)v70;
      if ( !v70 )
      {
        goto LABEL_71;
      }
    }
  }
  InputTraceLogging::Mouse::DropInput(0LL, 7LL);
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 56728),
      4u,
      6u,
      0xDu,
      (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
  }
LABEL_72:
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v73);
  return v68;
}

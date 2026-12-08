/*
 * XREFs of DxgkGetAdapterDeviceDesc
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?D3dPixelFormatToDisplayConfigPixelFormat@@YA?AW4DISPLAYCONFIG_PIXELFORMAT@@W4_D3DDDIFORMAT@@@Z
 *     ?DmmGetClientVidPnPathVirtualModeSupported@@YAJQEAXIPEAE@Z
 *     ?DmmGetCurrentWireFormatAndColorSpace@@YAJPEAXIIPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?DmmGetMostImportantClientVidPnPathTargetsFromSource@@YAJQEAXIQEAI@Z
 *     ?DmmGetTargetUsage@@YA?AW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAVDXGADAPTER@@IPEA_N@Z
 *     ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkpCopyMonitorLinkInfoToFlags@@YAJPEAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetColorDepthFromPickedWireFormat@@YAIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetDeviceDescriptor@DXGADAPTER@@QEBAXKPEAG@Z
 *     ?GetDisplayId@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?MonitorGetAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN@@PEAUDISPLAY_COLORIMETRY_INTERNAL@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT@@@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetNativeFlags@@YAJPEAUHDXGMONITOR__@@PEAE11@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?SetDisplayInfoDefaultToSDR@@YAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetAdapterDeviceDesc(struct _LUID a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v6; // r13
  __int64 v8; // rdi
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v10; // r14
  __int64 v11; // r12
  int v12; // r14d
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  DXGGLOBAL *v16; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _BOOL8 v18; // rbx
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  _BOOL8 v21; // rbx
  __int64 v22; // rax
  unsigned int v23; // eax
  unsigned __int64 *v24; // rcx
  unsigned int v25; // edx
  struct DXGADAPTER **v26; // rax
  __int64 HighPart; // rsi
  struct DXGADAPTER *v28; // r14
  struct DXGADAPTER *v29; // rsi
  struct DXGADAPTER *v30; // r8
  DXGADAPTER *v31; // r12
  DXGADAPTERSTOPRESETLOCKSHARED *v32; // rcx
  struct DXGADAPTER *v33; // rcx
  __int64 v34; // r11
  __int64 v35; // rdx
  struct DXGADAPTER *v36; // rsi
  __int64 v37; // rdx
  __int64 v38; // rcx
  struct DXGADAPTER *v39; // r14
  __int64 v40; // rcx
  unsigned int v41; // ecx
  struct SESSION_VIEW *SessionViewOwner; // rsi
  int TargetUsage; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // r12
  int v45; // eax
  int v46; // eax
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v47; // esi
  int CurrentWireFormatAndColorSpace; // eax
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v49; // ecx
  int v50; // eax
  struct HDXGMONITOR__ *v51; // rsi
  int v52; // edx
  void *v53; // r8
  int ClientVidPnPathVirtualModeSupported; // esi
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v58; // rsi
  unsigned int v59; // eax
  __int64 v60; // rsi
  int v61; // esi
  __int64 v62; // rdi
  __int64 v63; // rsi
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rdx
  int v67; // r11d
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // r8
  char v71; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v72; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v73; // [rsp+52h] [rbp-AEh] BYREF
  unsigned __int8 v74; // [rsp+53h] [rbp-ADh] BYREF
  unsigned __int8 v75[4]; // [rsp+54h] [rbp-ACh] BYREF
  bool v76; // [rsp+58h] [rbp-A8h] BYREF
  char v77; // [rsp+59h] [rbp-A7h]
  unsigned int v78; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int8 v79; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v80[7]; // [rsp+61h] [rbp-9Fh] BYREF
  struct _LUID v81; // [rsp+68h] [rbp-98h] BYREF
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v82; // [rsp+70h] [rbp-90h] BYREF
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v83; // [rsp+74h] [rbp-8Ch] BYREF
  struct DXGADAPTER *v84; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v85; // [rsp+80h] [rbp-80h]
  int v86; // [rsp+88h] [rbp-78h] BYREF
  __int64 v87; // [rsp+90h] [rbp-70h]
  char v88; // [rsp+98h] [rbp-68h]
  struct DXGADAPTER *v89; // [rsp+A0h] [rbp-60h] BYREF
  struct HDXGMONITOR__ *v90; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v91; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v92; // [rsp+C0h] [rbp-40h]
  __int128 v93; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v94; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v95; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v96; // [rsp+F0h] [rbp-10h] BYREF
  DXGADAPTER *v97[2]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v98[24]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v99[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v100[32]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v101[144]; // [rsp+150h] [rbp+50h] BYREF

  v86 = -1;
  v4 = 0;
  v6 = a2;
  v81 = a1;
  v87 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v88 = 1;
    v86 = 2185;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(*(_QWORD *)&a1, &EventProfilerEnter, a3, 2185);
    }
  }
  else
  {
    v88 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v86, 2185);
  v84 = 0LL;
  v8 = 0LL;
  v89 = 0LL;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7303;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pDisplayInfo", 7303LL, 0LL, 0LL, 0LL, 0LL);
  }
  v94 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v85 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1, &v94);
  v10 = v85;
  if ( !v85 )
  {
    LODWORD(v11) = -1073741811;
    v12 = 1144079361;
    WdLogSingleEntry3(2LL, v81.HighPart, a1.LowPart, 1144079361LL);
    WdLogGlobalForLineNumber = 7319;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetAdapterDeviceDesc function.",
      v81.HighPart,
      a1.LowPart,
      1144079361LL,
      0LL,
      0LL);
LABEL_102:
    if ( *(_DWORD *)a4 == -21 )
    {
      *(_DWORD *)(a4 + 2024) = v12;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
    if ( v88 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v64, &EventProfilerExit, v65, v86);
      }
    }
    return (unsigned int)v11;
  }
  v71 = 0;
  v13 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v71, 0);
  v11 = v13;
  if ( v13 < 0 )
  {
    v12 = 1144079362;
    WdLogSingleEntry2(2LL, v13, 1144079362LL);
    WdLogGlobalForLineNumber = 7337;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v11,
      1144079362LL,
      0LL,
      0LL,
      0LL);
LABEL_28:
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v71);
    goto LABEL_102;
  }
  if ( !(unsigned int)DxgIsSessionUsingWddmMonitors(v15, v14) )
  {
    v16 = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(v16);
    if ( !SessionData )
    {
      LODWORD(v11) = -1073741811;
      v12 = 1144079369;
      v18 = PsGetCurrentProcess() != (_QWORD)PsInitialSystemProcess;
      CurrentProcess = PsGetCurrentProcess();
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      WdLogSingleEntry3(2LL, ProcessSessionId, v18, 1144079369LL);
      WdLogGlobalForLineNumber = 7367;
      v21 = PsGetCurrentProcess() != (_QWORD)PsInitialSystemProcess;
      v22 = PsGetCurrentProcess();
      v23 = PsGetProcessSessionId(v22);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session: No session data for session 0x%I64x!!! System Process %I64d (0x%I64x)",
        v23,
        v21,
        1144079369LL,
        0LL,
        0LL);
      goto LABEL_28;
    }
    if ( *((_DWORD *)SessionData + 4627) == *((_DWORD *)v10 + 103)
      && *((_DWORD *)SessionData + 4628) == *((_DWORD *)v10 + 104) )
    {
      v4 = *((_DWORD *)SessionData + 4629);
    }
    if ( (_DWORD)v6 != -1 && (unsigned int)v6 >= v4 )
    {
      LODWORD(v11) = -1073741811;
      v12 = 1144079363;
      WdLogSingleEntry3(2LL, v6, v4, 1144079363LL);
      WdLogGlobalForLineNumber = 7381;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session: VidPnSourceId 0x%I64x is not less than the number of VidPnSources 0x%I64x.  (0x%I64x)",
        v6,
        v4,
        1144079363LL,
        0LL,
        0LL);
      goto LABEL_28;
    }
    LODWORD(v6) = -1;
  }
  v95 = -1LL;
  v24 = (unsigned __int64 *)&v95;
  v25 = 0;
  v96 = 0LL;
  if ( (_DWORD)v6 == -1 )
  {
    v24 = 0LL;
  }
  v26 = &v84;
  if ( (_DWORD)v6 == -1 )
  {
    v26 = 0LL;
  }
  else
  {
    v25 = v6;
  }
  if ( (int)DxgkpGetPairingAdapters(v10, v25, &v89, &v96, v26, v24, 0) < 0 )
  {
    LODWORD(v11) = -1073741811;
    v12 = 1144079364;
    HighPart = v81.HighPart;
    WdLogSingleEntry4(2LL, v81.HighPart, a1.LowPart, (unsigned int)v6, 1144079364LL);
    WdLogGlobalForLineNumber = 7415;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter (0x%I64x%08I64x) VidPn source 0x%I64x! (0x%I64x)",
      HighPart,
      a1.LowPart,
      (unsigned int)v6,
      1144079364LL,
      0LL);
    goto LABEL_28;
  }
  v28 = v89;
  if ( !v89 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7420;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderAdapter != NULL", 7420LL, 0LL, 0LL, 0LL, 0LL);
  }
  v29 = v84;
  if ( ((_DWORD)v6 == -1) != (v84 == 0LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7421;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(VidPnSourceId == D3DDDI_ID_UNINITIALIZED) == (pDisplayAdapter == NULL)",
      7421LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v29 && (*((_DWORD *)v29 + 111) & 0x100) != 0 )
  {
    v97[0] = 0LL;
    if ( (int)DxgkpGetIndirectDisplayPairedAdapter(v29, 0, v97) >= 0 )
    {
      v8 = *(_QWORD *)((char *)v97[0] + 412);
    }
    DXGADAPTER_REFERENCE::Assign(v97, 0LL);
  }
  v30 = v29;
  if ( !v29 )
  {
    v30 = v28;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v101, v28, v30);
  v31 = v85;
  DXGADAPTER::ReleaseReference(v85);
  DXGADAPTER::ReleaseReference(v28);
  if ( v29 )
  {
    DXGADAPTER::ReleaseReference(v29);
  }
  else
  {
    v84 = v28;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v100, v28, 1);
  if ( *((_DWORD *)v28 + 50) != 1 )
  {
    LODWORD(v11) = -1073741130;
    v12 = 1144079365;
    WdLogSingleEntry4(3LL, v81.HighPart, a1.LowPart, (unsigned int)v6, 1144079365LL);
    v32 = (DXGADAPTERSTOPRESETLOCKSHARED *)v100;
    WdLogGlobalForLineNumber = 7471;
LABEL_45:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v32);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v101);
    goto LABEL_28;
  }
  v33 = v89;
  *(_DWORD *)(a4 + 832) = *((_DWORD *)v89 + 110);
  *(_DWORD *)(a4 + 836) = *((_DWORD *)v33 + 105);
  *(_DWORD *)(a4 + 840) = *((_DWORD *)v33 + 106);
  *(_DWORD *)(a4 + 844) = *((_DWORD *)v33 + 107);
  *(_DWORD *)(a4 + 848) = *((_DWORD *)v33 + 108);
  *(_DWORD *)(a4 + 852) = *((_DWORD *)v33 + 109);
  *(_DWORD *)(a4 + 1636) = (*((_DWORD *)v33 + 111) >> 7) & 1;
  *(_DWORD *)(a4 + 1640) = *((_DWORD *)v33 + 74) > 1u;
  *(_DWORD *)(a4 + 856) = *((_DWORD *)v33 + 763);
  DXGADAPTER::GetDeviceDescriptor(v33, 0x100u, (unsigned __int16 *)(a4 + 860));
  RtlStringCbCopyNW(
    (char *)(a4 + 1116),
    v35,
    *(char **)(*(_QWORD *)(v34 + 1976) + 8LL),
    **(unsigned __int16 **)(v34 + 1976));
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v100);
  v36 = v84;
  if ( v84 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v98, v84, 1);
    if ( *((_DWORD *)v36 + 50) != 1 )
    {
      LODWORD(v11) = -1073741130;
      v12 = 1144079366;
      WdLogSingleEntry4(3LL, v81.HighPart, a1.LowPart, (unsigned int)v6, 1144079366LL);
      v32 = (DXGADAPTERSTOPRESETLOCKSHARED *)v98;
      WdLogGlobalForLineNumber = 7520;
      goto LABEL_45;
    }
    if ( (_DWORD)v6 == -1 || !(unsigned int)DxgIsSessionUsingWddmMonitors(v38, v37) )
    {
      v39 = v84;
    }
    else
    {
      v39 = v84;
      v40 = *((_QWORD *)v84 + 396);
      if ( !v40 )
      {
        v41 = -1;
LABEL_101:
        LODWORD(v11) = -1073741811;
        v85 = (DXGADAPTER *)1144079367;
        v62 = v81.HighPart;
        v63 = v41;
        WdLogSingleEntry5(2LL, (unsigned int)v6, v41, v81.HighPart, a1.LowPart, 1144079367LL);
        WdLogGlobalForLineNumber = 7776;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Caller specified VidPnSourceId 0x%I64x is bigger than the total number of VidPnSources 0x%I64x on adapter (0x%"
           "I64x%08I64x). (0x%I64x)",
          (unsigned int)v6,
          v63,
          v62,
          a1.LowPart,
          1144079367LL);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v98);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v101);
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v71);
        v12 = (int)v85;
        goto LABEL_102;
      }
      if ( (unsigned int)v6 >= *(_DWORD *)(v40 + 96) )
      {
        v41 = *(_DWORD *)(v40 + 96);
        goto LABEL_101;
      }
      SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(*((ADAPTER_DISPLAY **)v31 + 396), v6);
      if ( SessionViewOwner )
      {
        v78 = -1;
        DmmGetMostImportantClientVidPnPathTargetsFromSource(v39, v6, &v78);
        *(_DWORD *)(a4 + 2052) = *(_DWORD *)(a4 + 2052) & 0xFFFF7FFF | (*((_DWORD *)v39 + 111) >> 3) & 0x8000;
        if ( v78 == -1 )
        {
          TargetUsage = 0;
        }
        else
        {
          TargetUsage = DmmGetTargetUsage((__int64)v39, v78, 0LL);
        }
        *(_DWORD *)(a4 + 2028) = TargetUsage;
        DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v39 + 396), v6);
        if ( *(_DWORD *)(a4 + 2028) )
        {
          *(_OWORD *)(a4 + 1644) = 0LL;
          *(_OWORD *)(a4 + 1952) = 0LL;
        }
        else
        {
          *(_OWORD *)(a4 + 1644) = *(_OWORD *)((char *)SessionViewOwner + 24);
          *(_OWORD *)(a4 + 1952) = *(_OWORD *)(4024LL * (unsigned int)v6
                                             + *(_QWORD *)(*((_QWORD *)v39 + 396) + 128LL)
                                             + 688);
        }
        *(_DWORD *)(a4 + 1916) = v78;
        *(_DWORD *)(a4 + 1920) = ADAPTER_DISPLAY::GetDisplayId(*((ADAPTER_DISPLAY **)v39 + 396), v6);
        *(_DWORD *)(a4 + 1924) = *(_DWORD *)DisplayModeInfo;
        *(_DWORD *)(a4 + 1928) = *((_DWORD *)DisplayModeInfo + 1);
        *(_DWORD *)(a4 + 1932) = D3dPixelFormatToDisplayConfigPixelFormat((enum _D3DDDIFORMAT)*((_DWORD *)DisplayModeInfo
                                                                                              + 2));
        v45 = *((_DWORD *)DisplayModeInfo + 4);
        if ( v45 == -2 && *((_DWORD *)DisplayModeInfo + 5) == -2 )
        {
          *(_DWORD *)(a4 + 1936) = 64;
          v46 = 1;
        }
        else
        {
          *(_DWORD *)(a4 + 1936) = v45;
          v46 = *((_DWORD *)DisplayModeInfo + 5);
        }
        *(_DWORD *)(a4 + 1940) = v46;
        *(_DWORD *)(a4 + 1944) = ADAPTER_DISPLAY::GetCurrentOrientation(*((_QWORD *)v39 + 396), v6, 2);
        *(_DWORD *)(a4 + 1948) = *((_DWORD *)DisplayModeInfo + 6);
        DxgkpCopyMonitorLinkInfoToFlags(v39, (struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
        *(_QWORD *)(a4 + 1968) = *((_QWORD *)SessionViewOwner + 8);
        SetDisplayInfoDefaultToSDR((struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
        if ( *((_DWORD *)SessionViewOwner + 10) == 1 )
        {
          v47 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
          v90 = 0LL;
          if ( (int)MonitorGetMonitorHandle(v39, v78, 0, DxgkGetAdapterDeviceDesc, &v90) >= 0 )
          {
            v82.Value = 0;
            v83 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
            CurrentWireFormatAndColorSpace = DmmGetCurrentWireFormatAndColorSpace(v39, v6, v78, &v82, &v83);
            v49.0 = v82.0;
            if ( CurrentWireFormatAndColorSpace >= 0 )
            {
              v47 = v83;
            }
            else
            {
              v83 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
              v49.Value = v82.Value & 0xFFFFFF03 | 8;
              v82.0 = v49.0;
            }
            *(_DWORD *)(a4 + 1976) = GetColorDepthFromPickedWireFormat(v49);
            *(_DWORD *)(a4 + 1980) = v47;
            *(_DWORD *)(a4 + 2040) = *((_DWORD *)DisplayModeInfo + 19);
            v81.LowPart = 0;
            LOWORD(v81.HighPart) = 0;
            BYTE2(v81.HighPart) = 0;
            v91 = 0LL;
            v92 = 0LL;
            v93 = 0LL;
            v76 = v47 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020
               || v47 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL;
            if ( v47 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL )
            {
              v50 = *((_DWORD *)v39 + 111);
              v77 = 1;
              if ( (v50 & 0x200) == 0 && (v50 & 8) == 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 7652;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"(PickedColorSpace != D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL) || pDisplayAdapter->GetAdapter()"
                   "->IsXBoxOneDevice() || pDisplayAdapter->GetAdapter()->IsSoftGPU()",
                  7652LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            else
            {
              v77 = 0;
            }
            v51 = v90;
            if ( (int)MonitorGetAdvancedColorParams(
                        v90,
                        (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN *)&v76,
                        (struct DISPLAY_COLORIMETRY_INTERNAL *)&v91,
                        (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT *)&v81) >= 0 )
            {
              *(_OWORD *)(a4 + 1984) = v91;
              *(_OWORD *)(a4 + 2000) = v92;
              v52 = *(_DWORD *)(a4 + 2052);
              *(_QWORD *)(a4 + 2016) = v93;
              *(_DWORD *)(a4 + 2024) = DWORD2(v93);
              *(_DWORD *)(a4 + 2052) = (BYTE1(v81.LowPart) != 0 ? 0x1000 : 0) | (LOBYTE(v81.LowPart) != 0 ? 0x200 : 0) | v52 & 0xFFFFEDFF;
            }
            v72 = 0;
            v80[0] = 0;
            v79 = 0;
            if ( (int)MonitorGetNativeFlags(v51, &v72, v80, (bool *)&v79) < 0 )
            {
              *(_DWORD *)(a4 + 2052) &= ~0x2000u;
            }
            else
            {
              *(_DWORD *)(a4 + 2052) = (v72 != 0 ? 0x2000 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFFDFFF;
            }
            MonitorReleaseMonitorHandle(v39, v51, v53);
          }
        }
        if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() && v78 != -1 )
        {
          v73 = 0;
          ClientVidPnPathVirtualModeSupported = DmmGetClientVidPnPathVirtualModeSupported(v39, v78, &v73);
          if ( ClientVidPnPathVirtualModeSupported < 0 )
          {
            WdLogSingleEntry2(2LL, v78, (__int64)v39);
            WdLogGlobalForLineNumber = 7704;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Fail to get the virtual mode supported flag from VidPn Target 0x%I64x adapter 0x%I64x",
              v78,
              (__int64)v39,
              0LL,
              0LL,
              0LL);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v98);
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v101);
            DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v71);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
            if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v86);
            }
            return (unsigned int)ClientVidPnPathVirtualModeSupported;
          }
          *(_DWORD *)(a4 + 2052) = (v73 != 0 ? 0x20000 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFDFFFF;
        }
        *(_DWORD *)(a4 + 2052) &= ~0x400u;
        v58 = 4024LL * (unsigned int)v6;
        v59 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v39 + 396) + 128LL) + v58 + 3804);
        *(_QWORD *)(a4 + 2032) = v59;
        if ( v59 )
        {
          _mm_lfence();
          v39 = v84;
          if ( *(_DWORD *)(*((_QWORD *)v84 + 396)
                         + 80LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v84 + 396) + 128LL) + v58 + 3804)
                         + 888) == 1 )
          {
            *(_DWORD *)(a4 + 2036) = 1;
          }
          else
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 7733;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Invalid DXGK_SYNC_LOCK_STYLE, fallback to disable the output SyncLock.",
              7733LL,
              0LL,
              0LL,
              0LL,
              0LL);
            *(_DWORD *)(a4 + 2032) = 0;
          }
        }
        v60 = *(_QWORD *)(*((_QWORD *)v39 + 396) + 128LL) + v58;
        if ( v60 )
        {
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v99, (struct DXGFASTMUTEX *const)(v60 + 3808), 0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v99);
          v61 = *(_DWORD *)(v60 + 16LL * *(unsigned int *)(v60 + 4016) + 3868);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v99);
          *(_DWORD *)(a4 + 2052) = ((v61 & 2) << 15) | *(_DWORD *)(a4 + 2052) & 0xFFFEFFFF;
        }
      }
      else
      {
        *(_DWORD *)(a4 + 1916) = -1;
        v85 = 0LL;
        *(_OWORD *)(a4 + 1644) = 0LL;
        *(_OWORD *)(a4 + 1952) = 0LL;
        *(_DWORD *)(a4 + 1940) = 1;
        *(_QWORD *)(a4 + 1944) = 1LL;
        *(_QWORD *)(a4 + 1968) = 0LL;
        *(_QWORD *)(a4 + 1924) = 0LL;
        *(_QWORD *)(a4 + 1932) = 5LL;
        SetDisplayInfoDefaultToSDR((struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
      }
    }
    *(_DWORD *)(a4 + 20) = *((_DWORD *)v39 + 110);
    *(_DWORD *)(a4 + 24) = *((_DWORD *)v39 + 105);
    *(_DWORD *)(a4 + 28) = *((_DWORD *)v39 + 106);
    *(_DWORD *)(a4 + 32) = *((_DWORD *)v39 + 107);
    *(_DWORD *)(a4 + 36) = *((_DWORD *)v39 + 108);
    *(_DWORD *)(a4 + 40) = *((_DWORD *)v39 + 109);
    *(_DWORD *)(a4 + 824) = (*((_DWORD *)v39 + 111) >> 7) & 1;
    *(_DWORD *)(a4 + 828) = *((_DWORD *)v39 + 74) > 1u;
    *(_DWORD *)(a4 + 44) = *((_DWORD *)v39 + 763);
    DXGADAPTER::GetDeviceDescriptor(v39, 0x100u, (unsigned __int16 *)(a4 + 48));
    RtlStringCbCopyNW(
      (char *)(a4 + 304),
      v66,
      *(char **)(*((_QWORD *)v39 + 247) + 8LL),
      **((unsigned __int16 **)v39 + 247));
    *(_QWORD *)(a4 + 2044) = v8 & -(__int64)((v67 & *((_DWORD *)v39 + 111)) != 0);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v98);
  }
  *(_WORD *)(a4 + 306) = 92;
  *(_WORD *)(a4 + 1118) = 92;
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v101);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v71);
  *(_DWORD *)(a4 + 2052) &= 0xFFFFFFE7;
  if ( *(_DWORD *)a4 == -11 )
  {
    v75[0] = 0;
    v74 = 0;
    v68 = DxgkpAdapterCheckStereoMode(a1, v6, &v74, v75);
    if ( v68 < 0 )
    {
      WdLogSingleEntry1(3LL, v68);
      WdLogGlobalForLineNumber = 7864;
    }
    else
    {
      *(_DWORD *)(a4 + 2052) = (v75[0] != 0 ? 8 : 0) | (v74 != 0 ? 0x10 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFFFFE7;
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
  if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v69, &EventProfilerExit, v70, v86);
  }
  return 0LL;
}

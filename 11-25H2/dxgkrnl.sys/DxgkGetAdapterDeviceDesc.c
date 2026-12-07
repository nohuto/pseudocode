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
  __int64 v18; // rdx
  __int64 v19; // rcx
  _BOOL8 v20; // rbx
  __int64 v21; // rdx
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  _BOOL8 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned int v29; // eax
  unsigned __int64 *v30; // rcx
  unsigned int v31; // edx
  struct DXGADAPTER **v32; // rax
  __int64 HighPart; // rsi
  struct DXGADAPTER *v34; // r14
  struct DXGADAPTER *v35; // rsi
  struct DXGADAPTER *v36; // r8
  DXGADAPTER *v37; // r12
  DXGADAPTERSTOPRESETLOCKSHARED *v38; // rcx
  struct DXGADAPTER *v39; // rcx
  __int64 v40; // r11
  __int64 v41; // rdx
  struct DXGADAPTER *v42; // rsi
  __int64 v43; // rdx
  __int64 v44; // rcx
  struct DXGADAPTER *v45; // r14
  __int64 v46; // rcx
  unsigned int v47; // ecx
  struct SESSION_VIEW *SessionViewOwner; // rsi
  int TargetUsage; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // r12
  int v51; // eax
  int v52; // eax
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v53; // esi
  int CurrentWireFormatAndColorSpace; // eax
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v55; // ecx
  int v56; // eax
  struct HDXGMONITOR__ *v57; // rsi
  int v58; // edx
  void *v59; // r8
  int ClientVidPnPathVirtualModeSupported; // esi
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v64; // rsi
  unsigned int v65; // eax
  __int64 v66; // rsi
  int v67; // esi
  __int64 v68; // rdi
  __int64 v69; // rsi
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  int v73; // r11d
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // r8
  char v77; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v78; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v79; // [rsp+52h] [rbp-AEh] BYREF
  unsigned __int8 v80; // [rsp+53h] [rbp-ADh] BYREF
  unsigned __int8 v81[4]; // [rsp+54h] [rbp-ACh] BYREF
  bool v82; // [rsp+58h] [rbp-A8h] BYREF
  char v83; // [rsp+59h] [rbp-A7h]
  unsigned int v84; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int8 v85; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v86[7]; // [rsp+61h] [rbp-9Fh] BYREF
  struct _LUID v87; // [rsp+68h] [rbp-98h] BYREF
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v88; // [rsp+70h] [rbp-90h] BYREF
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v89; // [rsp+74h] [rbp-8Ch] BYREF
  struct DXGADAPTER *v90; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v91; // [rsp+80h] [rbp-80h]
  int v92; // [rsp+88h] [rbp-78h] BYREF
  __int64 v93; // [rsp+90h] [rbp-70h]
  char v94; // [rsp+98h] [rbp-68h]
  struct DXGADAPTER *v95; // [rsp+A0h] [rbp-60h] BYREF
  struct HDXGMONITOR__ *v96; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v97; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v98; // [rsp+C0h] [rbp-40h]
  __int128 v99; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v100; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v101; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v102; // [rsp+F0h] [rbp-10h] BYREF
  DXGADAPTER *v103[2]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v104[24]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v105[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v106[32]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v107[144]; // [rsp+150h] [rbp+50h] BYREF

  v92 = -1;
  v4 = 0;
  v6 = a2;
  v87 = a1;
  v93 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v94 = 1;
    v92 = 2185;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(*(_QWORD *)&a1, &EventProfilerEnter, a3, 2185);
    }
  }
  else
  {
    v94 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v92, 2185);
  v90 = 0LL;
  v8 = 0LL;
  v95 = 0LL;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7303;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pDisplayInfo", 7303LL, 0LL, 0LL, 0LL, 0LL);
  }
  v100 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v91 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1, &v100);
  v10 = v91;
  if ( !v91 )
  {
    LODWORD(v11) = -1073741811;
    v12 = 1144079361;
    WdLogSingleEntry3(2LL, v87.HighPart, a1.LowPart, 1144079361LL);
    WdLogGlobalForLineNumber = 7319;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetAdapterDeviceDesc function.",
      v87.HighPart,
      a1.LowPart,
      1144079361LL,
      0LL,
      0LL);
LABEL_102:
    if ( *(_DWORD *)a4 == -21 )
    {
      *(_DWORD *)(a4 + 2024) = v12;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
    if ( v94 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v70, &EventProfilerExit, v71, v92);
      }
    }
    return (unsigned int)v11;
  }
  v77 = 0;
  v13 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v77, 0);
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
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v77);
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
      v20 = PsGetCurrentProcess(v19, v18) != (_QWORD)PsInitialSystemProcess;
      CurrentProcess = PsGetCurrentProcess(PsInitialSystemProcess, v21);
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      WdLogSingleEntry3(2LL, ProcessSessionId, v20, 1144079369LL);
      WdLogGlobalForLineNumber = 7367;
      v26 = PsGetCurrentProcess(v25, v24) != (_QWORD)PsInitialSystemProcess;
      v28 = PsGetCurrentProcess(PsInitialSystemProcess, v27);
      v29 = PsGetProcessSessionId(v28);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session: No session data for session 0x%I64x!!! System Process %I64d (0x%I64x)",
        v29,
        v26,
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
  v101 = -1LL;
  v30 = (unsigned __int64 *)&v101;
  v31 = 0;
  v102 = 0LL;
  if ( (_DWORD)v6 == -1 )
  {
    v30 = 0LL;
  }
  v32 = &v90;
  if ( (_DWORD)v6 == -1 )
  {
    v32 = 0LL;
  }
  else
  {
    v31 = v6;
  }
  if ( (int)DxgkpGetPairingAdapters(v10, v31, &v95, &v102, v32, v30, 0) < 0 )
  {
    LODWORD(v11) = -1073741811;
    v12 = 1144079364;
    HighPart = v87.HighPart;
    WdLogSingleEntry4(2LL, v87.HighPart, a1.LowPart, (unsigned int)v6, 1144079364LL);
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
  v34 = v95;
  if ( !v95 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7420;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderAdapter != NULL", 7420LL, 0LL, 0LL, 0LL, 0LL);
  }
  v35 = v90;
  if ( ((_DWORD)v6 == -1) != (v90 == 0LL) )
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
  if ( v35 && (*((_DWORD *)v35 + 111) & 0x100) != 0 )
  {
    v103[0] = 0LL;
    if ( (int)DxgkpGetIndirectDisplayPairedAdapter(v35, 0, v103) >= 0 )
    {
      v8 = *(_QWORD *)((char *)v103[0] + 412);
    }
    DXGADAPTER_REFERENCE::Assign(v103, 0LL);
  }
  v36 = v35;
  if ( !v35 )
  {
    v36 = v34;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v107, v34, v36);
  v37 = v91;
  DXGADAPTER::ReleaseReference(v91);
  DXGADAPTER::ReleaseReference(v34);
  if ( v35 )
  {
    DXGADAPTER::ReleaseReference(v35);
  }
  else
  {
    v90 = v34;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v106, v34, 1);
  if ( *((_DWORD *)v34 + 50) != 1 )
  {
    LODWORD(v11) = -1073741130;
    v12 = 1144079365;
    WdLogSingleEntry4(3LL, v87.HighPart, a1.LowPart, (unsigned int)v6, 1144079365LL);
    v38 = (DXGADAPTERSTOPRESETLOCKSHARED *)v106;
    WdLogGlobalForLineNumber = 7471;
LABEL_45:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v38);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v107);
    goto LABEL_28;
  }
  v39 = v95;
  *(_DWORD *)(a4 + 832) = *((_DWORD *)v95 + 110);
  *(_DWORD *)(a4 + 836) = *((_DWORD *)v39 + 105);
  *(_DWORD *)(a4 + 840) = *((_DWORD *)v39 + 106);
  *(_DWORD *)(a4 + 844) = *((_DWORD *)v39 + 107);
  *(_DWORD *)(a4 + 848) = *((_DWORD *)v39 + 108);
  *(_DWORD *)(a4 + 852) = *((_DWORD *)v39 + 109);
  *(_DWORD *)(a4 + 1636) = (*((_DWORD *)v39 + 111) >> 7) & 1;
  *(_DWORD *)(a4 + 1640) = *((_DWORD *)v39 + 74) > 1u;
  *(_DWORD *)(a4 + 856) = *((_DWORD *)v39 + 763);
  DXGADAPTER::GetDeviceDescriptor(v39, 0x100u, (unsigned __int16 *)(a4 + 860));
  RtlStringCbCopyNW(
    (char *)(a4 + 1116),
    v41,
    *(char **)(*(_QWORD *)(v40 + 1976) + 8LL),
    **(unsigned __int16 **)(v40 + 1976));
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v106);
  v42 = v90;
  if ( v90 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104, v90, 1);
    if ( *((_DWORD *)v42 + 50) != 1 )
    {
      LODWORD(v11) = -1073741130;
      v12 = 1144079366;
      WdLogSingleEntry4(3LL, v87.HighPart, a1.LowPart, (unsigned int)v6, 1144079366LL);
      v38 = (DXGADAPTERSTOPRESETLOCKSHARED *)v104;
      WdLogGlobalForLineNumber = 7520;
      goto LABEL_45;
    }
    if ( (_DWORD)v6 == -1 || !(unsigned int)DxgIsSessionUsingWddmMonitors(v44, v43) )
    {
      v45 = v90;
    }
    else
    {
      v45 = v90;
      v46 = *((_QWORD *)v90 + 396);
      if ( !v46 )
      {
        v47 = -1;
LABEL_101:
        LODWORD(v11) = -1073741811;
        v91 = (DXGADAPTER *)1144079367;
        v68 = v87.HighPart;
        v69 = v47;
        WdLogSingleEntry5(2LL, (unsigned int)v6, v47, v87.HighPart, a1.LowPart, 1144079367LL);
        WdLogGlobalForLineNumber = 7776;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Caller specified VidPnSourceId 0x%I64x is bigger than the total number of VidPnSources 0x%I64x on adapter (0x%"
           "I64x%08I64x). (0x%I64x)",
          (unsigned int)v6,
          v69,
          v68,
          a1.LowPart,
          1144079367LL);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v107);
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v77);
        v12 = (int)v91;
        goto LABEL_102;
      }
      if ( (unsigned int)v6 >= *(_DWORD *)(v46 + 96) )
      {
        v47 = *(_DWORD *)(v46 + 96);
        goto LABEL_101;
      }
      SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(*((ADAPTER_DISPLAY **)v37 + 396), v6);
      if ( SessionViewOwner )
      {
        v84 = -1;
        DmmGetMostImportantClientVidPnPathTargetsFromSource(v45, v6, &v84);
        *(_DWORD *)(a4 + 2052) = *(_DWORD *)(a4 + 2052) & 0xFFFF7FFF | (*((_DWORD *)v45 + 111) >> 3) & 0x8000;
        if ( v84 == -1 )
        {
          TargetUsage = 0;
        }
        else
        {
          TargetUsage = DmmGetTargetUsage((__int64)v45, v84, 0LL);
        }
        *(_DWORD *)(a4 + 2028) = TargetUsage;
        DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v45 + 396), v6);
        if ( *(_DWORD *)(a4 + 2028) )
        {
          *(_OWORD *)(a4 + 1644) = 0LL;
          *(_OWORD *)(a4 + 1952) = 0LL;
        }
        else
        {
          *(_OWORD *)(a4 + 1644) = *(_OWORD *)((char *)SessionViewOwner + 24);
          *(_OWORD *)(a4 + 1952) = *(_OWORD *)(4032LL * (unsigned int)v6
                                             + *(_QWORD *)(*((_QWORD *)v45 + 396) + 128LL)
                                             + 688);
        }
        *(_DWORD *)(a4 + 1916) = v84;
        *(_DWORD *)(a4 + 1920) = ADAPTER_DISPLAY::GetDisplayId(*((ADAPTER_DISPLAY **)v45 + 396), v6);
        *(_DWORD *)(a4 + 1924) = *(_DWORD *)DisplayModeInfo;
        *(_DWORD *)(a4 + 1928) = *((_DWORD *)DisplayModeInfo + 1);
        *(_DWORD *)(a4 + 1932) = D3dPixelFormatToDisplayConfigPixelFormat((enum _D3DDDIFORMAT)*((_DWORD *)DisplayModeInfo
                                                                                              + 2));
        v51 = *((_DWORD *)DisplayModeInfo + 4);
        if ( v51 == -2 && *((_DWORD *)DisplayModeInfo + 5) == -2 )
        {
          *(_DWORD *)(a4 + 1936) = 64;
          v52 = 1;
        }
        else
        {
          *(_DWORD *)(a4 + 1936) = v51;
          v52 = *((_DWORD *)DisplayModeInfo + 5);
        }
        *(_DWORD *)(a4 + 1940) = v52;
        *(_DWORD *)(a4 + 1944) = ADAPTER_DISPLAY::GetCurrentOrientation(*((_QWORD *)v45 + 396), v6, 2);
        *(_DWORD *)(a4 + 1948) = *((_DWORD *)DisplayModeInfo + 6);
        DxgkpCopyMonitorLinkInfoToFlags(v45, (struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
        *(_QWORD *)(a4 + 1968) = *((_QWORD *)SessionViewOwner + 8);
        SetDisplayInfoDefaultToSDR((struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
        if ( *((_DWORD *)SessionViewOwner + 10) == 1 )
        {
          v53 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
          v96 = 0LL;
          if ( (int)MonitorGetMonitorHandle(v45, v84, 0, DxgkGetAdapterDeviceDesc, &v96) >= 0 )
          {
            v88.Value = 0;
            v89 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
            CurrentWireFormatAndColorSpace = DmmGetCurrentWireFormatAndColorSpace(v45, v6, v84, &v88, &v89);
            v55.0 = v88.0;
            if ( CurrentWireFormatAndColorSpace >= 0 )
            {
              v53 = v89;
            }
            else
            {
              v89 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
              v55.Value = v88.Value & 0xFFFFFF03 | 8;
              v88.0 = v55.0;
            }
            *(_DWORD *)(a4 + 1976) = GetColorDepthFromPickedWireFormat(v55);
            *(_DWORD *)(a4 + 1980) = v53;
            *(_DWORD *)(a4 + 2040) = *((_DWORD *)DisplayModeInfo + 19);
            v87.LowPart = 0;
            LOWORD(v87.HighPart) = 0;
            BYTE2(v87.HighPart) = 0;
            v97 = 0LL;
            v98 = 0LL;
            v99 = 0LL;
            v82 = v53 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020
               || v53 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL;
            if ( v53 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL )
            {
              v56 = *((_DWORD *)v45 + 111);
              v83 = 1;
              if ( (v56 & 0x200) == 0 && (v56 & 8) == 0 )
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
              v83 = 0;
            }
            v57 = v96;
            if ( (int)MonitorGetAdvancedColorParams(
                        v96,
                        (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN *)&v82,
                        (struct DISPLAY_COLORIMETRY_INTERNAL *)&v97,
                        (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT *)&v87) >= 0 )
            {
              *(_OWORD *)(a4 + 1984) = v97;
              *(_OWORD *)(a4 + 2000) = v98;
              v58 = *(_DWORD *)(a4 + 2052);
              *(_QWORD *)(a4 + 2016) = v99;
              *(_DWORD *)(a4 + 2024) = DWORD2(v99);
              *(_DWORD *)(a4 + 2052) = (BYTE1(v87.LowPart) != 0 ? 0x1000 : 0) | (LOBYTE(v87.LowPart) != 0 ? 0x200 : 0) | v58 & 0xFFFFEDFF;
            }
            v78 = 0;
            v86[0] = 0;
            v85 = 0;
            if ( (int)MonitorGetNativeFlags(v57, &v78, v86, (bool *)&v85) < 0 )
            {
              *(_DWORD *)(a4 + 2052) &= ~0x2000u;
            }
            else
            {
              *(_DWORD *)(a4 + 2052) = (v78 != 0 ? 0x2000 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFFDFFF;
            }
            MonitorReleaseMonitorHandle(v45, v57, v59);
          }
        }
        if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() && v84 != -1 )
        {
          v79 = 0;
          ClientVidPnPathVirtualModeSupported = DmmGetClientVidPnPathVirtualModeSupported(v45, v84, &v79);
          if ( ClientVidPnPathVirtualModeSupported < 0 )
          {
            WdLogSingleEntry2(2LL, v84, (__int64)v45);
            WdLogGlobalForLineNumber = 7704;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Fail to get the virtual mode supported flag from VidPn Target 0x%I64x adapter 0x%I64x",
              v84,
              (__int64)v45,
              0LL,
              0LL,
              0LL);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v107);
            DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v77);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
            if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v61, &EventProfilerExit, v62, v92);
            }
            return (unsigned int)ClientVidPnPathVirtualModeSupported;
          }
          *(_DWORD *)(a4 + 2052) = (v79 != 0 ? 0x20000 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFDFFFF;
        }
        *(_DWORD *)(a4 + 2052) &= ~0x400u;
        v64 = 4032LL * (unsigned int)v6;
        v65 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v45 + 396) + 128LL) + v64 + 3812);
        *(_QWORD *)(a4 + 2032) = v65;
        if ( v65 )
        {
          _mm_lfence();
          v45 = v90;
          if ( *(_DWORD *)(*((_QWORD *)v90 + 396)
                         + 80LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v90 + 396) + 128LL) + v64 + 3812)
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
        v66 = *(_QWORD *)(*((_QWORD *)v45 + 396) + 128LL) + v64;
        if ( v66 )
        {
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v105, (struct DXGFASTMUTEX *const)(v66 + 3816), 0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v105);
          v67 = *(_DWORD *)(v66 + 16LL * *(unsigned int *)(v66 + 4024) + 3876);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v105);
          *(_DWORD *)(a4 + 2052) = ((v67 & 2) << 15) | *(_DWORD *)(a4 + 2052) & 0xFFFEFFFF;
        }
      }
      else
      {
        *(_DWORD *)(a4 + 1916) = -1;
        v91 = 0LL;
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
    *(_DWORD *)(a4 + 20) = *((_DWORD *)v45 + 110);
    *(_DWORD *)(a4 + 24) = *((_DWORD *)v45 + 105);
    *(_DWORD *)(a4 + 28) = *((_DWORD *)v45 + 106);
    *(_DWORD *)(a4 + 32) = *((_DWORD *)v45 + 107);
    *(_DWORD *)(a4 + 36) = *((_DWORD *)v45 + 108);
    *(_DWORD *)(a4 + 40) = *((_DWORD *)v45 + 109);
    *(_DWORD *)(a4 + 824) = (*((_DWORD *)v45 + 111) >> 7) & 1;
    *(_DWORD *)(a4 + 828) = *((_DWORD *)v45 + 74) > 1u;
    *(_DWORD *)(a4 + 44) = *((_DWORD *)v45 + 763);
    DXGADAPTER::GetDeviceDescriptor(v45, 0x100u, (unsigned __int16 *)(a4 + 48));
    RtlStringCbCopyNW(
      (char *)(a4 + 304),
      v72,
      *(char **)(*((_QWORD *)v45 + 247) + 8LL),
      **((unsigned __int16 **)v45 + 247));
    *(_QWORD *)(a4 + 2044) = v8 & -(__int64)((v73 & *((_DWORD *)v45 + 111)) != 0);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v104);
  }
  *(_WORD *)(a4 + 306) = 92;
  *(_WORD *)(a4 + 1118) = 92;
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v107);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v77);
  *(_DWORD *)(a4 + 2052) &= 0xFFFFFFE7;
  if ( *(_DWORD *)a4 == -11 )
  {
    v81[0] = 0;
    v80 = 0;
    v74 = DxgkpAdapterCheckStereoMode(a1, v6, &v80, v81);
    if ( v74 < 0 )
    {
      WdLogSingleEntry1(3LL, v74);
      WdLogGlobalForLineNumber = 7864;
    }
    else
    {
      *(_DWORD *)(a4 + 2052) = (v81[0] != 0 ? 8 : 0) | (v80 != 0 ? 0x10 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFFFFE7;
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v92);
  if ( v94 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v75, &EventProfilerExit, v76, v92);
  }
  return 0LL;
}

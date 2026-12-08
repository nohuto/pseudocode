/*
 * XREFs of DxgkGetMonitorInternalInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_GetMonitorNativeFlags@DXGMONITOR@@QEBAJPEAE00@Z
 *     ?_GetPreferredMonitorSourceMode@MonitorModes@DxgMonitor@@QEBAJPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?MonitorGetAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN@@PEAUDISPLAY_COLORIMETRY_INTERNAL@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT@@@Z
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?MonitorGetDisplayHdrSupportLevel@@YAJPEAUHDXGMONITOR__@@PEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS@@PEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS2@@@Z
 *     ?MonitorGetDisplayIDFromMonitor@@YAJPEAUHDXGMONITOR__@@IPEAIPEAE@Z
 *     ?MonitorGetDpiInfoFromDescriptor@@YAJPEAXIPEAUDISPLAY_PREFERRED_MODE_INFO@@PEAI2PEA_N3@Z
 *     ?MonitorGetLinkInfoFromMonitor@@YAJPEAUHDXGMONITOR__@@AEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?MonitorGetMonitorOrientationsFromMonitor@@YAJPEAUHDXGMONITOR__@@PEAK1@Z
 *     ?MonitorGetPseudoSpecializedState@@YAJPEAUHDXGMONITOR__@@PEA_N11@Z
 *     ?MonitorIsMonitorEdidless@@YAJPEAUHDXGMONITOR__@@AEAE@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkGetMonitorInternalInfo(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  unsigned int v6; // edi
  __int64 v7; // r12
  int v8; // eax
  __int64 v9; // r15
  DXGGLOBAL *Global; // rax
  ULONG LowPart; // ebx
  struct DXGADAPTER *v12; // rax
  DXGADAPTER *v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // edx
  int MonitorInstance; // eax
  struct DXGMONITOR *v21; // rbx
  struct HDXGMONITOR__ *MonitorHandle; // r12
  void *v23; // r8
  unsigned int *v24; // rdi
  unsigned int *v25; // rbx
  char v26; // cl
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // r8
  bool v34; // zf
  int CCDMonitorID; // eax
  __int64 v36; // r15
  char v37; // bl
  int AdvancedColorParams; // eax
  int v39; // edx
  unsigned int v40; // edx
  int v41; // ecx
  int v42; // edx
  __int64 v43; // rsi
  D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v44; // eax
  DXGMONITOR **v45; // rcx
  DXGMONITOR *v46; // rbx
  int MonitorNativeFlags; // esi
  int PreferredMonitorSourceMode; // ebx
  int DisplayIDFromMonitor; // eax
  __int64 v50; // rdx
  bool v51; // cf
  int v52; // eax
  int v53; // eax
  int LinkInfoFromMonitor; // eax
  unsigned int v55; // ecx
  __int64 v56; // rbx
  bool v57; // zf
  __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rbx
  __int64 HighPart; // rdi
  __int64 v62; // rbx
  unsigned __int8 v63; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v64; // [rsp+51h] [rbp-AFh] BYREF
  bool v65; // [rsp+52h] [rbp-AEh] BYREF
  bool v66; // [rsp+53h] [rbp-ADh] BYREF
  bool v67; // [rsp+54h] [rbp-ACh] BYREF
  bool v68; // [rsp+55h] [rbp-ABh] BYREF
  unsigned __int8 v69; // [rsp+56h] [rbp-AAh] BYREF
  unsigned __int8 v70; // [rsp+57h] [rbp-A9h] BYREF
  bool v71; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v72; // [rsp+5Ch] [rbp-A4h] BYREF
  LONG v73; // [rsp+60h] [rbp-A0h]
  int v74; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v75; // [rsp+68h] [rbp-98h]
  unsigned __int8 v76; // [rsp+6Ah] [rbp-96h]
  unsigned int v77; // [rsp+6Ch] [rbp-94h]
  __int16 v78[2]; // [rsp+70h] [rbp-90h] BYREF
  int v79; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v80[2]; // [rsp+78h] [rbp-88h] BYREF
  int v81; // [rsp+80h] [rbp-80h] BYREF
  __int64 v82; // [rsp+88h] [rbp-78h]
  char v83; // [rsp+90h] [rbp-70h]
  unsigned int v84; // [rsp+98h] [rbp-68h] BYREF
  struct _LUID v85; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-58h] BYREF
  __int64 (__fastcall *v87)(__int64, unsigned int, __int64, unsigned int *, __int64); // [rsp+B0h] [rbp-50h] BYREF
  struct DXGMONITOR *v88; // [rsp+B8h] [rbp-48h]
  unsigned int v89; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v90; // [rsp+C8h] [rbp-38h]
  struct _DXGK_MONITORLINKINFO v91; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v92; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v93[16]; // [rsp+E8h] [rbp-18h] BYREF
  struct _DXGK_MONITORLINKINFO v94; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v95; // [rsp+108h] [rbp+8h]
  __int128 v96; // [rsp+110h] [rbp+10h] BYREF
  __int128 v97; // [rsp+120h] [rbp+20h]
  __int128 v98; // [rsp+130h] [rbp+30h]
  unsigned __int64 v99; // [rsp+140h] [rbp+40h] BYREF
  DXGMONITOR *v100; // [rsp+148h] [rbp+48h] BYREF
  char v101[16]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v102[4]; // [rsp+160h] [rbp+60h] BYREF
  _D3DKMDT_MONITOR_SOURCE_MODE v103; // [rsp+180h] [rbp+80h] BYREF
  __int64 v104; // [rsp+1E0h] [rbp+E0h] BYREF
  int v105; // [rsp+1E8h] [rbp+E8h]
  _BYTE v106[144]; // [rsp+1F0h] [rbp+F0h] BYREF

  v81 = -1;
  v6 = a1;
  v7 = a2;
  v90 = a4;
  v72 = a2;
  v86 = a1;
  *(_QWORD *)v80 = a5;
  v82 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v83 = 1;
    v81 = 2186;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2186);
    }
  }
  else
  {
    v83 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v81, 2186);
  v85 = 0LL;
  v84 = 0;
  v8 = DxgkConvertLegacyQDCAdapterAndIdToActual((struct _LUID *)&v86, v7, &v85, &v84);
  v9 = v8;
  if ( v8 < 0 )
  {
    v60 = SHIDWORD(v86);
    WdLogSingleEntry4(2LL, SHIDWORD(v86), v6, v7, v8);
    WdLogGlobalForLineNumber = 8155;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get adapter LUID from LUID (0x%I64x%08I64x), target ID 0x%I64x (Status = 0x%I64x).",
      v60,
      v6,
      v7,
      v9,
      0LL);
LABEL_87:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    v57 = v83 == 0;
    goto LABEL_64;
  }
  v99 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  LowPart = v85.LowPart;
  v12 = DXGGLOBAL::ReferenceAdapterByLuid(Global, v85, &v99);
  *(_QWORD *)&v91.UsageHints.0 = v12;
  v13 = v12;
  if ( !v12 )
  {
    HighPart = v85.HighPart;
    LODWORD(v9) = -1073741811;
    WdLogSingleEntry4(2LL, v85.HighPart, LowPart, -1073741811LL, 0LL);
    WdLogGlobalForLineNumber = 8171;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetMonitorInternalInfo function, returning 0x%I64x.",
      HighPart,
      LowPart,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_87;
  }
  if ( !*((_QWORD *)v12 + 396) )
  {
    DXGADAPTER::ReleaseReference(v12);
    v31 = v85.HighPart;
    LODWORD(v9) = -1073741811;
    WdLogSingleEntry4(2LL, v85.HighPart, LowPart, -1073741811LL, 1LL);
    WdLogGlobalForLineNumber = 8181;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter 0x%I64x%08I64x is not a display adapter, returning 0x%I64x",
      v31,
      LowPart,
      -1073741811LL,
      1LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    if ( !v83 )
    {
      return (unsigned int)v9;
    }
    v34 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_74:
    if ( !v34 )
    {
      McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v81);
    }
    return (unsigned int)v9;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v106, v12, 0LL);
  DXGADAPTER::ReleaseReference(v13);
  v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v106, 0LL);
  LODWORD(v9) = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry3(3LL, v85.HighPart, LowPart, v14);
    WdLogGlobalForLineNumber = 8199;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v106);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    v57 = v83 == 0;
    goto LABEL_64;
  }
  v17 = WdLogNewEntry5_WdTrace(v16, v15);
  v18 = v84;
  v77 = v84;
  *(_QWORD *)(v17 + 24) = v84;
  *(_QWORD *)(v17 + 32) = v13;
  WdLogGlobalForLineNumber = 2462;
  if ( v18 == -1 )
  {
    goto LABEL_82;
  }
  if ( !*((_QWORD *)v13 + 396) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2483;
  }
  v9 = *(_QWORD *)(*((_QWORD *)v13 + 396) + 112LL);
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, (__int64)v13);
    WdLogGlobalForLineNumber = 2493;
LABEL_82:
    LODWORD(v9) = -1073741811;
    goto LABEL_63;
  }
  v88 = 0LL;
  v87 = DxgkGetMonitorInternalInfo;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v87);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance((MONITOR_MGR *)v9, v19, 0, (struct MONITOR_REF_ACCESSOR *)&v87);
  v73 = MonitorInstance;
  if ( MonitorInstance == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v77, v9);
    WdLogGlobalForLineNumber = 2508;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v87);
    LODWORD(v9) = -1073741275;
LABEL_63:
    v56 = SHIDWORD(v86);
    WdLogSingleEntry5(2LL, SHIDWORD(v86), v6, v7, (int)v9, 0LL);
    WdLogGlobalForLineNumber = 8220;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get connected monitor from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
      v56,
      v6,
      v7,
      (int)v9,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v106);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    v57 = v83 == 0;
LABEL_64:
    if ( v57 )
    {
      return (unsigned int)v9;
    }
    v34 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
    goto LABEL_74;
  }
  if ( MonitorInstance < 0 )
  {
    WdLogSingleEntry2(2LL, v77, v9);
    WdLogGlobalForLineNumber = 2515;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v87);
    LODWORD(v9) = v73;
    goto LABEL_63;
  }
  v21 = v88;
  if ( !v88 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2520;
  }
  v88 = 0LL;
  MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v21);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v87);
  if ( !MonitorHandle )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8224;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 8224LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a3 )
  {
    CCDMonitorID = MonitorGetCCDMonitorID(MonitorHandle, 260, (unsigned __int16 *)(a3 + 20));
    v36 = SHIDWORD(v86);
    v37 = 0;
    v73 = HIDWORD(v86);
    if ( CCDMonitorID < 0 )
    {
      v62 = CCDMonitorID;
      WdLogSingleEntry4(2LL, SHIDWORD(v86), v6, v72, CCDMonitorID);
      WdLogGlobalForLineNumber = 8238;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get monitor CCD name from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
        v36,
        v6,
        v72,
        v62,
        0LL);
      v37 = 0;
    }
    v78[0] = 0;
    v74 = 0;
    v75 = 0;
    v76 = 0;
    v96 = 0LL;
    v97 = 0LL;
    v98 = 0LL;
    AdvancedColorParams = MonitorGetAdvancedColorParams(
                            MonitorHandle,
                            (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN *)v78,
                            (struct DISPLAY_COLORIMETRY_INTERNAL *)&v96,
                            (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT *)&v74);
    if ( AdvancedColorParams < 0 )
    {
      v59 = AdvancedColorParams;
      WdLogSingleEntry4(2LL, v73, v6, v72, AdvancedColorParams);
      WdLogGlobalForLineNumber = 8257;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get monitor HDR caps for adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
        v73,
        v6,
        v72,
        v59,
        0LL);
    }
    else
    {
      v34 = (_BYTE)v74 == 0;
      v39 = *(_DWORD *)(a3 + 588);
      *(_OWORD *)(a3 + 540) = v96;
      *(_OWORD *)(a3 + 556) = v97;
      *(_QWORD *)(a3 + 572) = v98;
      *(_DWORD *)(a3 + 580) = DWORD2(v98);
      v40 = ((_BYTE)v75 != 0 ? 2 : 0) | (BYTE1(v74) != 0 ? 0x400 : 0) | !v34 | v39 & 0xFFFFFBFC;
      v41 = v40 ^ ((unsigned __int16)v40 ^ (unsigned __int16)(HIBYTE(v75) << 9)) & 0x200;
      v42 = *(_DWORD *)(a3 + 584);
      *(_DWORD *)(a3 + 588) = v41 ^ ((unsigned __int16)v41 ^ (unsigned __int16)(v76 << 12)) & 0x1000;
      *(_DWORD *)(a3 + 584) = (HIBYTE(v74) != 0 ? 4 : 0) | (BYTE2(v74) != 0 ? 2 : 0) | v42 & 0xFFFFFFF9;
      if ( MonitorHandle )
      {
        v79 = 0;
        MONITOR_MGR::AcquireMonitorShared(&v92, (__int64)MonitorHandle);
        v43 = v92;
        if ( v92 )
        {
          if ( (*(_BYTE *)(v92 + 177) & 2) != 0 )
          {
            v44.0 = *(struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD *)(v92 + 340);
            v45 = *(DXGMONITOR ***)(v92 + 224);
            *(_QWORD *)&v94.UsageHints.0 = *(_QWORD *)(v92 + 332);
            v94.DitheringSupport = v44;
            DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
              v45,
              &v94,
              (union MONITOR_AND_LINK_HDR_CAPS *)&v79,
              0LL);
            MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v43 + 40));
            v92 = 0LL;
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v93);
            if ( v92 )
            {
              MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v92 + 40));
            }
            v37 = v79;
          }
          else
          {
            *(_QWORD *)&v94.UsageHints.0 = 0LL;
            v94.DitheringSupport.Value = 0;
            MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v92 + 40));
            v92 = 0LL;
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v93);
            if ( v92 )
            {
              MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v92 + 40));
            }
          }
          *(_DWORD *)(a3 + 588) = (2 * (v37 & 2)) & 0xBF | *(_DWORD *)(a3 + 588) & 0xFFFFFFBB | (16 * (v37 & 4));
          goto LABEL_45;
        }
        WdLogSingleEntry1(2LL, -1073741275LL);
        WdLogGlobalForLineNumber = 3768;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v93);
        if ( v92 )
        {
          MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v92 + 40));
        }
        v58 = -1073741275LL;
      }
      else
      {
        v58 = -1073741811LL;
      }
      v95 = v58;
      WdLogSingleEntry4(2LL, v73, v6, v72, v58);
      WdLogGlobalForLineNumber = 8290;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get monitor HDR caps for adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
        v73,
        v6,
        v72,
        v95,
        0LL);
    }
LABEL_45:
    if ( (int)MonitorGetDisplayHdrSupportLevel(
                MonitorHandle,
                (enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *)(a3 + 936),
                (enum _DISPLAYCONFIG_HDR_CERTIFICATIONS2 *)(a3 + 940)) < 0 )
    {
      *(_DWORD *)(a3 + 936) = 0;
      *(_DWORD *)(a3 + 940) = 0;
    }
    v63 = 0;
    v70 = 0;
    v69 = 0;
    MONITOR_MGR::AcquireMonitorShared(&v100, (__int64)MonitorHandle);
    v46 = v100;
    if ( v100 )
    {
      MonitorNativeFlags = DXGMONITOR::_GetMonitorNativeFlags(v100, &v63, &v70, (bool *)&v69);
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v46 + 40));
      v100 = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v101);
      if ( v100 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v100 + 40));
      }
      PreferredMonitorSourceMode = -1073741275;
      if ( MonitorNativeFlags >= 0 )
      {
        *(_DWORD *)(a3 + 588) = (v63 != 0 ? 8 : 0) | *(_DWORD *)(a3 + 588) & 0xFFFFFFF7;
      }
    }
    else
    {
      PreferredMonitorSourceMode = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 2275;
      CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v100);
    }
    v64 = 1;
    if ( (int)MonitorIsMonitorEdidless(MonitorHandle, (bool *)&v64) >= 0 )
    {
      *(_DWORD *)(a3 + 588) = (v64 == 0 ? 0x10 : 0) | *(_DWORD *)(a3 + 588) & 0xFFFFFFEF;
    }
    v89 = 0;
    DisplayIDFromMonitor = MonitorGetDisplayIDFromMonitor(MonitorHandle, 0, &v89, 0LL);
    v50 = v77;
    *(_DWORD *)(a3 + 924) = 0;
    v51 = DisplayIDFromMonitor != -1071841279;
    v65 = 0;
    v52 = *(_DWORD *)(a3 + 588);
    v71 = 0;
    *(_DWORD *)(a3 + 588) = v52 & 0xFFFFFFDF | (v51 ? 0x20 : 0);
    v104 = 0LL;
    v105 = 0;
    *(_DWORD *)(a3 + 928) = 0;
    v13 = *(DXGADAPTER **)&v91.UsageHints.0;
    if ( (int)MonitorGetDpiInfoFromDescriptor(
                *(__int64 *)&v91.UsageHints.0,
                v50,
                (struct DISPLAY_PREFERRED_MODE_INFO *)&v104,
                (unsigned int *)(a3 + 924),
                (unsigned int *)(a3 + 928),
                &v65,
                &v71) >= 0
      && v65 )
    {
      *(_QWORD *)(a3 + 916) = v104;
    }
    else
    {
      memset(&v103, 0, sizeof(v103));
      if ( MonitorHandle )
      {
        MONITOR_MGR::AcquireMonitorShared(v102, (__int64)MonitorHandle);
        if ( v102[0] )
        {
          PreferredMonitorSourceMode = DxgMonitor::MonitorModes::_GetPreferredMonitorSourceMode(
                                         *(DxgMonitor::MonitorModes **)(v102[0] + 232LL),
                                         &v103);
        }
        else
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          WdLogGlobalForLineNumber = 3293;
        }
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v102);
      }
      else
      {
        PreferredMonitorSourceMode = -1073741811;
      }
      if ( PreferredMonitorSourceMode < 0 )
      {
        *(_QWORD *)(a3 + 916) = 0LL;
      }
      else
      {
        *(D3DKMDT_2DREGION *)(a3 + 916) = v103.VideoSignalInfo.ActiveSize;
      }
    }
    v68 = 0;
    v66 = 0;
    v67 = 0;
    MonitorGetPseudoSpecializedState(MonitorHandle, &v66, &v67, &v68);
    if ( !v66 || (v53 = 128, !v67) )
    {
      v53 = 0;
    }
    *(_DWORD *)(a3 + 588) = (v53 | *(_DWORD *)(a3 + 588) & 0xFFFFFF7F) ^ ((unsigned __int16)(v53 | *(_WORD *)(a3 + 588) & 0xFF7F) ^ (v68 << 8)) & 0x100;
    *(_QWORD *)&v91.UsageHints.0 = 0LL;
    v91.DitheringSupport.Value = 0;
    LinkInfoFromMonitor = MonitorGetLinkInfoFromMonitor(MonitorHandle, &v91);
    v55 = *(_DWORD *)(a3 + 588) & 0xFFFFF7FF;
    if ( LinkInfoFromMonitor < 0 )
    {
      *(_DWORD *)(a3 + 588) = v55;
      WdLogSingleEntry4(3LL, v73, v6, v72, LinkInfoFromMonitor);
      WdLogGlobalForLineNumber = 8372;
    }
    else
    {
      *(_DWORD *)(a3 + 588) = v55 | *(_WORD *)&v91.Capabilities.0 & 0x800;
    }
    v24 = v90;
    goto LABEL_21;
  }
  v24 = v90;
  if ( v90 )
  {
LABEL_21:
    v25 = *(unsigned int **)v80;
    goto LABEL_22;
  }
  v25 = *(unsigned int **)v80;
  if ( *(_QWORD *)v80 )
  {
LABEL_22:
    v72 = 0;
    v80[0] = 0;
    MonitorGetMonitorOrientationsFromMonitor(MonitorHandle, &v72, v80);
    v26 = v72;
    v27 = v80[0];
    if ( v24 && v25 )
    {
      *v24 = v72;
      *v25 = v27;
    }
    if ( a3 )
    {
      *(_DWORD *)(a3 + 932) = (((_BYTE)v27 - v26) & 3) + 1;
    }
  }
  if ( (int)MonitorReleaseMonitorHandle(v13, MonitorHandle, v23) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8409;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status2)", 8409LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v106);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
  if ( v83 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v81);
    }
  }
  return 0LL;
}

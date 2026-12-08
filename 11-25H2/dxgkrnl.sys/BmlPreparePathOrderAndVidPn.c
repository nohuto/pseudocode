/*
 * XREFs of ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callers:
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?BmlGetRecommendedRotation@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@QEBUBML_VIDPN_PATH_ORDER@@IE@Z
 *     ?BmlGetScaledAspectRatio@@YAHAEBU_D3DKMDT_2DREGION@@@Z
 *     ?D3DKMDT_VPPR_CONVERT_ROTATION_GIVEN_OFFSET@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@0@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DivideAndRound@@YA_K_K0@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?ForceIHVScaling@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?GetAdapterDefaultScaling@VIDPN_MGR@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@XZ
 *     ?GetDisplayOnlyDriverIgnoreMonitorFreqCheck@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetDisplayOnlyDriverUseRawModes@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetDisplayOnlyDriverUseSmallestMode@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsFunctional@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsHdrAllowedOnVidPnPath@DMMVIDPNPRESENTPATH@@QEBA_NXZ
 *     ?MonitorIsHdrEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?MonitorIsWcgEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?ShouldPreferHighBpcInSdr@MonitorColorState@DxgMonitor@@QEBA_N_N0PEBUIMonitorDescriptor@2@@Z
 *     BmlFillPreferredMonitorMode
 *     BmlGetNextBestSourceMode
 *     BmlGetNextBestTargetMode
 *     BmlIsSecondaryHardwareClonePath
 *     DpiGetAdapterMdmSupport
 *     DpiIsFeatureEnabled
 *     DxgkLogInternalTriageEvent
 *     Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall BmlPreparePathOrderAndVidPn(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        int a6,
        int a7)
{
  __int16 v10; // r12
  PVOID v11; // rax
  __int64 v12; // rdx
  __int64 result; // rax
  VIDPN_MGR *v14; // r14
  ADAPTER_DISPLAY *v15; // rbx
  void *v16; // rdi
  __int64 v17; // rax
  unsigned __int8 v18; // al
  __int64 v19; // rdx
  int PreferredHdrPixelFormat; // eax
  __int64 v21; // rdx
  unsigned int v22; // r10d
  __int64 v23; // rcx
  unsigned int v24; // r13d
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // r14
  __int64 v28; // rbx
  __int64 v29; // rdi
  __int16 v30; // ax
  bool v31; // zf
  struct SESSION_VIEW *SessionViewOwner; // rax
  unsigned int v33; // r12d
  __int64 v34; // rcx
  int v35; // ebx
  struct DMMVIDPNTOPOLOGY *v36; // r12
  __int64 v37; // rdx
  unsigned int v38; // ecx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v39; // r10d
  __int64 v40; // rdi
  __int64 v41; // rsi
  __int64 v42; // rdi
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r14
  _QWORD *v47; // rax
  unsigned int i; // ecx
  unsigned __int8 *v49; // rsi
  unsigned int v50; // eax
  __int64 v51; // r12
  __int64 v52; // r14
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rcx
  DMMVIDPNPRESENTPATH *v56; // r13
  _QWORD *v57; // rax
  __int64 v58; // rax
  struct DMMVIDPNTARGETMODESET *v59; // rdi
  __int64 v60; // rax
  unsigned int v61; // r13d
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rbx
  int v66; // edx
  int AdapterDefaultScaling; // eax
  int v68; // eax
  _DWORD *v69; // rbx
  __int64 v70; // rbx
  int v71; // eax
  int v72; // eax
  int RecommendedRotation; // eax
  unsigned int v74; // r10d
  __int64 v75; // r12
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v76; // ecx
  char v77; // al
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // r10
  int v81; // eax
  unsigned int v82; // r8d
  __int64 v83; // rbx
  int v84; // r12d
  int v85; // ecx
  __int64 v86; // rdx
  __int64 v87; // rcx
  int v88; // ebx
  __int64 v89; // rax
  __int64 v90; // r13
  __int64 v91; // rax
  _QWORD *v92; // rcx
  MONITOR_MGR *v93; // r12
  int MonitorInstance; // eax
  struct DXGMONITOR *v95; // rbx
  _BOOL8 v96; // r13
  struct HDXGMONITOR__ *MonitorHandle; // r12
  __int64 v98; // r9
  D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v99; // eax
  DXGMONITOR **v100; // rcx
  int IsHdrEnabled; // eax
  DMMVIDPNPRESENTPATH *v102; // r13
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rdx
  int IsMonitorAndDriverWCGCapable; // eax
  int IsWcgEnabled; // eax
  void *v109; // r8
  __int64 v110; // r13
  __int64 v111; // r9
  __int64 v112; // rax
  const struct DxgMonitor::IMonitorDescriptor *v113; // r9
  bool v114; // r13
  bool v115; // r12
  char v116; // cl
  unsigned __int8 v117; // cl
  ADAPTER_DISPLAY **v118; // rax
  int VidPnSourceOwnerType; // eax
  _QWORD *v120; // rax
  __int64 v121; // rdx
  __int64 v122; // rax
  unsigned int v123; // r14d
  ADAPTER_DISPLAY *v124; // rbx
  char IsSecondaryHardwareClonePath; // al
  unsigned __int8 *v126; // rdx
  unsigned int v127; // edi
  unsigned int v128; // r12d
  unsigned int v129; // r8d
  __int64 v130; // r9
  DMMVIDPNTOPOLOGY *v131; // rbx
  unsigned int v132; // r13d
  unsigned int v133; // eax
  __int64 v134; // r13
  unsigned int j; // r12d
  __int64 v136; // rsi
  __int64 v137; // r14
  struct DMMVIDPNSOURCEMODESET *v138; // rdi
  _QWORD *v139; // rax
  __int64 v140; // rcx
  __int64 v141; // rcx
  __int64 v142; // rdx
  int v143; // eax
  __int64 v144; // r13
  DMMVIDPNPRESENTPATH *v145; // r13
  DMMVIDPNTARGETMODESET *v146; // rax
  D3DDDI_RATIONAL v147; // rdx
  __int64 v148; // rcx
  struct DMMVIDPNTARGETMODESET *v149; // rbx
  __int64 v150; // rcx
  int v151; // eax
  __int64 v152; // rdi
  D3DDDI_RATIONAL *v153; // rcx
  __int16 v154; // ax
  __int64 v155; // r8
  unsigned int k; // r9d
  __int64 v157; // r10
  unsigned int v158; // eax
  __int64 v159; // r11
  __int64 v160; // r10
  unsigned int v161; // eax
  __int64 v162; // r11
  __int64 v163; // r10
  bool v164; // [rsp+50h] [rbp-B0h]
  char v165; // [rsp+50h] [rbp-B0h]
  bool v166; // [rsp+51h] [rbp-AFh] BYREF
  bool v167; // [rsp+52h] [rbp-AEh]
  bool v168; // [rsp+53h] [rbp-ADh]
  bool ShouldPreferHighBpcInSdr; // [rsp+54h] [rbp-ACh]
  bool v170; // [rsp+55h] [rbp-ABh] BYREF
  __int64 v171; // [rsp+58h] [rbp-A8h]
  unsigned int v172; // [rsp+64h] [rbp-9Ch]
  void *v173; // [rsp+68h] [rbp-98h]
  int v174; // [rsp+70h] [rbp-90h] BYREF
  int v175; // [rsp+74h] [rbp-8Ch]
  DMMVIDPNTOPOLOGY *v176; // [rsp+78h] [rbp-88h]
  unsigned int v177; // [rsp+80h] [rbp-80h] BYREF
  VIDPN_MGR *v178; // [rsp+88h] [rbp-78h]
  ADAPTER_DISPLAY *v179; // [rsp+90h] [rbp-70h]
  unsigned int v180; // [rsp+98h] [rbp-68h] BYREF
  int v181; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned int v182; // [rsp+A0h] [rbp-60h] BYREF
  int v183; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 (__fastcall *v184)(__int64 *, __int64, __int64, __int16, __int16, int, int); // [rsp+A8h] [rbp-58h] BYREF
  struct DXGMONITOR *v185; // [rsp+B0h] [rbp-50h]
  DMMVIDPNTARGETMODESET *v186; // [rsp+B8h] [rbp-48h] BYREF
  struct _DXGK_MONITORLINKINFO v187; // [rsp+C0h] [rbp-40h] BYREF
  D3DDDI_RATIONAL v188; // [rsp+D0h] [rbp-30h] BYREF
  struct DMMVIDPNSOURCEMODESET *v189; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v190; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v191[16]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v192; // [rsp+F8h] [rbp-8h] BYREF
  char v193[16]; // [rsp+100h] [rbp+0h] BYREF
  DMMVIDPNPRESENTPATH *v194; // [rsp+110h] [rbp+10h]
  __int64 v195; // [rsp+118h] [rbp+18h] BYREF
  char v196[16]; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v197[27]; // [rsp+130h] [rbp+30h] BYREF
  char v198; // [rsp+2F0h] [rbp+1F0h]
  struct DMMVIDPNPRESENTPATH *Path; // [rsp+2F0h] [rbp+1F0h]
  bool v201; // [rsp+300h] [rbp+200h] BYREF
  __int16 v202; // [rsp+308h] [rbp+208h]

  v202 = a4;
  v10 = a4;
  v11 = operator new[](120LL * *(unsigned __int16 *)(a3 + 20) + 16, 0x63644356u, POOL_FLAG_PAGED);
  *a1 = (__int64)v11;
  v12 = (__int64)v11;
  if ( !v11 )
  {
    WdLogSingleEntry2(6LL, a3, *(unsigned __int16 *)(a3 + 20));
    result = 3221225626LL;
    WdLogGlobalForLineNumber = 4249;
    return result;
  }
  v14 = *(VIDPN_MGR **)(a2 + 48);
  v178 = v14;
  if ( !*((_QWORD *)v14 + 1) )
  {
    WdLogSingleEntry0(1LL, v11);
    v12 = *a1;
    WdLogGlobalForLineNumber = 68;
  }
  v15 = (ADAPTER_DISPLAY *)*((_QWORD *)v14 + 1);
  v179 = v15;
  v16 = (void *)*((_QWORD *)v15 + 2);
  v173 = v16;
  v17 = *((_QWORD *)v16 + 396);
  if ( *(_BYTE *)(v17 + 289) && *(_BYTE *)(v17 + 290)
    || (v198 = 0, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v16 + 27) + 64LL) + 40LL) + 28LL) >= 0x4003u) )
  {
    v198 = 1;
  }
  if ( *((_QWORD *)v16 + 397) )
  {
    *(_DWORD *)(v12 + 8) &= ~1u;
    *(_DWORD *)(*a1 + 8) &= ~4u;
    *(_DWORD *)(*a1 + 8) &= ~8u;
  }
  else
  {
    *(_DWORD *)(*a1 + 8) ^= ((unsigned __int8)*(_DWORD *)(*a1 + 8) ^ (unsigned __int8)ADAPTER_DISPLAY::GetDisplayOnlyDriverUseSmallestMode(v15)) & 1;
    *(_DWORD *)(*a1 + 8) = *(_DWORD *)(*a1 + 8) & 0xFFFFFFFB | ((unsigned int)ADAPTER_DISPLAY::GetDisplayOnlyDriverUseRawModes(v15) != 0
                                                              ? 4
                                                              : 0);
    *(_DWORD *)(*a1 + 8) = *(_DWORD *)(*a1 + 8) & 0xFFFFFFF7 | ((unsigned int)ADAPTER_DISPLAY::GetDisplayOnlyDriverIgnoreMonitorFreqCheck(v15) != 0
                                                              ? 8
                                                              : 0);
  }
  v18 = ADAPTER_DISPLAY::ForceIHVScaling(v15);
  *(_DWORD *)(v19 + 8) = *(_DWORD *)(v19 + 8) & 0xFFFFFFFD | (v18 != 0 ? 2 : 0);
  PreferredHdrPixelFormat = ADAPTER_DISPLAY::GetPreferredHdrPixelFormat((__int64)v15);
  v23 = *a1;
  v24 = v22;
  v175 = PreferredHdrPixelFormat;
  v25 = a7;
  *(_DWORD *)(v23 + 8) &= 0xFu;
  *(_BYTE *)*a1 = v22;
  *(_DWORD *)(*a1 + 4) = v25;
  while ( 1 )
  {
    v26 = 0x4000000000000LL;
    if ( v24 >= *(unsigned __int16 *)(a3 + 20) )
    {
      break;
    }
    v27 = a3 + 296LL * v24 + 56;
    if ( (*(_QWORD *)v27 & 0x4000000000000LL) == 0 )
    {
      WdLogSingleEntry0(1LL, v21, 0x4000000000000LL);
      v22 = 0;
      WdLogGlobalForLineNumber = 4300;
    }
    if ( *(_DWORD *)(v27 + 16) == *((_DWORD *)v16 + 103) && *(_DWORD *)(v27 + 20) == *((_DWORD *)v16 + 104) )
    {
      if ( (*(_QWORD *)v27 & 0x700000000000LL) != 0x700000000000LL )
      {
        WdLogSingleEntry2(2LL, v24, a3);
        result = 3221225485LL;
        WdLogGlobalForLineNumber = 4312;
        return result;
      }
      v28 = *a1;
      v29 = 120LL * *(unsigned __int8 *)*a1;
      v30 = a5;
      *(_QWORD *)(v29 + v28 + 52) = 0LL;
      *(_WORD *)(v29 + v28 + 70) = v30;
      v31 = a6 == 2;
      *(_QWORD *)(v29 + v28 + 16) = v27;
      *(_WORD *)(v29 + v28 + 32) = v24;
      *(_WORD *)(v29 + v28 + 64) = v22;
      *(_WORD *)(v29 + v28 + 68) = v22;
      *(_WORD *)(v29 + v28 + 66) = v10;
      *(_DWORD *)(v29 + v28 + 60) = v22;
      *(_DWORD *)(v29 + v28 + 124) = v22;
      *(_OWORD *)(v29 + v28 + 72) = 0LL;
      *(_OWORD *)(v29 + v28 + 88) = 0LL;
      *(_DWORD *)(v29 + v28 + 104) = 0;
      if ( v31 )
      {
        SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(v179, *(_DWORD *)(v27 + 24));
        v22 = 0;
        if ( SessionViewOwner )
        {
          if ( *((_DWORD *)SessionViewOwner + 10) > 1u )
          {
            *(_BYTE *)(v29 + v28 + 132) |= 1u;
          }
        }
      }
      else
      {
        v33 = v22;
        if ( (unsigned __int16)v22 < *(_WORD *)(a3 + 20) )
        {
          do
          {
            v34 = 296LL * v33;
            v171 = v34;
            if ( (*(_QWORD *)(v34 + a3 + 56) & 0x4000000000000LL) == 0 )
            {
              WdLogSingleEntry0(1LL, v21, 0x4000000000000LL);
              v34 = v171;
              WdLogGlobalForLineNumber = 4355;
            }
            if ( v33 != v24 && *(_DWORD *)(v34 + a3 + 240) == *(_DWORD *)(v27 + 184) )
            {
              *(_BYTE *)(v29 + v28 + 132) |= 1u;
            }
            ++v33;
          }
          while ( v33 < *(unsigned __int16 *)(a3 + 20) );
          v22 = 0;
        }
        v10 = v202;
      }
      v16 = v173;
      ++*(_BYTE *)*a1;
    }
    ++v24;
  }
  v35 = v22;
  v176 = (DMMVIDPNTOPOLOGY *)(a2 + 96);
  v36 = (struct DMMVIDPNTOPOLOGY *)(a2 + 96);
  while ( 1 )
  {
    v37 = *a1;
    v38 = v35;
    if ( v35 >= (unsigned int)*(unsigned __int8 *)*a1 )
    {
      break;
    }
    v40 = (unsigned int)v35++;
    v39 = v35;
    if ( v35 > 32 )
    {
      WdLogSingleEntry2(1LL, v37, v38);
      v39 = 32;
      WdLogGlobalForLineNumber = 4441;
    }
    v41 = *a1;
    v42 = 120 * v40;
    v43 = VIDPN_MGR::AddPathToVidPnTopology(
            v178,
            v36,
            *(_DWORD *)(*(_QWORD *)(v42 + *a1 + 16) + 24LL),
            *(_DWORD *)(*(_QWORD *)(v42 + *a1 + 16) + 28LL),
            v39,
            *(_WORD *)(v42 + *a1 + 32),
            1,
            D3DKMDT_MCC_ENFORCE);
    v22 = 0;
    v46 = v43;
    if ( v43 < 0 )
    {
      v47 = (_QWORD *)WdLogNewEntry5_WdTrace(v45, v44);
      v47[3] = *(unsigned int *)(*(_QWORD *)(v42 + v41 + 16) + 24LL);
      v47[4] = *(unsigned int *)(*(_QWORD *)(v42 + v41 + 16) + 28LL);
      v47[5] = v36;
      v47[6] = v46;
      result = (unsigned int)v46;
      WdLogGlobalForLineNumber = 4461;
      return result;
    }
  }
  for ( i = v22; ; i = v172 + 1 )
  {
    v49 = (unsigned __int8 *)*a1;
    v172 = i;
    v50 = *v49;
    if ( i >= v50 )
    {
      LODWORD(v173) = v22;
      v123 = v22;
      if ( (_BYTE)v50 )
      {
        do
        {
          v124 = (ADAPTER_DISPLAY *)(120LL * v123);
          v179 = v124;
          IsSecondaryHardwareClonePath = BmlIsSecondaryHardwareClonePath((__int64)v49, v123, 0LL);
          v22 = 0;
          if ( !IsSecondaryHardwareClonePath )
          {
            v126 = (unsigned __int8 *)*a1;
            v127 = 0;
            v171 = 0LL;
            v128 = 0;
            v129 = v123;
            v172 = v123;
            if ( v123 < *v126 )
            {
              do
              {
                v130 = 120LL * v129;
                if ( *(_DWORD *)(*(_QWORD *)&v126[v130 + 16] + 24LL) == *(_DWORD *)(*(_QWORD *)&v49[(_QWORD)v124 + 16]
                                                                                  + 24LL) )
                {
                  v131 = *(DMMVIDPNTOPOLOGY **)&v126[v130 + 44];
                  v176 = v131;
                  if ( !v198
                    || (((unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(*(_DWORD *)&v126[v130 + 28]) - 2) & 0xFFFFFFFD) != 0 )
                  {
                    v132 = HIDWORD(v176);
                    v133 = (unsigned int)v176;
                  }
                  else
                  {
                    v132 = (unsigned int)v176;
                    v133 = HIDWORD(v176);
                    v176 = (DMMVIDPNTOPOLOGY *)__PAIR64__((unsigned int)v176, HIDWORD(v176));
                    v131 = v176;
                  }
                  v175 = v133;
                  if ( !v133 || !v132 )
                  {
                    WdLogSingleEntry0(1LL);
                    v133 = v175;
                    v129 = v172;
                    WdLogGlobalForLineNumber = 4968;
                  }
                  if ( v127 && v128 )
                  {
                    v124 = v179;
                    if ( v127 > v133 )
                    {
                      v127 = v133;
                    }
                    LODWORD(v171) = v127;
                    if ( v128 > v132 )
                    {
                      v128 = v132;
                      HIDWORD(v171) = v132;
                    }
                  }
                  else
                  {
                    v171 = (__int64)v131;
                    v127 = (unsigned int)v131;
                    v128 = HIDWORD(v131);
                    v124 = v179;
                  }
                }
                v126 = (unsigned __int8 *)*a1;
                v172 = ++v129;
              }
              while ( v129 < *v126 );
              v123 = (unsigned int)v173;
            }
            *(_QWORD *)&v49[(_QWORD)v124 + 36] = v171;
            *(_DWORD *)&v49[(_QWORD)v124 + 60] = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)((char *)v124 + (_QWORD)v49 + 52));
            v22 = 0;
          }
          v49 = (unsigned __int8 *)*a1;
          LODWORD(v173) = ++v123;
        }
        while ( v123 < *v49 );
      }
      v134 = a2;
      for ( j = v22; ; ++j )
      {
        v136 = *a1;
        if ( j >= *(unsigned __int8 *)*a1 )
        {
          return 0LL;
        }
        v137 = 120LL * j;
        Path = DMMVIDPNTOPOLOGY::FindPath(
                 (DMMVIDPNTOPOLOGY *)(v134 + 96),
                 *(_DWORD *)(*(_QWORD *)(v137 + v136 + 16) + 24LL),
                 *(_DWORD *)(*(_QWORD *)(v137 + v136 + 16) + 28LL));
        v138 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
        v189 = v138;
        v139 = *(_QWORD **)(v137 + v136 + 16);
        v140 = v139[1];
        if ( (v140 & 0x18001820B8FLL) == 0 )
        {
          goto LABEL_214;
        }
        if ( (*v139 & v140 & 0x100) == 0 || BmlIsSecondaryHardwareClonePath(*a1, j, 0LL) )
        {
          break;
        }
        v141 = *a1;
        v177 = -1;
        if ( (int)BmlGetNextBestSourceMode(v141, v134, j, (__int64)v138, 0xFFFFFFFF, &v177) >= 0 )
        {
          v143 = VIDPN_MGR::PinVidPnSourceMode(v178, v138, v177, 1);
          v144 = v143;
          if ( v143 < 0 )
          {
            DxgkLogCodePointPacket(
              0x15u,
              *(_DWORD *)(*(_QWORD *)(v137 + v136 + 16) + 96LL),
              *(_DWORD *)(*(_QWORD *)(v137 + v136 + 16) + 100LL),
              *(_DWORD *)(*(_QWORD *)(v137 + v136 + 16) + 116LL),
              *(_QWORD *)(*(_QWORD *)(v137 + v136 + 16) + 16LL));
            WdLogSingleEntry4(3LL, v144, *a1, a2, j);
            WdLogGlobalForLineNumber = 5077;
            LODWORD(v152) = v144;
            goto LABEL_228;
          }
          v145 = Path;
          *(_WORD *)(v137 + v136 + 66) = 0;
          v146 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 12));
          v148 = *(_QWORD *)(v137 + v136 + 16);
          v149 = v146;
          v186 = v146;
          if ( (*(_BYTE *)v148 & 0x87) != 0x87
            || (*(_BYTE *)(v148 + 8) & 0x87) != 0x87
            || *(_DWORD *)(v148 + 56) == v147.Numerator
            || *(_DWORD *)(v148 + 52) == v147.Numerator )
          {
            v154 = -1;
          }
          else
          {
            v150 = *a1;
            v182 = -1;
            v188 = v147;
            v183 = 1;
            if ( (int)BmlGetNextBestTargetMode(v150, a2, j, v146, (__int64)v138, 0xFFFFFFFF, &v182, &v188, &v183) < 0 )
            {
              v161 = DivideAndRound(
                       *(unsigned int *)(*(_QWORD *)(v137 + v136 + 16) + 52LL),
                       *(unsigned int *)(*(_QWORD *)(v137 + v136 + 16) + 56LL));
              DxgkLogCodePointPacket(0x14u, *(_DWORD *)(v162 + 44), *(_DWORD *)(v162 + 48), v161, v163);
              WdLogSingleEntry3(3LL, *a1, a2, j);
              WdLogGlobalForLineNumber = 5121;
              auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v186, 0LL);
              goto LABEL_226;
            }
            v151 = VIDPN_MGR::PinVidPnTargetMode(v178, v149, v182, 1);
            v152 = v151;
            if ( v151 < 0 )
            {
              v158 = DivideAndRound(
                       *(unsigned int *)(*(_QWORD *)(v137 + v136 + 16) + 52LL),
                       *(unsigned int *)(*(_QWORD *)(v137 + v136 + 16) + 56LL));
              DxgkLogCodePointPacket(0x16u, *(_DWORD *)(v159 + 44), *(_DWORD *)(v159 + 48), v158, v160);
              WdLogSingleEntry4(3LL, v152, *a1, a2, j);
              WdLogGlobalForLineNumber = 5141;
              auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v186, 0LL);
LABEL_228:
              auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v189, 0LL);
              return (unsigned int)v152;
            }
            v153 = (D3DDDI_RATIONAL *)*((_QWORD *)v149 + 18);
            v153[19] = v188;
            v153[20].Numerator = v183;
            v154 = 0;
          }
          *(_WORD *)(v137 + v136 + 70) = v154;
          auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v186, 0LL);
          goto LABEL_215;
        }
        v142 = *(_QWORD *)(v137 + v136 + 16);
        if ( !_bittest64((const signed __int64 *)v142, 0x36u) )
        {
          DxgkLogCodePointPacket(
            0x13u,
            *(_DWORD *)(v142 + 96),
            *(_DWORD *)(v142 + 100),
            *(_DWORD *)(v142 + 116),
            *(_QWORD *)(v142 + 16));
          WdLogSingleEntry4(3LL, *a1, v134, j, v177);
          WdLogGlobalForLineNumber = 5056;
LABEL_226:
          LODWORD(v152) = -1071774970;
          goto LABEL_228;
        }
        *(_QWORD *)(v142 + 8) &= 0xFFFFFFFFFFFFFE78uLL;
LABEL_222:
        auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v189, 0LL);
      }
      WdLogSingleEntry2(3LL, *a1, j);
      WdLogGlobalForLineNumber = 5166;
LABEL_214:
      v145 = Path;
LABEL_215:
      if ( DMMVIDPNPRESENTPATH::IsFunctional(v145) )
      {
        v155 = *a1;
        for ( k = 0; k < *(unsigned __int8 *)*a1; ++k )
        {
          v157 = 120LL * k;
          if ( *(_DWORD *)(*(_QWORD *)(v157 + v155 + 16) + 24LL) == *(_DWORD *)(*(_QWORD *)(v137 + v136 + 16) + 24LL) )
          {
            *(_WORD *)(v157 + v155 + 66) = 0;
          }
          v155 = *a1;
        }
        *(_WORD *)(v137 + v136 + 70) = 0;
      }
      v134 = a2;
      goto LABEL_222;
    }
    v51 = i;
    v52 = 120LL * i;
    if ( !_bittest64(*(const signed __int64 **)&v49[v52 + 16], 0x32u) )
    {
      WdLogSingleEntry0(1LL, v37, v26);
      WdLogGlobalForLineNumber = 4478;
    }
    v53 = *(_QWORD *)&v49[v52 + 16];
    v194 = DMMVIDPNTOPOLOGY::FindPath(v176, *(_DWORD *)(v53 + 24), *(_DWORD *)(v53 + 28));
    v56 = v194;
    if ( *(_BYTE *)(v53 + 129) )
    {
      v57 = (_QWORD *)WdLogNewEntry5_WdTrace(v55, v54);
      v57[3] = *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 24LL);
      v57[4] = *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 28LL);
      v57[5] = *(int *)(*(_QWORD *)&v49[v52 + 16] + 20LL);
      v57[6] = *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 16LL);
      v58 = *(_QWORD *)&v49[v52 + 16];
      WdLogGlobalForLineNumber = 4490;
      if ( (*(_QWORD *)v58 & 0x20000LL) == 0
        && (((unsigned __int8)~BYTE1(*(_QWORD *)v58) ^ (unsigned __int8)~(*(_DWORD *)(v58 + 8) >> 8)) & 1) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4503;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"((pPathInfo->pPathModality->FixedFlags & D3DKMT_PATHMODALITY_DESCRIPTOR_SMI_FIXED) == 0) == ((pPathInfo->pPath"
           "Modality->Flags & D3DKMT_PATHMODALITY_DESCRIPTOR_SMI_VALID) == 0)",
          4503LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v59 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v56 + 11));
    v60 = *((_QWORD *)v56 + 12);
    v61 = v172;
    v62 = BmlFillPreferredMonitorMode(*a1, v172, *(_QWORD *)(v60 + 96));
    v65 = v62;
    if ( v62 < 0 )
    {
      break;
    }
    if ( !_bittest64(*(const signed __int64 **)&v49[v52 + 16], 0x2Au) )
    {
      goto LABEL_62;
    }
    v66 = *(_DWORD *)(*(_QWORD *)&v49[v52 + 16] + 136LL);
    if ( v66 == 1 || v66 == 2 || v66 == 3 || v66 == 4 || v66 == 5 )
    {
      *(_DWORD *)&v49[v52 + 24] = v66;
      goto LABEL_64;
    }
    if ( v66 == 253 )
    {
      goto LABEL_62;
    }
    if ( v66 != 255 )
    {
      AdapterDefaultScaling = VIDPN_MGR::GetAdapterDefaultScaling(v178);
      *(_DWORD *)&v49[v52 + 24] = AdapterDefaultScaling;
      WdLogSingleEntry4(3LL, AdapterDefaultScaling, *a1, v51, *(int *)(*(_QWORD *)&v49[v52 + 16] + 136LL));
      WdLogGlobalForLineNumber = 4576;
      goto LABEL_64;
    }
    if ( *(int *)(*((_QWORD *)v179 + 2) + 3052LL) >= 1105 )
    {
LABEL_62:
      v68 = VIDPN_MGR::GetAdapterDefaultScaling(v178);
    }
    else
    {
      v68 = 255;
    }
    *(_DWORD *)&v49[v52 + 24] = v68;
LABEL_64:
    v171 = (unsigned int)Feature_BrokeredDisplays_RotMgr__private_featureState;
    if ( (Feature_BrokeredDisplays_RotMgr__private_featureState & 0x10) == 0 )
    {
      LODWORD(v171) = Feature_BrokeredDisplays_RotMgr__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor,
        Feature_BrokeredDisplays_RotMgr__private_featureState | 1,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v171,
        3,
        (__int64)&Feature_BrokeredDisplays_RotMgr__private_descriptor);
    }
    v69 = *(_DWORD **)&v49[v52 + 16];
    if ( (*v69 & 0x200LL) == 0 )
    {
      RecommendedRotation = BmlGetRecommendedRotation((const struct BML_VIDPN_PATH_ORDER *const)*a1, v61, v198);
      goto LABEL_85;
    }
    v70 = (int)v69[33];
    v71 = D3DKMDT_VPPR_GET_CONTENT_ROTATION(v70) - 1;
    if ( v71 )
    {
      v72 = v71 - 1;
      if ( v72 )
      {
        if ( (unsigned int)(v72 - 1) >= 2 )
        {
          WdLogSingleEntry3(3LL, *a1, v51, v70);
          WdLogGlobalForLineNumber = 4733;
          goto LABEL_71;
        }
      }
    }
    if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v70) == 1 )
    {
      v180 = v74;
      if ( v198 != (_BYTE)v74 )
      {
        v75 = *a1;
        if ( BmlIsSecondaryHardwareClonePath(*a1, v61, &v180) )
        {
          v76 = *(_DWORD *)(*(_QWORD *)(120LL * v180 + v75 + 16) + 132LL);
          if ( (unsigned int)(v76 - 1) > 0xF || (unsigned int)(v70 - 1) > 0xF )
          {
            LODWORD(v70) = 255;
          }
          else
          {
            LODWORD(v70) = D3DKMDT_VPPR_CONVERT_ROTATION_GIVEN_OFFSET(
                             v76,
                             (enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION)(((int)v70 - v76 + 4) % 4 + 1));
          }
        }
      }
      goto LABEL_79;
    }
    if ( v198 == (_BYTE)v74 )
    {
      WdLogSingleEntry3(3LL, *a1, v51, v70);
      WdLogGlobalForLineNumber = 4723;
LABEL_71:
      RecommendedRotation = 1;
LABEL_85:
      *(_DWORD *)&v49[v52 + 28] = RecommendedRotation;
      LODWORD(v70) = RecommendedRotation;
      goto LABEL_86;
    }
    v77 = BmlIsSecondaryHardwareClonePath(*a1, v61, 0LL);
    v78 = *(_QWORD *)&v49[v52 + 16];
    LODWORD(v70) = *(_DWORD *)(v78 + 132);
    if ( !v77 )
    {
      WdLogSingleEntry3(1LL, *a1, v51, *(int *)(v78 + 132));
      v79 = *(_QWORD *)&v49[v52 + 16];
      WdLogGlobalForLineNumber = 4712;
      RecommendedRotation = D3DKMDT_VPPR_GET_CONTENT_ROTATION(*(_DWORD *)(v79 + 132));
      goto LABEL_85;
    }
LABEL_79:
    *(_DWORD *)&v49[v52 + 28] = v70;
LABEL_86:
    v80 = *(_QWORD *)&v49[v52 + 16];
    if ( *(_BYTE *)(v80 + 129) && (*(_DWORD *)v80 & 0x20000) != 0 )
    {
      if ( (((unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION(v70) - 2) & 0xFFFFFFFD) != 0 )
      {
        *(_DWORD *)&v49[v52 + 108] = *(_DWORD *)(v80 + 152);
        v81 = *(_DWORD *)(v80 + 156);
      }
      else
      {
        *(_DWORD *)&v49[v52 + 108] = *(_DWORD *)(v80 + 156);
        v81 = *(_DWORD *)(v80 + 152);
      }
      *(_DWORD *)&v49[v52 + 112] = v81;
      v49[v52 + 124] |= 1u;
    }
    v82 = *(_DWORD *)(v80 + 28);
    if ( v82 == -1 )
    {
      goto LABEL_96;
    }
    MONITOR_MGR::AcquireMonitorShared(&v190, (__int64)v173, v82, 1);
    v83 = v190;
    if ( !v190 )
    {
      WdLogSingleEntry1(2LL, -1073741632LL);
      WdLogGlobalForLineNumber = 5534;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v191);
      if ( v190 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v190 + 40));
      }
LABEL_96:
      WdLogSingleEntry3(
        2LL,
        *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 28LL),
        *(int *)(*(_QWORD *)&v49[v52 + 16] + 20LL),
        *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 16LL));
      WdLogGlobalForLineNumber = 4772;
      goto LABEL_103;
    }
    if ( *(_DWORD *)(v190 + 280) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5540;
    }
    v84 = *(_DWORD *)(v83 + 328);
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v83 + 40));
    v190 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v191);
    if ( v190 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v190 + 40));
    }
    if ( v84 )
    {
      v85 = 1;
      goto LABEL_104;
    }
LABEL_103:
    v85 = 0;
LABEL_104:
    *(_DWORD *)&v49[v52 + 128] = v85 | *(_DWORD *)&v49[v52 + 128] & 0xFFFFFFFE;
    if ( BmlIsSecondaryHardwareClonePath(*a1, v61, 0LL) )
    {
      *(_WORD *)&v49[v52 + 66] = 0;
    }
    ShouldPreferHighBpcInSdr = 0;
    v167 = 0;
    v88 = 0;
    v166 = 0;
    v168 = 0;
    v201 = 0;
    v164 = 0;
    v170 = 0;
    v89 = *(_QWORD *)&v49[v52 + 16];
    v174 = 0;
    v90 = *(unsigned int *)(v89 + 28);
    v91 = WdLogNewEntry5_WdTrace(v87, v86);
    v92 = v173;
    *(_QWORD *)(v91 + 24) = v90;
    *(_QWORD *)(v91 + 32) = v92;
    WdLogGlobalForLineNumber = 2462;
    if ( (_DWORD)v90 != -1 )
    {
      if ( !v92[396] )
      {
        WdLogSingleEntry0(1LL);
        v92 = v173;
        WdLogGlobalForLineNumber = 2483;
      }
      v93 = *(MONITOR_MGR **)(v92[396] + 112LL);
      if ( !v93 )
      {
        WdLogSingleEntry1(2LL, (__int64)v92);
        WdLogGlobalForLineNumber = 2493;
        goto LABEL_153;
      }
      v185 = 0LL;
      v184 = BmlPreparePathOrderAndVidPn;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v184);
      MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v93, v90, 1, (struct MONITOR_REF_ACCESSOR *)&v184);
      if ( MonitorInstance == -1073741275 )
      {
        WdLogSingleEntry2(7LL, v90, (__int64)v93);
        WdLogGlobalForLineNumber = 2508;
LABEL_113:
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v184);
        goto LABEL_153;
      }
      if ( MonitorInstance < 0 )
      {
        WdLogSingleEntry2(2LL, v90, (__int64)v93);
        WdLogGlobalForLineNumber = 2515;
        goto LABEL_113;
      }
      v95 = v185;
      LOBYTE(v96) = 0;
      if ( !v185 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2520;
      }
      v185 = 0LL;
      MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v95);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v184);
      if ( MonitorHandle )
      {
        v88 = 0;
        v174 = 0;
        MONITOR_MGR::AcquireMonitorShared(&v192, (__int64)MonitorHandle);
        v96 = v192;
        if ( v192 )
        {
          if ( (*(_BYTE *)(v192 + 177) & 2) != 0 )
          {
            v99.0 = *(struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD *)(v192 + 340);
            v100 = *(DXGMONITOR ***)(v192 + 224);
            *(_QWORD *)&v187.UsageHints.0 = *(_QWORD *)(v192 + 332);
            v187.DitheringSupport = v99;
            DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
              v100,
              &v187,
              (union MONITOR_AND_LINK_HDR_CAPS *)&v174,
              0LL);
            MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v96 + 40));
            LOBYTE(v96) = 0;
            v192 = 0LL;
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v193);
            if ( v192 )
            {
              MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v192 + 40));
            }
            v88 = v174;
          }
          else
          {
            *(_QWORD *)&v187.UsageHints.0 = 0LL;
            v187.DitheringSupport.Value = 0;
            CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v192);
            LOBYTE(v96) = 0;
          }
LABEL_128:
          IsHdrEnabled = MonitorIsHdrEnabled(MonitorHandle, &v201);
          if ( IsHdrEnabled >= 0 )
          {
            LOBYTE(v96) = v201;
            v168 = v201;
          }
          else
          {
            v168 = v96;
            v201 = v96;
            WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 28LL), a2, IsHdrEnabled);
            WdLogGlobalForLineNumber = 4833;
          }
          if ( v96 )
          {
            v102 = v194;
            if ( !DMMVIDPNPRESENTPATH::IsHdrAllowedOnVidPnPath(v194) )
            {
              v105 = WdLogNewEntry5_WdTrace(v104, v103);
              v106 = *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 28LL);
              *(_QWORD *)(v105 + 32) = v102;
              *(_QWORD *)(v105 + 24) = v106;
              v168 = 0;
              v201 = 0;
              WdLogGlobalForLineNumber = 4844;
            }
          }
          IsMonitorAndDriverWCGCapable = MonitorIsMonitorAndDriverWCGCapable(MonitorHandle, &v166, 0LL);
          if ( IsMonitorAndDriverWCGCapable >= 0 )
          {
            v167 = v166;
          }
          else
          {
            v167 = 0;
            v166 = 0;
            WdLogSingleEntry3(
              2LL,
              *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 28LL),
              a2,
              IsMonitorAndDriverWCGCapable);
            WdLogGlobalForLineNumber = 4859;
          }
          IsWcgEnabled = MonitorIsWcgEnabled(MonitorHandle, &v170);
          if ( IsWcgEnabled < 0 )
          {
            v167 = 0;
            v166 = 0;
            WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 28LL), a2, IsWcgEnabled);
            WdLogGlobalForLineNumber = 4869;
          }
          if ( !(unsigned int)Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_152;
          }
          if ( MonitorHandle )
          {
            MONITOR_MGR::AcquireMonitorShared(&v195, (__int64)MonitorHandle);
            v110 = v195;
            if ( v195 )
            {
              v181 = 0;
              if ( (int)DpiIsFeatureEnabled(*((struct _DEVICE_OBJECT **)v173 + 27), 0x2Eu, 0, &v181) < 0
                || (v165 = 1, (v181 & 0x10000) == 0) )
              {
                v165 = 0;
              }
              memset(v197, 0, 0x164uLL);
              DpiGetAdapterMdmSupport(*((_QWORD *)v173 + 27), v197);
              v112 = *(_QWORD *)(v110 + 216);
              v113 = 0LL;
              if ( v112 )
              {
                v113 = *(const struct DxgMonitor::IMonitorDescriptor **)(v112 + 160);
              }
              ShouldPreferHighBpcInSdr = DxgMonitor::MonitorColorState::ShouldPreferHighBpcInSdr(
                                           *(DxgMonitor::MonitorColorState **)(v110 + 224),
                                           v165,
                                           DWORD2(v197[0]) == 1,
                                           v113);
              MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v110 + 40));
              v195 = 0LL;
              MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v196);
              if ( v195 )
              {
                MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v195 + 40));
              }
              goto LABEL_152;
            }
            WdLogSingleEntry1(2LL, -1073741275LL);
            WdLogGlobalForLineNumber = 5590;
            CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v195);
            v111 = -1073741275LL;
          }
          else
          {
            v111 = -1073741811LL;
          }
          ShouldPreferHighBpcInSdr = 0;
          WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 28LL), a2, v111);
          WdLogGlobalForLineNumber = 4886;
LABEL_152:
          MonitorReleaseMonitorHandle(v173, MonitorHandle, v109);
          v164 = v170;
          goto LABEL_153;
        }
        WdLogSingleEntry1(2LL, -1073741275LL);
        WdLogGlobalForLineNumber = 3768;
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v192);
        v98 = -1073741275LL;
      }
      else
      {
        v98 = -1073741811LL;
      }
      v88 = 0;
      v174 = 0;
      WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 28LL), a2, v98);
      WdLogGlobalForLineNumber = 4819;
      goto LABEL_128;
    }
LABEL_153:
    v114 = v167;
    v115 = v168;
    v116 = v167 | (4 * ShouldPreferHighBpcInSdr);
    *(_DWORD *)&v49[v52 + 116] = v88;
    v117 = v49[v52 + 132] & 0xD1 | (2 * (v115 | (2 * (v164 | (2 * v116)))));
    *(_DWORD *)&v49[v52 + 120] = 0;
    v118 = (ADAPTER_DISPLAY **)v173;
    v49[v52 + 132] = v117;
    if ( (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                         v118[396],
                         *(_DWORD *)(*(_QWORD *)&v49[v52 + 16] + 24LL)) == 1 )
    {
      v22 = 0;
    }
    else
    {
      VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                               *((ADAPTER_DISPLAY **)v173 + 396),
                               *(_DWORD *)(*(_QWORD *)&v49[v52 + 16] + 24LL));
      v22 = 0;
      if ( VidPnSourceOwnerType )
      {
        goto LABEL_165;
      }
    }
    if ( (v49[v52 + 132] & 1) == 0 )
    {
      if ( v115 && (v88 & 1) != 0 )
      {
        *(_DWORD *)&v49[v52 + 120] = v175;
      }
      else if ( v164 && v114 && v175 == 2 )
      {
        *(_DWORD *)&v49[v52 + 120] = 3;
      }
    }
LABEL_165:
    if ( (a7 & 0x20000000) != 0 )
    {
      *(_DWORD *)&v49[v52 + 120] = 0;
    }
    LOBYTE(v37) = (*(_DWORD *)&v49[v52 + 120] != 0 ? 0x10 : 0) | v49[v52 + 132] & 0xEF;
    v49[v52 + 132] = v37;
    if ( v59 )
    {
      ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v59 + 88));
      v22 = 0;
    }
  }
  v120 = (_QWORD *)WdLogNewEntry5_WdTrace(v64, v63);
  v120[3] = *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 24LL);
  v121 = *(unsigned int *)(*(_QWORD *)&v49[v52 + 16] + 28LL);
  v120[5] = v176;
  v120[4] = v121;
  v120[6] = v65;
  v122 = *a1;
  WdLogGlobalForLineNumber = 4531;
  *(_DWORD *)(v122 + v52 + 52) = 0;
  *(_DWORD *)(*a1 + v52 + 56) = 0;
  if ( v59 )
  {
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v59 + 88));
  }
  return (unsigned int)v65;
}

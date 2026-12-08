/*
 * XREFs of DxgkDisplayConfigDeviceInfoForAdapter
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?ConvertDmmToDisplayConfigColorEncoding@@YA?AW4_DISPLAYCONFIG_COLOR_ENCODING@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?DisplayConfigFillTargetDeviceInfo@@YAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@AEBVDXGADAPTER_REFERENCE@@@Z
 *     ?DisplayConfigGetTargetBaseType@@YAJPEAUDISPLAYCONFIG_TARGET_BASE_TYPE@@AEBVDXGADAPTER_REFERENCE@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DmmIsHdrAllowedOnTarget@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?DodGetRenderAdapter@ADAPTER_DISPLAY@@QEAAJIPEAU_LUID@@@Z
 *     ?DpiBrightness3GetCaps@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?GetColorDepthFromPickedWireFormat@@YAIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetVirtualMonitorInfo@DXGADAPTER@@QEAAJIPEAU_DXGK_IDD_VIRTUAL_MONITOR_INFO@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCurrentProcessAdmin@@YAEXZ
 *     ?MonitorDisableMonitorVirtualModeSupport@@YAJPEAXIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorEnableBoostRefreshRateEnabledByDefault@@YAJPEAXI_N@Z
 *     ?MonitorEnableDisableHdr@@YAJPEAUHDXGMONITOR__@@_N@Z
 *     ?MonitorEnableDisableWcg@@YAJPEAUHDXGMONITOR__@@_N@Z
 *     ?MonitorGetColorPipelineState2@@YAJPEAUHDXGMONITOR__@@PEAU_DISPLAYCONFIG_COLOR_PIPELINE_STATE_2@@@Z
 *     ?MonitorGetColorPipelineState@@YAJPEAUHDXGMONITOR__@@PEAU_DISPLAYCONFIG_COLOR_PIPELINE_STATE@@@Z
 *     ?MonitorGetDitheringCaps@@YAJPEAUHDXGMONITOR__@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?MonitorGetExternalBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@PEA_N1PEAW4_DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT@@@Z
 *     ?MonitorGetHdrBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@PEAW4_DISPLAYCONFIG_HDR_BRIGHTNESS_MODE@@@Z
 *     ?MonitorGetHdrFlavor@@YAJPEAUHDXGMONITOR__@@PEAW4_DISPLAYCONFIG_HDR_FLAVOR@@1@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetPseudoSpecializedState@@YAJPEAUHDXGMONITOR__@@PEA_N11@Z
 *     ?MonitorGetSDRWhiteLevel@@YAJPEAUHDXGMONITOR__@@PEAK@Z
 *     ?MonitorGetSdrWhiteLevelWnfName@@YAJPEAUHDXGMONITOR__@@PEAK@Z
 *     ?MonitorIsBoostRefreshRateEnabledByDefault@@YAJPEAXIPEA_N@Z
 *     ?MonitorIsHdrEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     ?MonitorIsInternalMonitor@@YAEPEAUHDXGMONITOR__@@@Z
 *     ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?MonitorIsMonitorVirtualModeDisabled@@YAJPEAXIPEAE@Z
 *     ?MonitorIsWcgEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?MonitorSetAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@PEAI111KKK@Z
 *     ?MonitorSetAppOverride@@YAJPEAUHDXGMONITOR__@@U_GUID@@1I_K_NPEBU_UNICODE_STRING@@@Z
 *     ?MonitorSetDefaultAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@@Z
 *     ?MonitorSetExternalBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@_N1@Z
 *     ?MonitorSetHdrBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@W4_DISPLAYCONFIG_HDR_BRIGHTNESS_MODE@@@Z
 *     ?MonitorSetHdrFlavor@@YAJPEAUHDXGMONITOR__@@W4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 *     ?MonitorSetSDRWhiteLevel@@YAJPEAUHDXGMONITOR__@@K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?RtlStringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     _guard_dispatch_icall
 *     CheckGivenTargetIsPartOfCloneGroup
 *     DpiGetAdapterMdmSupport
 *     DpiIsBrightnessInterface3Supported
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyDisplayChange
 *     Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline
 *     Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 *     Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentModeAdvancedColor
 *     McTemplateK0q_EtwWriteTransfer
 *     TriggerExternalBrightnessPolicyChangedWnf
 *     TriggerHdrSdrCompensationPolicyChangedWnf
 *     TriggerSDRWhiteLevelChangedWnf
 */

__int64 __fastcall DxgkDisplayConfigDeviceInfoForAdapter(
        __int64 a1,
        struct DXGADAPTER **a2,
        unsigned int *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  char v7; // di
  int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // zf
  unsigned int v12; // edx
  __int64 v13; // rsi
  unsigned int v14; // edx
  struct DXGADAPTER *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  int TargetBaseType; // eax
  _DEVICE_OBJECT *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  _DEVICE_OBJECT *v24; // rbx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  bool v28; // zf
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  unsigned int v34; // esi
  struct DXGADAPTER *v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // rdx
  struct DXGADAPTER *v38; // rcx
  int v39; // eax
  __int64 v40; // rdi
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // r8
  bool v44; // zf
  struct HDXGMONITOR__ *v45; // rdi
  int PseudoSpecializedState; // eax
  const wchar_t *v47; // r9
  __int64 v48; // r8
  __int64 v49; // rdi
  struct DXGADAPTER *v50; // rcx
  int v51; // eax
  __int64 v52; // rbx
  const wchar_t *v53; // r9
  int ExternalBrightnessPolicy; // eax
  int v55; // eax
  __int64 v56; // rdi
  struct DXGADAPTER *v57; // rax
  char v58; // bl
  _QWORD *v59; // rcx
  __int64 v60; // rdi
  struct DXGADAPTER *v61; // rcx
  int v62; // eax
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rdx
  struct DXGADAPTER *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // r8
  struct DXGADAPTER *v69; // rcx
  int v70; // eax
  int v71; // eax
  __int64 v72; // rdx
  struct DXGADAPTER *v73; // rcx
  int v74; // eax
  int ColorPipelineState2; // eax
  __int64 v76; // rdx
  struct DXGADAPTER *v77; // rcx
  int v78; // eax
  int ColorPipelineState; // eax
  __int64 v80; // rcx
  __int64 v81; // rdx
  void (__fastcall *v82)(__int64, _QWORD, _QWORD); // rax
  __int64 v83; // rdx
  struct DXGADAPTER *v84; // rcx
  int v85; // eax
  bool v86; // zf
  int SdrWhiteLevelWnfName; // eax
  struct DXGADAPTER *v88; // r10
  __int64 v89; // rdx
  DXGADAPTER *v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // r8
  int v93; // ecx
  int v94; // edx
  int v95; // ecx
  int v96; // edx
  struct DXGADAPTER *v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // r8
  int v100; // eax
  unsigned int *v101; // rcx
  unsigned int *v102; // r9
  unsigned int *v103; // r8
  unsigned int *v104; // rdx
  unsigned int v105; // eax
  struct HDXGMONITOR__ *v106; // r14
  int v107; // eax
  void *v108; // r8
  struct DXGADAPTER *v109; // rcx
  struct DXGADAPTER *v110; // rax
  void *v111; // r8
  struct DXGADAPTER *v112; // rcx
  int v113; // eax
  struct DXGADAPTER *v114; // rcx
  int IsMonitorAndLinkHDRCapable; // eax
  __int64 v116; // rbx
  const wchar_t *v117; // r9
  int IsMonitorAndDriverWCGCapable; // eax
  struct DXGADAPTER *v119; // rcx
  int v120; // eax
  int v121; // eax
  int v122; // ebx
  char v123; // dl
  int v124; // eax
  BOOL v125; // ecx
  bool v126; // zf
  int v127; // eax
  int v128; // eax
  unsigned int v129; // eax
  int SDRWhiteLevel; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  struct HDXGMONITOR__ *v132; // rbx
  int HdrBrightnessPolicy; // eax
  unsigned int v134; // edx
  int v135; // eax
  struct DXGADAPTER *v136; // rax
  DXGADAPTER *v137; // rcx
  struct _LUID *v138; // rdx
  __int64 v139; // r8
  int HdrFlavor; // eax
  int v141; // eax
  int DitheringCaps; // eax
  __int64 v143; // rbx
  struct HDXGMONITOR__ *v144; // rbx
  int IsWcgEnabled; // eax
  int IsHdrEnabled; // eax
  char v147; // bl
  bool v148; // al
  int v149; // r9d
  char v150; // di
  int v151; // edx
  int v152; // eax
  unsigned int v153; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v154; // ecx
  unsigned int v155; // eax
  unsigned int v156; // edx
  char IsHdrAllowedOnTarget; // al
  int v158; // edx
  unsigned int v159; // ecx
  int v160; // eax
  int v161; // edx
  unsigned int ColorDepthFromPickedWireFormat; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v163; // ecx
  struct HDXGMONITOR__ *v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // r8
  __int64 v167; // rdx
  struct DXGADAPTER *v168; // rcx
  int MonitorHandle; // eax
  struct HDXGMONITOR__ **v170; // rax
  struct _GUID *p_DestinationString; // r8
  int v172; // r9d
  struct _GUID *v173; // rdx
  __int128 v174; // xmm0
  unsigned int v175; // r9d
  __int64 v176; // rax
  unsigned int v177; // edx
  __int64 v178; // rcx
  int IsBoostRefreshRateEnabledByDefault; // eax
  bool v180; // al
  unsigned int v181; // edx
  struct DXGADAPTER *v182; // rcx
  int SourceConnectedToTargetInClientVidPn; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  struct DXGADAPTER *v185; // [rsp+20h] [rbp-E0h]
  __int64 v186; // [rsp+20h] [rbp-E0h]
  struct HDXGMONITOR__ **v187; // [rsp+20h] [rbp-E0h]
  __int64 v188; // [rsp+20h] [rbp-E0h]
  struct HDXGMONITOR__ **v189; // [rsp+20h] [rbp-E0h]
  __int64 v190; // [rsp+28h] [rbp-D8h]
  __int64 v191; // [rsp+28h] [rbp-D8h]
  bool v192[8]; // [rsp+28h] [rbp-D8h]
  __int64 v193; // [rsp+28h] [rbp-D8h]
  bool v194; // [rsp+28h] [rbp-D8h]
  struct _UNICODE_STRING *v195; // [rsp+30h] [rbp-D0h]
  __int64 v196; // [rsp+30h] [rbp-D0h]
  unsigned int v197; // [rsp+30h] [rbp-D0h]
  __int64 v198; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING *v199; // [rsp+30h] [rbp-D0h]
  __int64 v200; // [rsp+38h] [rbp-C8h]
  unsigned int v201; // [rsp+38h] [rbp-C8h]
  bool v202; // [rsp+50h] [rbp-B0h]
  bool v203; // [rsp+50h] [rbp-B0h]
  char v204; // [rsp+51h] [rbp-AFh]
  bool v205; // [rsp+52h] [rbp-AEh] BYREF
  bool v206; // [rsp+53h] [rbp-ADh] BYREF
  bool v207; // [rsp+54h] [rbp-ACh] BYREF
  bool v208; // [rsp+55h] [rbp-ABh] BYREF
  _BYTE v209[2]; // [rsp+56h] [rbp-AAh] BYREF
  int v210; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v211; // [rsp+60h] [rbp-A0h]
  char v212; // [rsp+68h] [rbp-98h]
  char v213; // [rsp+70h] [rbp-90h] BYREF
  bool v214; // [rsp+71h] [rbp-8Fh] BYREF
  bool v215; // [rsp+72h] [rbp-8Eh] BYREF
  bool v216; // [rsp+73h] [rbp-8Dh] BYREF
  bool v217; // [rsp+74h] [rbp-8Ch] BYREF
  bool v218; // [rsp+75h] [rbp-8Bh] BYREF
  char v219; // [rsp+76h] [rbp-8Ah] BYREF
  bool v220; // [rsp+77h] [rbp-89h] BYREF
  int v221; // [rsp+78h] [rbp-88h] BYREF
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v222; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v223; // [rsp+80h] [rbp-80h]
  struct HDXGMONITOR__ *v224; // [rsp+88h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  PZZWSTR SymbolicLinkList[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v227; // [rsp+B0h] [rbp-50h] BYREF
  int v228; // [rsp+B4h] [rbp-4Ch] BYREF
  int v229; // [rsp+B8h] [rbp-48h] BYREF
  struct HDXGMONITOR__ *v230; // [rsp+C0h] [rbp-40h] BYREF
  struct HDXGMONITOR__ *v231; // [rsp+C8h] [rbp-38h] BYREF
  struct HDXGMONITOR__ *v232; // [rsp+D0h] [rbp-30h] BYREF
  struct HDXGMONITOR__ *v233; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v234; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v235; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v236; // [rsp+100h] [rbp+0h]
  char v237; // [rsp+150h] [rbp+50h]
  char v238; // [rsp+160h] [rbp+60h]
  bool v239; // [rsp+160h] [rbp+60h]

  v237 = a1;
  v210 = -1;
  v211 = 0LL;
  v7 = a1;
  v8 = 2;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v212 = 1;
    v210 = 2184;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2184);
    }
  }
  else
  {
    v212 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v210, 2184);
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5228;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"io_pRequestPacket != NULL", 5228LL, 0LL, 0LL, 0LL, 0LL);
LABEL_173:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
    if ( v212 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v91, &EventProfilerExit, v92, v210);
      }
    }
    return 3221225485LL;
  }
  v10 = *a3;
  if ( (unsigned int)v10 > 0x64 )
  {
    if ( (unsigned int)v10 > 0xFFFFFFDF )
    {
      if ( (unsigned int)(v10 + 27) <= 1 )
      {
        if ( a3[1] < 0x18 )
        {
          v176 = WdLogNewEntry5_WdTrace(v10, v9);
          LODWORD(v40) = -1073741789;
          *(_QWORD *)(v176 + 24) = a3[1];
          *(_QWORD *)(v176 + 32) = -1073741789LL;
          WdLogGlobalForLineNumber = 5377;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
          v44 = v212 == 0;
          goto LABEL_362;
        }
        v177 = a3[4];
        v11 = (_DWORD)v10 == -26;
        v178 = (__int64)*a2;
        if ( v11 )
        {
          v206 = 0;
          IsBoostRefreshRateEnabledByDefault = MonitorIsBoostRefreshRateEnabledByDefault(v178, v177, &v206);
          LODWORD(v13) = IsBoostRefreshRateEnabledByDefault;
          if ( IsBoostRefreshRateEnabledByDefault == -1073741632 )
          {
            LODWORD(v13) = 0;
            v180 = 0;
          }
          else
          {
            if ( IsBoostRefreshRateEnabledByDefault < 0 )
            {
              goto LABEL_141;
            }
            v180 = v206;
          }
          *((_BYTE *)a3 + 20) = v180;
          goto LABEL_141;
        }
        LODWORD(v13) = MonitorEnableBoostRefreshRateEnabledByDefault(v178, v177, *((_BYTE *)a3 + 20) != 0);
        if ( (_DWORD)v13 != -1073741802 )
        {
          goto LABEL_141;
        }
        v181 = a3[4];
        v182 = *a2;
        LODWORD(SymbolicLinkList[0]) = 0;
        SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(
                                                 v182,
                                                 v181,
                                                 (unsigned int *)SymbolicLinkList);
        LODWORD(v13) = SourceConnectedToTargetInClientVidPn;
        if ( SourceConnectedToTargetInClientVidPn != -1071774884 && SourceConnectedToTargetInClientVidPn != -1071774912 )
        {
          if ( SourceConnectedToTargetInClientVidPn >= 0 )
          {
            DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(
                                *((ADAPTER_DISPLAY **)*a2 + 396),
                                (unsigned int)SymbolicLinkList[0]);
            if ( *((_BYTE *)a3 + 20) || *((_DWORD *)DisplayModeInfo + 18) >= 2u )
            {
              LODWORD(v13) = -1073741802;
            }
          }
          goto LABEL_141;
        }
        goto LABEL_140;
      }
      switch ( (_DWORD)v10 )
      {
        case 0xFFFFFFE9:
LABEL_341:
          if ( !IsCurrentProcessAdmin() )
          {
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
            if ( v212 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v165, &EventProfilerExit, v166, v210);
            }
            return 3221225506LL;
          }
          v167 = a3[4];
          v168 = *a2;
          *(_QWORD *)&DestinationString.Length = 0LL;
          MonitorHandle = MonitorGetMonitorHandle(
                            v168,
                            v167,
                            0,
                            DxgkDisplayConfigDeviceInfo,
                            (struct HDXGMONITOR__ **)&DestinationString);
          v13 = MonitorHandle;
          if ( MonitorHandle < 0 )
          {
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4], MonitorHandle);
            v198 = a3[4];
            v193 = *((unsigned int *)*a2 + 103);
            v188 = *((int *)*a2 + 104);
            WdLogGlobalForLineNumber = 6229;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              v188,
              v193,
              v198,
              v13,
              0LL);
            goto LABEL_43;
          }
          v45 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
          if ( !*(_QWORD *)&DestinationString.Length )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6233;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"MonitorHandle != NULL",
              6233LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *a3 == -23 )
          {
            v170 = (struct HDXGMONITOR__ **)*((_QWORD *)a3 + 5);
            p_DestinationString = (struct _GUID *)&DestinationString;
            v172 = a3[9];
            v173 = (struct _GUID *)SymbolicLinkList;
            v199 = 0LL;
            DestinationString = 0LL;
            v174 = *(_OWORD *)(a3 + 5);
            v194 = 0;
            v189 = v170;
            goto LABEL_352;
          }
          if ( *a3 == 13 )
          {
            v234 = 0LL;
            if ( (int)RtlStringCbLengthW((const unsigned __int16 *)a3 + 28, 0x100uLL, &v234) >= 0 && v234 )
            {
              DestinationString = 0LL;
              RtlInitUnicodeString(&DestinationString, (PCWSTR)a3 + 28);
              v175 = a3[5];
              v174 = *(_OWORD *)(a3 + 10);
              v199 = &DestinationString;
              p_DestinationString = (struct _GUID *)SymbolicLinkList;
              v194 = 1;
              v173 = (struct _GUID *)&v235;
              v235 = *(_OWORD *)(a3 + 6);
              v189 = 0LL;
              v172 = v175 & 1;
LABEL_352:
              *(_OWORD *)SymbolicLinkList = v174;
              v71 = MonitorSetAppOverride(v45, v173, p_DestinationString, v172, (unsigned __int64)v189, v194, v199);
LABEL_353:
              LODWORD(v13) = v71;
              goto LABEL_359;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 6256;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DISPLAYCONFIG_DEVICE_INFO_SET_MONITOR_SPECIALIZATION was called with an invalid app name string.",
              6256LL,
              0LL,
              0LL,
              0LL,
              0LL);
            LODWORD(v13) = -1073741811;
          }
LABEL_359:
          v164 = v45;
          goto LABEL_340;
        case 0xFFFFFFEE:
LABEL_57:
          v35 = *a2;
          v223 = a3[4];
          v34 = v223;
          v209[0] = 0;
          v36 = v223;
          if ( (unsigned int)CheckGivenTargetIsPartOfCloneGroup(v35, v223, v209) == -1073741275 )
          {
            WdLogSingleEntry4(3LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v34, -1073741275LL);
            WdLogGlobalForLineNumber = 5664;
            v238 = 0;
            v209[0] = 0;
          }
          else
          {
            v238 = v209[0];
          }
          v112 = *a2;
          v233 = 0LL;
          v113 = MonitorGetMonitorHandle(v112, v34, 0, DxgkDisplayConfigDeviceInfo, &v233);
          v13 = v113;
          if ( v113 < 0 )
          {
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v113);
            v114 = *a2;
            v200 = v13;
            v195 = (struct _UNICODE_STRING *)v36;
            WdLogGlobalForLineNumber = 5685;
            v64 = *((int *)v114 + 104);
            v190 = *((unsigned int *)v114 + 103);
LABEL_100:
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              v64,
              v190,
              (__int64)v195,
              v200,
              0LL);
            goto LABEL_43;
          }
          v13 = (__int64)v233;
          v224 = v233;
          if ( !v233 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5689;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"MonitorHandle != NULL",
              5689LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v221 = 0;
          IsMonitorAndLinkHDRCapable = MonitorIsMonitorAndLinkHDRCapable(
                                         (struct HDXGMONITOR__ *)v13,
                                         (union MONITOR_AND_LINK_HDR_CAPS *)&v221,
                                         0LL);
          LODWORD(v13) = IsMonitorAndLinkHDRCapable;
          if ( IsMonitorAndLinkHDRCapable < 0 )
          {
            v116 = IsMonitorAndLinkHDRCapable;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, IsMonitorAndLinkHDRCapable);
            v117 = L"MonitorIsMonitorAndLinkHDRCapable() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 5699;
LABEL_196:
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              v117,
              *((int *)*a2 + 104),
              *((unsigned int *)*a2 + 103),
              v36,
              v116,
              0LL);
LABEL_339:
            v164 = v224;
LABEL_340:
            MonitorReleaseMonitorHandle(*a2, v164, (void *)v48);
            goto LABEL_141;
          }
          v205 = 0;
          IsMonitorAndDriverWCGCapable = MonitorIsMonitorAndDriverWCGCapable(v224, &v205, 0LL);
          v119 = *a2;
          LODWORD(v13) = IsMonitorAndDriverWCGCapable;
          if ( IsMonitorAndDriverWCGCapable < 0 )
          {
            v116 = IsMonitorAndDriverWCGCapable;
            WdLogSingleEntry4(
              2LL,
              *((int *)v119 + 104),
              *((unsigned int *)v119 + 103),
              v36,
              IsMonitorAndDriverWCGCapable);
            v117 = L"MonitorIsMonitorAndDriverWCGCapable() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 5711;
            goto LABEL_196;
          }
          v222.Value = 0;
          v229 = 0;
          v219 = 0;
          v220 = 0;
          v120 = IsCurrentModeAdvancedColor(
                   v119,
                   v36,
                   &v222,
                   (enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)&v229,
                   &v219,
                   &v220);
          LODWORD(v13) = v120;
          if ( v120 < 0 )
          {
            v116 = v120;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v120);
            v117 = L"IsCurrentModeAdvancedColor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 5731;
            goto LABEL_196;
          }
          v204 = v219;
          v203 = v220;
          if ( v238 && (v219 || v220) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5741;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"!bCurrentModeHdr && !bCurrentModeWcg",
              5741LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v121 = *a3;
          if ( *a3 != 9 && v121 != 15 )
          {
            switch ( v121 )
            {
              case 10:
                if ( v237 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 5839;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"!i_bGetDeviceInfo",
                    5839LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v122 = v221 & 1;
                if ( (v221 & 1) == 0 && v205 == (_BYTE)v122 || v238 )
                {
                  goto LABEL_213;
                }
                v123 = a3[5] & 1;
                if ( (v221 & 1) != 0 )
                {
                  v124 = MonitorEnableDisableHdr(v224, v123);
                }
                else
                {
                  v124 = MonitorEnableDisableWcg(v224, v123);
                }
                LODWORD(v13) = v124;
                if ( v124 < 0 )
                {
                  v116 = v124;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v124);
                  v117 = L"MonitorEnableDisableAdvancedColor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 5874;
                  goto LABEL_196;
                }
                if ( v124 != 255 )
                {
                  goto LABEL_339;
                }
                v125 = v204 || !v122 && v203;
                v126 = (a3[5] & 1) == v125;
LABEL_244:
                if ( !v126 )
                {
                  LODWORD(v13) = 0;
                }
                goto LABEL_339;
              case 16:
                if ( v237 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 5896;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"!i_bGetDeviceInfo",
                    5896LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( (v221 & 1) == 0 || v238 )
                {
                  goto LABEL_213;
                }
                v127 = MonitorEnableDisableHdr(v224, a3[5] & 1);
                LODWORD(v13) = v127;
                if ( v127 < 0 )
                {
                  v116 = v127;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v127);
                  v117 = L"MonitorEnableDisableHdr() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 5924;
                  goto LABEL_196;
                }
                if ( v127 != 255 )
                {
                  goto LABEL_339;
                }
                v126 = (a3[5] & 1) == v204;
                goto LABEL_244;
              case 17:
                if ( v237 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 5946;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"!i_bGetDeviceInfo",
                    5946LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( !v205 || v238 )
                {
                  goto LABEL_213;
                }
                v128 = MonitorEnableDisableWcg(v224, a3[5] & 1);
                LODWORD(v13) = v128;
                if ( v128 < 0 )
                {
                  v116 = v128;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v128);
                  v117 = L"MonitorEnableDisableWcg() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 5974;
                  goto LABEL_196;
                }
                if ( v128 != 255 )
                {
                  goto LABEL_339;
                }
                v126 = (a3[5] & 1) == v203;
                goto LABEL_244;
              case 11:
                if ( !v237 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 5996;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"i_bGetDeviceInfo",
                    5996LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v129 = 1000;
                v227 = 1000;
                if ( v204 && (v221 & 1) != 0 )
                {
                  SDRWhiteLevel = MonitorGetSDRWhiteLevel(v224, &v227);
                  LODWORD(v13) = SDRWhiteLevel;
                  if ( SDRWhiteLevel >= 0 )
                  {
                    v129 = v227;
                  }
                  else
                  {
                    WdLogSingleEntry4(3LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, SDRWhiteLevel);
                    v129 = 3000;
                    WdLogGlobalForLineNumber = 6014;
                  }
                }
                goto LABEL_338;
              case -18:
                if ( v237 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 6025;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"!i_bGetDeviceInfo",
                    6025LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                IsEnabledDeviceUsageNoInline = Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline();
                v132 = v224;
                if ( !IsEnabledDeviceUsageNoInline )
                {
                  goto LABEL_261;
                }
                v228 = 0;
                HdrBrightnessPolicy = MonitorGetHdrBrightnessPolicy(
                                        v224,
                                        (enum _DISPLAYCONFIG_HDR_BRIGHTNESS_MODE *)&v228);
                LODWORD(v13) = HdrBrightnessPolicy;
                if ( HdrBrightnessPolicy < 0 )
                {
                  v116 = HdrBrightnessPolicy;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, HdrBrightnessPolicy);
                  v117 = L"MonitorGetHdrBrightnessPolicy() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 6041;
                  goto LABEL_196;
                }
                if ( v228 )
                {
LABEL_261:
                  v134 = a3[5];
                  if ( v134 - 1000 > 0x1388 )
                  {
                    LODWORD(v13) = -1073741811;
                  }
                  else if ( v204 && (v221 & 1) != 0 )
                  {
                    v135 = MonitorSetSDRWhiteLevel(v132, v134);
                    v13 = v135;
                    if ( v135 >= 0 )
                    {
                      if ( v135 )
                      {
                        if ( v135 == 255 )
                        {
                          LODWORD(v13) = 0;
                        }
                      }
                      else
                      {
                        if ( !*((_BYTE *)a3 + 24) )
                        {
                          goto LABEL_339;
                        }
                        TriggerSDRWhiteLevelChangedWnf();
                        v137 = *a2;
                        *(_QWORD *)&DestinationString.Length = 0LL;
                        v235 = 0LL;
                        LODWORD(v235) = 13;
                        v236 = 0LL;
                        DXGADAPTER::IsAdapterSessionized(v137, v138, 0LL, (unsigned __int64 *)&DestinationString.Length);
                        SMgrGdiCallout(
                          (__int64)&v235,
                          *(__int64 *)&DestinationString.Length,
                          v139,
                          0LL,
                          v139 & (unsigned __int64)v187,
                          v139 & *(_QWORD *)v192);
                      }
                    }
                    else
                    {
                      WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v135);
                      v136 = *a2;
                      WdLogGlobalForLineNumber = 6076;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"MonitorSetSDRWhiteLevel() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                        *((int *)v136 + 104),
                        *((unsigned int *)v136 + 103),
                        v36,
                        v13,
                        0LL);
                    }
                  }
                  else
                  {
                    LODWORD(v13) = -1073741637;
                  }
                  if ( *((_BYTE *)a3 + 24) )
                  {
                    DxgkNotifyDisplayChange(0);
                  }
                  goto LABEL_339;
                }
LABEL_213:
                LODWORD(v13) = -1073741637;
                goto LABEL_339;
              case -44:
                if ( !v237 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 6132;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"i_bGetDeviceInfo",
                    6132LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( (v221 & 1) != 0 && !v238 )
                {
                  HdrFlavor = MonitorGetHdrFlavor(
                                v224,
                                (enum _DISPLAYCONFIG_HDR_FLAVOR *)(a3 + 5),
                                (enum _DISPLAYCONFIG_HDR_FLAVOR *)(a3 + 6));
                  LODWORD(v13) = HdrFlavor;
                  if ( HdrFlavor < 0 )
                  {
                    WdLogSingleEntry4(3LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, HdrFlavor);
                    WdLogGlobalForLineNumber = 6152;
                  }
                  goto LABEL_339;
                }
                goto LABEL_213;
              case -43:
                if ( v237 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 6160;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"!i_bGetDeviceInfo",
                    6160LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( (v221 & 1) != 0 && !v238 )
                {
                  v141 = MonitorSetHdrFlavor((__int64)v224, a3[5]);
                  LODWORD(v13) = v141;
                  if ( v141 >= 0 )
                  {
                    goto LABEL_339;
                  }
                  v116 = v141;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v141);
                  v117 = L"MonitorSetHdrFlavor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 6179;
                  goto LABEL_196;
                }
                goto LABEL_213;
            }
            if ( v121 != -45 )
            {
              goto LABEL_339;
            }
            DitheringCaps = MonitorGetDitheringCaps(v224, &v222);
            LODWORD(v13) = DitheringCaps;
            if ( DitheringCaps < 0 )
            {
              v143 = DitheringCaps;
              WdLogSingleEntry1(2LL, DitheringCaps);
              WdLogGlobalForLineNumber = 6189;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"MonitorGetDitheringCaps() failed 0x%I64x)",
                v143,
                0LL,
                0LL,
                0LL,
                0LL);
              a3[5] = 0;
              LODWORD(v13) = -1073741823;
              goto LABEL_339;
            }
            v48 = v222.Value >> 2;
            v129 = v222.Value ^ (v48 ^ v222.Value) & 0xFC0000 ^ (v48 ^ v222.Value ^ (v48 ^ v222.Value) & 0xFC0000) & 0x3F000 ^ ((unsigned __int16)v48 ^ *(_WORD *)&v222.0 ^ ((unsigned __int16)v48 ^ *(_WORD *)&v222.0) & 0xF000) & 0xFC0;
LABEL_338:
            a3[5] = v129;
            goto LABEL_339;
          }
          if ( !v237 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5750;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5750LL, 0LL, 0LL, 0LL, 0LL);
          }
          v144 = v224;
          v208 = 0;
          IsWcgEnabled = MonitorIsWcgEnabled(v224, &v208);
          LODWORD(v13) = IsWcgEnabled;
          if ( IsWcgEnabled < 0 )
          {
            v208 = 0;
            v116 = IsWcgEnabled;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, IsWcgEnabled);
            WdLogGlobalForLineNumber = 5761;
LABEL_297:
            v117 = L"MonitorGetIsAutoColorManagementSupported() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            goto LABEL_196;
          }
          v207 = 0;
          IsHdrEnabled = MonitorIsHdrEnabled(v144, &v207);
          LODWORD(v13) = IsHdrEnabled;
          if ( IsHdrEnabled < 0 )
          {
            v207 = 0;
            v116 = IsHdrEnabled;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, IsHdrEnabled);
            WdLogGlobalForLineNumber = 5775;
            goto LABEL_297;
          }
          v147 = v221;
          if ( v208 && !v207 )
          {
            v148 = v203;
          }
          else
          {
            v148 = v203;
            if ( !v203 && (!v205 || (v221 & 1) != 0) )
            {
              v48 = 0LL;
              v149 = 0;
              goto LABEL_308;
            }
          }
          v48 = 1LL;
          v149 = 1;
LABEL_308:
          if ( *a3 != 15 )
          {
            if ( *a3 != 9 )
            {
              goto LABEL_339;
            }
            if ( (v221 & 1) == 0 && !v205 || (v161 = 1, v238) )
            {
              v161 = 0;
            }
            if ( !v204 && !v148 )
            {
              v8 = 0;
            }
            a3[5] = (4 * v48) | v8 & 0xFFFFFFFB | v161 & 0xFFFFFFF9 | a3[5] & 0xFFFFFFF8;
            ColorDepthFromPickedWireFormat = GetColorDepthFromPickedWireFormat(v222);
            v163.0 = v222.0;
            a3[7] = ColorDepthFromPickedWireFormat;
            a3[6] = ConvertDmmToDisplayConfigColorEncoding(v163);
            v129 = (8 * ((unsigned __int8)DmmIsHdrAllowedOnTarget(*a2, v36) ^ 1)) | a3[5] & 0xFFFFFFF7;
            goto LABEL_338;
          }
          if ( (v221 & 1) != 0 || v205 )
          {
            v150 = v238;
            if ( !v238 )
            {
              v151 = 1;
              goto LABEL_315;
            }
          }
          else
          {
            v150 = v238;
          }
          v151 = 0;
LABEL_315:
          if ( v204 || (v11 = !v148, v152 = 0, !v11) )
          {
            v152 = 2;
          }
          a3[5] = (4 * v149) | v152 & 0xFFFFFFFB | v151 & 0xFFFFFFF9 | a3[5] & 0xFFFFFFF8;
          v153 = GetColorDepthFromPickedWireFormat(v222);
          v154.0 = v222.0;
          a3[7] = v153;
          v155 = ConvertDmmToDisplayConfigColorEncoding(v154);
          v156 = v223;
          a3[6] = v155;
          IsHdrAllowedOnTarget = DmmIsHdrAllowedOnTarget(*a2, v156);
          if ( (v147 & 1) == 0 || v150 )
          {
            v158 = 0;
          }
          else
          {
            v158 = 16;
          }
          v159 = (v208 ? 0x80 : 0) | v158 & 0xFFFFFF7F | (v207 ? 0x20 : 0) | (8
                                                                            * ((unsigned __int8)IsHdrAllowedOnTarget ^ 1)) & 0x4F | a3[5] & 0x47;
          if ( !v205 || v150 )
          {
            v160 = 0;
          }
          else
          {
            v160 = 64;
          }
          a3[5] = v160 | v159 & 0xFFFFFFBF;
          if ( !v204 )
          {
            v8 = v203;
          }
          a3[8] = v8;
          goto LABEL_339;
        case 0xFFFFFFF0:
          v97 = *a2;
          v60 = a3[4];
          if ( *((int *)*a2 + 696) >= 9216 )
          {
            *(_QWORD *)&DestinationString.Length = 0LL;
            v100 = MonitorGetMonitorHandle(
                     v97,
                     (unsigned int)v60,
                     1,
                     &DxgkDisplayConfigDeviceInfoForAdapter,
                     (struct HDXGMONITOR__ **)&DestinationString);
            LODWORD(v13) = v100;
            if ( v100 < 0 )
            {
              v63 = v100;
              WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v60, v100);
              WdLogGlobalForLineNumber = 5573;
LABEL_99:
              v200 = v63;
              v195 = (struct _UNICODE_STRING *)v60;
              v64 = *((int *)*a2 + 104);
              v190 = *((unsigned int *)*a2 + 103);
              goto LABEL_100;
            }
            v101 = a3 + 11;
            v201 = a3[15];
            v102 = a3 + 9;
            v103 = a3 + 7;
            v197 = a3[14];
            v104 = a3 + 5;
            v105 = a3[13];
            v106 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
            v107 = MonitorSetAdvancedColorParams(
                     *(struct HDXGMONITOR__ **)&DestinationString.Length,
                     v104,
                     v103,
                     v102,
                     v101,
                     v105,
                     v197,
                     v201);
            v109 = *a2;
            v13 = v107;
            if ( v107 >= 0 )
            {
              MonitorReleaseMonitorHandle(v109, v106, v108);
              if ( (_DWORD)v13 != 255 )
              {
                LODWORD(v13) = 255;
              }
              goto LABEL_141;
            }
            WdLogSingleEntry4(2LL, *((int *)v109 + 104), *((unsigned int *)v109 + 103), v60, v107);
            v110 = *a2;
            WdLogGlobalForLineNumber = 5599;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorSetAdvancedColorParams() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              *((int *)v110 + 104),
              *((unsigned int *)v110 + 103),
              v60,
              v13,
              0LL);
            MonitorReleaseMonitorHandle(*a2, v106, v111);
LABEL_43:
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
            if ( v212 )
            {
              v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
              goto LABEL_143;
            }
            return (unsigned int)v13;
          }
LABEL_179:
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
          if ( v212 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v98, &EventProfilerExit, v99, v210);
          }
          return 3221225659LL;
        case 0xFFFFFFF4:
          a3[5] = 0;
          v93 = (*((_DWORD *)*a2 + 624) >> 2) & 1;
          a3[5] = v93;
          v94 = v93 | (*((_DWORD *)*a2 + 624) >> 2) & 2;
          a3[5] = v94;
          v95 = v94 | (*((_DWORD *)*a2 + 624) >> 2) & 4;
          a3[5] = v95;
          v96 = v95 | (32 * (*((_DWORD *)*a2 + 624) & 1));
          a3[5] = v96;
          a3[5] = v96 | (8 * (*((_DWORD *)*a2 + 624) & 2));
          goto LABEL_140;
      }
      if ( (_DWORD)v10 != -10 )
      {
        goto LABEL_164;
      }
LABEL_165:
      v88 = *a2;
      if ( (*((_DWORD *)*a2 + 111) & 0x100) == 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)*a2, *((int *)v88 + 104), *((unsigned int *)v88 + 103));
        WdLogGlobalForLineNumber = 5472;
        goto LABEL_179;
      }
      if ( (_DWORD)v10 == -10 )
      {
        if ( (int)ADAPTER_DISPLAY::DodGetRenderAdapter(
                    *((ADAPTER_DISPLAY **)v88 + 396),
                    a3[4],
                    (struct _LUID *)(a3 + 5)) < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)*a2, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103));
          WdLogGlobalForLineNumber = 5487;
          goto LABEL_173;
        }
      }
      else
      {
        v89 = a3[4];
        v90 = *a2;
        *(_QWORD *)&v236 = 0LL;
        v235 = 0LL;
        if ( (int)DXGADAPTER::GetVirtualMonitorInfo(v90, v89, (struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *)&v235) < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)*a2, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103));
          WdLogGlobalForLineNumber = 5503;
          goto LABEL_173;
        }
        a3[5] = DWORD1(v235);
      }
LABEL_140:
      LODWORD(v13) = 0;
      goto LABEL_141;
    }
    if ( (_DWORD)v10 == -33 )
    {
      DpiGetAdapterMdmSupport(*((_QWORD *)*a2 + 27), a3 + 5);
      goto LABEL_140;
    }
    switch ( (int)v10 )
    {
      case -48:
        if ( !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_136;
        }
        if ( !v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6689;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 6689LL, 0LL, 0LL, 0LL, 0LL);
        }
        v83 = a3[4];
        v84 = *a2;
        v232 = 0LL;
        v85 = MonitorGetMonitorHandle(v84, v83, 0, DxgkDisplayConfigDeviceInfo, &v232);
        v40 = v85;
        if ( v85 < 0 )
        {
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4], v85);
          v196 = a3[4];
          v191 = *((unsigned int *)*a2 + 103);
          v186 = *((int *)*a2 + 104);
          WdLogGlobalForLineNumber = 6701;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
            v186,
            v191,
            v196,
            v40,
            0LL);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
          if ( !v212 )
          {
            return (unsigned int)v40;
          }
          v86 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
          goto LABEL_364;
        }
        v45 = v232;
        if ( !v232 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6705;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6705LL, 0LL, 0LL, 0LL, 0LL);
        }
        SdrWhiteLevelWnfName = MonitorGetSdrWhiteLevelWnfName(v45, a3 + 5);
        v13 = SdrWhiteLevelWnfName;
        if ( SdrWhiteLevelWnfName < 0 )
        {
          WdLogSingleEntry1(2LL, SdrWhiteLevelWnfName);
          v47 = L"Failed to call MonitorGetSdrWhiteLevelWnfName with status 0x%I64x";
          WdLogGlobalForLineNumber = 6714;
          goto LABEL_66;
        }
        goto LABEL_359;
      case -47:
        if ( !(unsigned int)Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline() )
        {
LABEL_136:
          LODWORD(v13) = -1073741637;
          goto LABEL_141;
        }
        LODWORD(v13) = -1073741811;
        v80 = *((_QWORD *)*a2 + 396);
        if ( !v80 )
        {
          goto LABEL_141;
        }
        v81 = *(_QWORD *)(v80 + 16);
        v82 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v81 + 1760);
        if ( v82 )
        {
          v82(305419896LL, *(_QWORD *)(v81 + 288), a3[4]);
          goto LABEL_140;
        }
        LODWORD(v13) = -1073741822;
        goto LABEL_141;
      case -46:
        if ( !(unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_164;
        }
        v72 = a3[4];
        v73 = *a2;
        *(_QWORD *)&DestinationString.Length = 0LL;
        v74 = MonitorGetMonitorHandle(
                v73,
                v72,
                0,
                DxgkDisplayConfigDeviceInfo,
                (struct HDXGMONITOR__ **)&DestinationString);
        LODWORD(v40) = v74;
        if ( v74 < 0 )
        {
          v41 = v74;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4], v74);
          WdLogGlobalForLineNumber = 6615;
          goto LABEL_61;
        }
        v45 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
        if ( !*(_QWORD *)&DestinationString.Length )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6620;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6620LL, 0LL, 0LL, 0LL, 0LL);
        }
        ColorPipelineState2 = MonitorGetColorPipelineState2(v45, (struct _DISPLAYCONFIG_COLOR_PIPELINE_STATE_2 *)a3);
        v13 = ColorPipelineState2;
        if ( ColorPipelineState2 >= 0 )
        {
          goto LABEL_359;
        }
        WdLogSingleEntry1(2LL, ColorPipelineState2);
        v47 = L"Failed to call MonitorGetColorPipelineState2 with status 0x%I64x";
        WdLogGlobalForLineNumber = 6627;
        goto LABEL_66;
      case -45:
      case -44:
      case -43:
        goto LABEL_57;
      case -42:
        v76 = a3[4];
        v77 = *a2;
        *(_QWORD *)&DestinationString.Length = 0LL;
        v78 = MonitorGetMonitorHandle(
                v77,
                v76,
                0,
                DxgkDisplayConfigDeviceInfo,
                (struct HDXGMONITOR__ **)&DestinationString);
        LODWORD(v40) = v78;
        if ( v78 < 0 )
        {
          v41 = v78;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4], v78);
          WdLogGlobalForLineNumber = 6646;
          goto LABEL_61;
        }
        v45 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
        if ( !*(_QWORD *)&DestinationString.Length )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6650;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6650LL, 0LL, 0LL, 0LL, 0LL);
        }
        ColorPipelineState = MonitorGetColorPipelineState(v45, (struct _DISPLAYCONFIG_COLOR_PIPELINE_STATE *)a3);
        v13 = ColorPipelineState;
        if ( ColorPipelineState >= 0 )
        {
          goto LABEL_359;
        }
        WdLogSingleEntry1(2LL, ColorPipelineState);
        v47 = L"Failed to call MonitorGetColorPipelineState with status 0x%I64x";
        WdLogGlobalForLineNumber = 6657;
        goto LABEL_66;
      case -41:
        if ( v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6558;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!i_bGetDeviceInfo", 6558LL, 0LL, 0LL, 0LL, 0LL);
        }
        v49 = a3[4];
        if ( !a3[5] )
        {
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
          if ( v212 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v67, &EventProfilerExit, v68, v210);
          }
          return 255LL;
        }
        v69 = *a2;
        v231 = 0LL;
        v70 = MonitorGetMonitorHandle(v69, (unsigned int)v49, 0, DxgkDisplayConfigDeviceInfo, &v231);
        LODWORD(v13) = v70;
        if ( v70 < 0 )
        {
          v52 = v70;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v49, v70);
          WdLogGlobalForLineNumber = 6582;
          goto LABEL_76;
        }
        v45 = v231;
        if ( !v231 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6586;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6586LL, 0LL, 0LL, 0LL, 0LL);
        }
        v71 = MonitorSetDefaultAdvancedColorParams(v45);
        goto LABEL_353;
      case -40:
        if ( !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_179;
        }
        v65 = a3[4];
        v66 = *a2;
        *(_QWORD *)&DestinationString.Length = 0LL;
        MonitorGetMonitorHandle(v66, v65, 0, DxgkDisplayConfigDeviceInfo, (struct HDXGMONITOR__ **)&DestinationString);
        v45 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
        if ( !*(_QWORD *)&DestinationString.Length )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6540;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6540LL, 0LL, 0LL, 0LL, 0LL);
        }
        LODWORD(v13) = MonitorSetHdrBrightnessPolicy((__int64)v45, a3[5]);
        if ( (int)v13 >= 0 )
        {
          TriggerHdrSdrCompensationPolicyChangedWnf();
        }
        goto LABEL_359;
      case -38:
        if ( !(unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_179;
        }
        v60 = a3[4];
        v61 = *a2;
        *(_QWORD *)&DestinationString.Length = 0LL;
        v62 = MonitorGetMonitorHandle(
                v61,
                v60,
                0,
                DxgkDisplayConfigDeviceInfo,
                (struct HDXGMONITOR__ **)&DestinationString);
        LODWORD(v13) = v62;
        if ( v62 < 0 )
        {
          v63 = v62;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), (unsigned int)v60, v62);
          WdLogGlobalForLineNumber = 6497;
          goto LABEL_99;
        }
        v45 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
        if ( !*(_QWORD *)&DestinationString.Length )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6501;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6501LL, 0LL, 0LL, 0LL, 0LL);
        }
        LODWORD(v13) = MonitorSetExternalBrightnessPolicy(v45, a3[6] != 0, a3[5] != 0);
        if ( (int)v13 >= 0 )
        {
          TriggerExternalBrightnessPolicyChangedWnf();
        }
        goto LABEL_359;
      case -37:
        if ( !(unsigned int)Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_179;
        }
        if ( !v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6339;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 6339LL, 0LL, 0LL, 0LL, 0LL);
        }
        v49 = a3[4];
        *(_QWORD *)(a3 + 5) = 0LL;
        *(_QWORD *)(a3 + 9) = 0LL;
        a3[7] = 0;
        a3[8] = 2;
        v50 = *a2;
        v223 = v49;
        v230 = 0LL;
        v51 = MonitorGetMonitorHandle(v50, (unsigned int)v49, 0, DxgkDisplayConfigDeviceInfo, &v230);
        LODWORD(v13) = v51;
        if ( v51 < 0 )
        {
          v52 = v51;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), (unsigned int)v49, v51);
          WdLogGlobalForLineNumber = 6369;
LABEL_76:
          v53 = L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
          goto LABEL_77;
        }
        v45 = v230;
        v224 = v230;
        if ( !v230 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6373;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6373LL, 0LL, 0LL, 0LL, 0LL);
        }
        v239 = 0;
        v217 = 0;
        v202 = 0;
        v218 = 0;
        if ( (unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline() )
        {
          ExternalBrightnessPolicy = MonitorGetExternalBrightnessPolicy(
                                       v45,
                                       &v217,
                                       &v218,
                                       (enum _DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT *)(a3 + 7));
          LODWORD(v13) = ExternalBrightnessPolicy;
          if ( ExternalBrightnessPolicy < 0 )
          {
            v52 = ExternalBrightnessPolicy;
            v49 = v223;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v223, ExternalBrightnessPolicy);
            v53 = L"MonitorGetExternalBrightnessPolicy() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 6389;
LABEL_77:
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              v53,
              *((int *)*a2 + 104),
              *((unsigned int *)*a2 + 103),
              v49,
              v52,
              0LL);
            goto LABEL_141;
          }
          v239 = v217;
          v202 = v218;
        }
        if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          v55 = MonitorGetHdrBrightnessPolicy(v45, (enum _DISPLAYCONFIG_HDR_BRIGHTNESS_MODE *)(a3 + 8));
          v13 = v55;
          if ( v55 < 0 )
          {
            a3[8] = 2;
            v56 = v223;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v223, v55);
            v57 = *a2;
            WdLogGlobalForLineNumber = 6406;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorGetHdrBrightnessPolicy() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              *((int *)v57 + 104),
              *((unsigned int *)v57 + 103),
              v56,
              v13,
              0LL);
            v45 = v224;
          }
          v58 = 0;
          if ( DpiIsBrightnessInterface3Supported(*((_QWORD *)*a2 + 27)) )
          {
            LODWORD(SymbolicLinkList[0]) = 0;
            if ( (int)DpiBrightness3GetCaps(v59, v223, (struct _DXGK_BRIGHTNESS_CAPS *)SymbolicLinkList) >= 0 )
            {
              v58 = 1;
              a3[9] = (LODWORD(SymbolicLinkList[0]) >> 2) & 1;
            }
          }
          if ( (unsigned int)Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline()
            && !v58
            && !MonitorIsInternalMonitor(v45) )
          {
            a3[9] = (*((_DWORD *)*a2 + 624) >> 4) & 1;
          }
        }
        a3[5] = v239;
        a3[6] = v202;
        if ( (unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline() )
        {
          a3[10] = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*a2 + 27) + 64LL) + 3128LL) != 0LL;
        }
        goto LABEL_359;
      default:
        goto LABEL_164;
    }
  }
  if ( (_DWORD)v10 == 100 )
  {
    goto LABEL_165;
  }
  if ( (unsigned int)v10 <= 0xA )
  {
    if ( (_DWORD)v10 == 10 )
    {
      goto LABEL_57;
    }
    if ( (_DWORD)v10 == 2 )
    {
      if ( !v7 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5286;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5286LL, 0LL, 0LL, 0LL, 0LL);
      }
      TargetBaseType = DisplayConfigFillTargetDeviceInfo(
                         (struct DISPLAYCONFIG_TARGET_DEVICE_NAME *)a3,
                         (const struct DXGADAPTER_REFERENCE *)a2);
      goto LABEL_49;
    }
    if ( (_DWORD)v10 != 4 )
    {
      if ( (_DWORD)v10 == 6 )
      {
        if ( !v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5296;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5296LL, 0LL, 0LL, 0LL, 0LL);
        }
        TargetBaseType = DisplayConfigGetTargetBaseType(
                           (struct DISPLAYCONFIG_TARGET_BASE_TYPE *)a3,
                           (const struct DXGADAPTER_REFERENCE *)a2);
      }
      else
      {
        if ( (_DWORD)v10 != 7 && (_DWORD)v10 != 8 )
        {
          v11 = (_DWORD)v10 == 9;
          goto LABEL_56;
        }
        if ( !*(_BYTE *)(*((_QWORD *)*a2 + 396) + 290LL) )
        {
          WdLogSingleEntry3(3LL, (__int64)*a2, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103));
          WdLogGlobalForLineNumber = 5315;
          goto LABEL_179;
        }
        if ( (_DWORD)v10 == 7 )
        {
          v206 = 0;
          if ( !v7 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5326;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5326LL, 0LL, 0LL, 0LL, 0LL);
          }
          v12 = a3[4];
          a3[5] = 0;
          LODWORD(v13) = MonitorIsMonitorVirtualModeDisabled(*a2, v12, (unsigned __int8 *)&v206);
          if ( (int)v13 >= 0 )
          {
            a3[5] = v206 | a3[5] & 0xFFFFFFFE;
          }
          goto LABEL_141;
        }
        if ( v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5343;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(!i_bGetDeviceInfo)&& (io_pRequestPacket->type == DISPLAYCONFIG_DEVICE_INFO_SET_SUPPORT_VIRTUAL_RESOLUTION)",
            5343LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v14 = a3[4];
        v15 = *a2;
        v213 = 0;
        if ( (int)CheckGivenTargetIsPartOfCloneGroup(v15, v14, &v213) >= 0 && v213 )
        {
          WdLogSingleEntry3(3LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4]);
          WdLogGlobalForLineNumber = 5356;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
          if ( v212 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v210);
          }
          return 3221225647LL;
        }
        TargetBaseType = MonitorDisableMonitorVirtualModeSupport((__int64)*a2, a3[4], a3[5] & 1, a4);
      }
LABEL_49:
      LODWORD(v13) = TargetBaseType;
      goto LABEL_141;
    }
    v20 = (_DEVICE_OBJECT *)*((_QWORD *)*a2 + 27);
    if ( !v20 )
    {
      WdLogSingleEntry1(2LL, (__int64)*a2);
      v185 = *a2;
      WdLogGlobalForLineNumber = 5246;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x had no FDO",
        (__int64)v185,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
      if ( v212 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v210);
      }
      return 3221226021LL;
    }
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(v20);
    SymbolicLinkList[0] = 0LL;
    *(_QWORD *)&DestinationString.Length = DeviceAttachmentBaseRef;
    v24 = DeviceAttachmentBaseRef;
    _reset___unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAAXPEAG_Z(
      (__int64 *)SymbolicLinkList,
      0LL);
    DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_DISPLAY_ADAPTER, v24, 0, SymbolicLinkList);
    LODWORD(v13) = DeviceInterfaces;
    if ( DeviceInterfaces < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v24, DeviceInterfaces);
      WdLogGlobalForLineNumber = 5262;
      __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAA_XZ((void **)SymbolicLinkList);
      wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((DxgkCompositionObject **)&DestinationString);
      goto LABEL_43;
    }
    wcsncpy_s((wchar_t *)a3 + 10, 0x80uLL, SymbolicLinkList[0], 0xFFFFFFFFFFFFFFFFuLL);
    *((_WORD *)a3 + 11) = 92;
    __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAA_XZ((void **)SymbolicLinkList);
    wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((DxgkCompositionObject **)&DestinationString);
LABEL_141:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
    if ( v212 )
    {
      v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_143:
      if ( !v28 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v210);
      }
    }
    return (unsigned int)v13;
  }
  v29 = v10 - 11;
  if ( !v29 )
  {
    goto LABEL_57;
  }
  v30 = v29 - 1;
  if ( v30 )
  {
    v31 = v30 - 1;
    if ( v31 )
    {
      v32 = v31 - 2;
      if ( !v32 )
      {
        goto LABEL_57;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        goto LABEL_57;
      }
      v11 = v33 == 1;
LABEL_56:
      if ( v11 )
      {
        goto LABEL_57;
      }
LABEL_164:
      LODWORD(v13) = -1073741811;
      goto LABEL_141;
    }
    goto LABEL_341;
  }
  v37 = a3[4];
  v38 = *a2;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v39 = MonitorGetMonitorHandle(v38, v37, 0, DxgkDisplayConfigDeviceInfo, (struct HDXGMONITOR__ **)&DestinationString);
  LODWORD(v40) = v39;
  if ( v39 >= 0 )
  {
    v45 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
    if ( !*(_QWORD *)&DestinationString.Length )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6299;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6299LL, 0LL, 0LL, 0LL, 0LL);
    }
    v214 = 0;
    v216 = 0;
    v215 = 0;
    PseudoSpecializedState = MonitorGetPseudoSpecializedState(v45, &v216, &v215, &v214);
    v13 = PseudoSpecializedState;
    if ( PseudoSpecializedState >= 0 )
    {
      v48 = (v216 ? 2 : 0) | (v215 ? 4 : 0) | v214 | a3[5] & 0xFFFFFFF8;
      a3[5] = v48;
    }
    else
    {
      WdLogSingleEntry1(2LL, PseudoSpecializedState);
      v47 = L"Failed to call MonitorGetPseudoSpecializedState with status 0x%I64x";
      WdLogGlobalForLineNumber = 6308;
LABEL_66:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v47, v13, 0LL, 0LL, 0LL, 0LL);
    }
    goto LABEL_359;
  }
  v41 = v39;
  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4], v39);
  WdLogGlobalForLineNumber = 6295;
LABEL_61:
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
    *((int *)*a2 + 104),
    *((unsigned int *)*a2 + 103),
    a3[4],
    v41,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v210);
  v44 = v212 == 0;
LABEL_362:
  if ( !v44 )
  {
    v86 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_364:
    if ( !v86 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v210);
    }
  }
  return (unsigned int)v40;
}

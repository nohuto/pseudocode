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
  __int64 v49; // rcx
  __int64 v50; // rdi
  struct DXGADAPTER *v51; // rcx
  int v52; // eax
  __int64 v53; // rbx
  const wchar_t *v54; // r9
  int ExternalBrightnessPolicy; // eax
  int v56; // eax
  __int64 v57; // rdi
  struct DXGADAPTER *v58; // rax
  char v59; // bl
  _QWORD *v60; // rcx
  __int64 v61; // rdi
  struct DXGADAPTER *v62; // rcx
  int v63; // eax
  __int64 v64; // rbx
  __int64 v65; // rdx
  __int64 v66; // rdx
  struct DXGADAPTER *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // r8
  struct DXGADAPTER *v70; // rcx
  int v71; // eax
  int v72; // eax
  __int64 v73; // rdx
  struct DXGADAPTER *v74; // rcx
  int v75; // eax
  int ColorPipelineState2; // eax
  __int64 v77; // rdx
  struct DXGADAPTER *v78; // rcx
  int v79; // eax
  int ColorPipelineState; // eax
  __int64 v81; // rcx
  __int64 v82; // rdx
  void (__fastcall *v83)(__int64, _QWORD, _QWORD); // rax
  __int64 v84; // rdx
  struct DXGADAPTER *v85; // rcx
  int v86; // eax
  bool v87; // zf
  int SdrWhiteLevelWnfName; // eax
  struct DXGADAPTER *v89; // r10
  __int64 v90; // rdx
  DXGADAPTER *v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // r8
  int v94; // ecx
  int v95; // edx
  int v96; // ecx
  int v97; // edx
  struct DXGADAPTER *v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // r8
  int v101; // eax
  unsigned int *v102; // rcx
  unsigned int *v103; // r9
  unsigned int *v104; // r8
  unsigned int *v105; // rdx
  unsigned int v106; // eax
  struct HDXGMONITOR__ *v107; // r14
  int v108; // eax
  void *v109; // r8
  struct DXGADAPTER *v110; // rcx
  struct DXGADAPTER *v111; // rax
  void *v112; // r8
  struct DXGADAPTER *v113; // rcx
  int v114; // eax
  struct DXGADAPTER *v115; // rcx
  int IsMonitorAndLinkHDRCapable; // eax
  __int64 v117; // rbx
  const wchar_t *v118; // r9
  int IsMonitorAndDriverWCGCapable; // eax
  struct DXGADAPTER *v120; // rcx
  int v121; // eax
  int v122; // eax
  int v123; // ebx
  char v124; // dl
  int v125; // eax
  BOOL v126; // ecx
  bool v127; // zf
  int v128; // eax
  int v129; // eax
  unsigned int v130; // eax
  int SDRWhiteLevel; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  struct HDXGMONITOR__ *v133; // rbx
  int HdrBrightnessPolicy; // eax
  unsigned int v135; // edx
  int v136; // eax
  struct DXGADAPTER *v137; // rax
  DXGADAPTER *v138; // rcx
  struct _LUID *v139; // rdx
  __int64 v140; // r8
  int HdrFlavor; // eax
  int v142; // eax
  int DitheringCaps; // eax
  __int64 v144; // rbx
  struct HDXGMONITOR__ *v145; // rbx
  int IsWcgEnabled; // eax
  int IsHdrEnabled; // eax
  char v148; // bl
  bool v149; // al
  int v150; // r9d
  char v151; // di
  int v152; // edx
  int v153; // eax
  unsigned int v154; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v155; // ecx
  unsigned int v156; // eax
  unsigned int v157; // edx
  char IsHdrAllowedOnTarget; // al
  int v159; // edx
  unsigned int v160; // ecx
  int v161; // eax
  int v162; // edx
  unsigned int ColorDepthFromPickedWireFormat; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v164; // ecx
  struct HDXGMONITOR__ *v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // r8
  __int64 v168; // rdx
  struct DXGADAPTER *v169; // rcx
  int MonitorHandle; // eax
  struct HDXGMONITOR__ **v171; // rax
  struct _GUID *p_DestinationString; // r8
  int v173; // r9d
  struct _GUID *v174; // rdx
  __int128 v175; // xmm0
  unsigned int v176; // r9d
  __int64 v177; // rax
  unsigned int v178; // edx
  __int64 v179; // rcx
  int IsBoostRefreshRateEnabledByDefault; // eax
  bool v181; // al
  unsigned int v182; // edx
  struct DXGADAPTER *v183; // rcx
  int SourceConnectedToTargetInClientVidPn; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  struct DXGADAPTER *v186; // [rsp+20h] [rbp-E0h]
  __int64 v187; // [rsp+20h] [rbp-E0h]
  struct HDXGMONITOR__ **v188; // [rsp+20h] [rbp-E0h]
  __int64 v189; // [rsp+20h] [rbp-E0h]
  struct HDXGMONITOR__ **v190; // [rsp+20h] [rbp-E0h]
  __int64 v191; // [rsp+28h] [rbp-D8h]
  __int64 v192; // [rsp+28h] [rbp-D8h]
  bool v193[8]; // [rsp+28h] [rbp-D8h]
  __int64 v194; // [rsp+28h] [rbp-D8h]
  bool v195; // [rsp+28h] [rbp-D8h]
  struct _UNICODE_STRING *v196; // [rsp+30h] [rbp-D0h]
  __int64 v197; // [rsp+30h] [rbp-D0h]
  unsigned int v198; // [rsp+30h] [rbp-D0h]
  __int64 v199; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING *v200; // [rsp+30h] [rbp-D0h]
  __int64 v201; // [rsp+38h] [rbp-C8h]
  unsigned int v202; // [rsp+38h] [rbp-C8h]
  bool v203; // [rsp+50h] [rbp-B0h]
  bool v204; // [rsp+50h] [rbp-B0h]
  char v205; // [rsp+51h] [rbp-AFh]
  bool v206; // [rsp+52h] [rbp-AEh] BYREF
  bool v207; // [rsp+53h] [rbp-ADh] BYREF
  bool v208; // [rsp+54h] [rbp-ACh] BYREF
  bool v209; // [rsp+55h] [rbp-ABh] BYREF
  _BYTE v210[2]; // [rsp+56h] [rbp-AAh] BYREF
  int v211; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v212; // [rsp+60h] [rbp-A0h]
  char v213; // [rsp+68h] [rbp-98h]
  char v214; // [rsp+70h] [rbp-90h] BYREF
  bool v215; // [rsp+71h] [rbp-8Fh] BYREF
  bool v216; // [rsp+72h] [rbp-8Eh] BYREF
  bool v217; // [rsp+73h] [rbp-8Dh] BYREF
  bool v218; // [rsp+74h] [rbp-8Ch] BYREF
  bool v219; // [rsp+75h] [rbp-8Bh] BYREF
  char v220; // [rsp+76h] [rbp-8Ah] BYREF
  bool v221; // [rsp+77h] [rbp-89h] BYREF
  int v222; // [rsp+78h] [rbp-88h] BYREF
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v223; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v224; // [rsp+80h] [rbp-80h]
  struct HDXGMONITOR__ *v225; // [rsp+88h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  PZZWSTR SymbolicLinkList[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v228; // [rsp+B0h] [rbp-50h] BYREF
  int v229; // [rsp+B4h] [rbp-4Ch] BYREF
  int v230; // [rsp+B8h] [rbp-48h] BYREF
  struct HDXGMONITOR__ *v231; // [rsp+C0h] [rbp-40h] BYREF
  struct HDXGMONITOR__ *v232; // [rsp+C8h] [rbp-38h] BYREF
  struct HDXGMONITOR__ *v233; // [rsp+D0h] [rbp-30h] BYREF
  struct HDXGMONITOR__ *v234; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v235; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v236; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v237; // [rsp+100h] [rbp+0h]
  char v238; // [rsp+150h] [rbp+50h]
  char v239; // [rsp+160h] [rbp+60h]
  bool v240; // [rsp+160h] [rbp+60h]

  v238 = a1;
  v211 = -1;
  v212 = 0LL;
  v7 = a1;
  v8 = 2;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v213 = 1;
    v211 = 2184;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2184);
    }
  }
  else
  {
    v213 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v211, 2184);
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5228;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"io_pRequestPacket != NULL", 5228LL, 0LL, 0LL, 0LL, 0LL);
LABEL_173:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
    if ( v213 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v92, &EventProfilerExit, v93, v211);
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
          v177 = WdLogNewEntry5_WdTrace(v10, v9);
          LODWORD(v40) = -1073741789;
          *(_QWORD *)(v177 + 24) = a3[1];
          *(_QWORD *)(v177 + 32) = -1073741789LL;
          WdLogGlobalForLineNumber = 5377;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
          v44 = v213 == 0;
          goto LABEL_362;
        }
        v178 = a3[4];
        v11 = (_DWORD)v10 == -26;
        v179 = (__int64)*a2;
        if ( v11 )
        {
          v207 = 0;
          IsBoostRefreshRateEnabledByDefault = MonitorIsBoostRefreshRateEnabledByDefault(v179, v178, &v207);
          LODWORD(v13) = IsBoostRefreshRateEnabledByDefault;
          if ( IsBoostRefreshRateEnabledByDefault == -1073741632 )
          {
            LODWORD(v13) = 0;
            v181 = 0;
          }
          else
          {
            if ( IsBoostRefreshRateEnabledByDefault < 0 )
            {
              goto LABEL_141;
            }
            v181 = v207;
          }
          *((_BYTE *)a3 + 20) = v181;
          goto LABEL_141;
        }
        LODWORD(v13) = MonitorEnableBoostRefreshRateEnabledByDefault(v179, v178, *((_BYTE *)a3 + 20) != 0);
        if ( (_DWORD)v13 != -1073741802 )
        {
          goto LABEL_141;
        }
        v182 = a3[4];
        v183 = *a2;
        LODWORD(SymbolicLinkList[0]) = 0;
        SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(
                                                 v183,
                                                 v182,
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
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
            if ( v213 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v166, &EventProfilerExit, v167, v211);
            }
            return 3221225506LL;
          }
          v168 = a3[4];
          v169 = *a2;
          *(_QWORD *)&DestinationString.Length = 0LL;
          MonitorHandle = MonitorGetMonitorHandle(
                            v169,
                            v168,
                            0,
                            DxgkDisplayConfigDeviceInfo,
                            (struct HDXGMONITOR__ **)&DestinationString);
          v13 = MonitorHandle;
          if ( MonitorHandle < 0 )
          {
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4], MonitorHandle);
            v199 = a3[4];
            v194 = *((unsigned int *)*a2 + 103);
            v189 = *((int *)*a2 + 104);
            WdLogGlobalForLineNumber = 6229;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              v189,
              v194,
              v199,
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
            v171 = (struct HDXGMONITOR__ **)*((_QWORD *)a3 + 5);
            p_DestinationString = (struct _GUID *)&DestinationString;
            v173 = a3[9];
            v174 = (struct _GUID *)SymbolicLinkList;
            v200 = 0LL;
            DestinationString = 0LL;
            v175 = *(_OWORD *)(a3 + 5);
            v195 = 0;
            v190 = v171;
            goto LABEL_352;
          }
          if ( *a3 == 13 )
          {
            v235 = 0LL;
            if ( (int)RtlStringCbLengthW((const unsigned __int16 *)a3 + 28, 0x100uLL, &v235) >= 0 && v235 )
            {
              DestinationString = 0LL;
              RtlInitUnicodeString(&DestinationString, (PCWSTR)a3 + 28);
              v176 = a3[5];
              v175 = *(_OWORD *)(a3 + 10);
              v200 = &DestinationString;
              p_DestinationString = (struct _GUID *)SymbolicLinkList;
              v195 = 1;
              v174 = (struct _GUID *)&v236;
              v236 = *(_OWORD *)(a3 + 6);
              v190 = 0LL;
              v173 = v176 & 1;
LABEL_352:
              *(_OWORD *)SymbolicLinkList = v175;
              v72 = MonitorSetAppOverride(v45, v174, p_DestinationString, v173, (unsigned __int64)v190, v195, v200);
LABEL_353:
              LODWORD(v13) = v72;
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
          v165 = v45;
          goto LABEL_340;
        case 0xFFFFFFEE:
LABEL_57:
          v35 = *a2;
          v224 = a3[4];
          v34 = v224;
          v210[0] = 0;
          v36 = v224;
          if ( (unsigned int)CheckGivenTargetIsPartOfCloneGroup(v35, v224, v210) == -1073741275 )
          {
            WdLogSingleEntry4(3LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v34, -1073741275LL);
            WdLogGlobalForLineNumber = 5664;
            v239 = 0;
            v210[0] = 0;
          }
          else
          {
            v239 = v210[0];
          }
          v113 = *a2;
          v234 = 0LL;
          v114 = MonitorGetMonitorHandle(v113, v34, 0, DxgkDisplayConfigDeviceInfo, &v234);
          v13 = v114;
          if ( v114 < 0 )
          {
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v114);
            v115 = *a2;
            v201 = v13;
            v196 = (struct _UNICODE_STRING *)v36;
            WdLogGlobalForLineNumber = 5685;
            v65 = *((int *)v115 + 104);
            v191 = *((unsigned int *)v115 + 103);
LABEL_100:
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              v65,
              v191,
              (__int64)v196,
              v201,
              0LL);
            goto LABEL_43;
          }
          v13 = (__int64)v234;
          v225 = v234;
          if ( !v234 )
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
          v222 = 0;
          IsMonitorAndLinkHDRCapable = MonitorIsMonitorAndLinkHDRCapable(
                                         (struct HDXGMONITOR__ *)v13,
                                         (union MONITOR_AND_LINK_HDR_CAPS *)&v222,
                                         0LL);
          LODWORD(v13) = IsMonitorAndLinkHDRCapable;
          if ( IsMonitorAndLinkHDRCapable < 0 )
          {
            v117 = IsMonitorAndLinkHDRCapable;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, IsMonitorAndLinkHDRCapable);
            v118 = L"MonitorIsMonitorAndLinkHDRCapable() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 5699;
LABEL_196:
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              v118,
              *((int *)*a2 + 104),
              *((unsigned int *)*a2 + 103),
              v36,
              v117,
              0LL);
LABEL_339:
            v165 = v225;
LABEL_340:
            MonitorReleaseMonitorHandle(*a2, v165, (void *)v48);
            goto LABEL_141;
          }
          v206 = 0;
          IsMonitorAndDriverWCGCapable = MonitorIsMonitorAndDriverWCGCapable(v225, &v206, 0LL);
          v120 = *a2;
          LODWORD(v13) = IsMonitorAndDriverWCGCapable;
          if ( IsMonitorAndDriverWCGCapable < 0 )
          {
            v117 = IsMonitorAndDriverWCGCapable;
            WdLogSingleEntry4(
              2LL,
              *((int *)v120 + 104),
              *((unsigned int *)v120 + 103),
              v36,
              IsMonitorAndDriverWCGCapable);
            v118 = L"MonitorIsMonitorAndDriverWCGCapable() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 5711;
            goto LABEL_196;
          }
          v223.Value = 0;
          v230 = 0;
          v220 = 0;
          v221 = 0;
          v121 = IsCurrentModeAdvancedColor(
                   v120,
                   v36,
                   &v223,
                   (enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)&v230,
                   &v220,
                   &v221);
          LODWORD(v13) = v121;
          if ( v121 < 0 )
          {
            v117 = v121;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v121);
            v118 = L"IsCurrentModeAdvancedColor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 5731;
            goto LABEL_196;
          }
          v205 = v220;
          v204 = v221;
          if ( v239 && (v220 || v221) )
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
          v122 = *a3;
          if ( *a3 != 9 && v122 != 15 )
          {
            switch ( v122 )
            {
              case 10:
                if ( v238 )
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
                v123 = v222 & 1;
                if ( (v222 & 1) == 0 && v206 == (_BYTE)v123 || v239 )
                {
                  goto LABEL_213;
                }
                v124 = a3[5] & 1;
                if ( (v222 & 1) != 0 )
                {
                  v125 = MonitorEnableDisableHdr(v225, v124);
                }
                else
                {
                  v125 = MonitorEnableDisableWcg(v225, v124);
                }
                LODWORD(v13) = v125;
                if ( v125 < 0 )
                {
                  v117 = v125;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v125);
                  v118 = L"MonitorEnableDisableAdvancedColor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 5874;
                  goto LABEL_196;
                }
                if ( v125 != 255 )
                {
                  goto LABEL_339;
                }
                v126 = v205 || !v123 && v204;
                v127 = (a3[5] & 1) == v126;
LABEL_244:
                if ( !v127 )
                {
                  LODWORD(v13) = 0;
                }
                goto LABEL_339;
              case 16:
                if ( v238 )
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
                if ( (v222 & 1) == 0 || v239 )
                {
                  goto LABEL_213;
                }
                v128 = MonitorEnableDisableHdr(v225, a3[5] & 1);
                LODWORD(v13) = v128;
                if ( v128 < 0 )
                {
                  v117 = v128;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v128);
                  v118 = L"MonitorEnableDisableHdr() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 5924;
                  goto LABEL_196;
                }
                if ( v128 != 255 )
                {
                  goto LABEL_339;
                }
                v127 = (a3[5] & 1) == v205;
                goto LABEL_244;
              case 17:
                if ( v238 )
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
                if ( !v206 || v239 )
                {
                  goto LABEL_213;
                }
                v129 = MonitorEnableDisableWcg(v225, a3[5] & 1);
                LODWORD(v13) = v129;
                if ( v129 < 0 )
                {
                  v117 = v129;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v129);
                  v118 = L"MonitorEnableDisableWcg() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 5974;
                  goto LABEL_196;
                }
                if ( v129 != 255 )
                {
                  goto LABEL_339;
                }
                v127 = (a3[5] & 1) == v204;
                goto LABEL_244;
              case 11:
                if ( !v238 )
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
                v130 = 1000;
                v228 = 1000;
                if ( v205 && (v222 & 1) != 0 )
                {
                  SDRWhiteLevel = MonitorGetSDRWhiteLevel(v225, &v228);
                  LODWORD(v13) = SDRWhiteLevel;
                  if ( SDRWhiteLevel >= 0 )
                  {
                    v130 = v228;
                  }
                  else
                  {
                    WdLogSingleEntry4(3LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, SDRWhiteLevel);
                    v130 = 3000;
                    WdLogGlobalForLineNumber = 6014;
                  }
                }
                goto LABEL_338;
              case -18:
                if ( v238 )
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
                v133 = v225;
                if ( !IsEnabledDeviceUsageNoInline )
                {
                  goto LABEL_261;
                }
                v229 = 0;
                HdrBrightnessPolicy = MonitorGetHdrBrightnessPolicy(
                                        v225,
                                        (enum _DISPLAYCONFIG_HDR_BRIGHTNESS_MODE *)&v229);
                LODWORD(v13) = HdrBrightnessPolicy;
                if ( HdrBrightnessPolicy < 0 )
                {
                  v117 = HdrBrightnessPolicy;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, HdrBrightnessPolicy);
                  v118 = L"MonitorGetHdrBrightnessPolicy() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 6041;
                  goto LABEL_196;
                }
                if ( v229 )
                {
LABEL_261:
                  v135 = a3[5];
                  if ( v135 - 1000 > 0x1388 )
                  {
                    LODWORD(v13) = -1073741811;
                  }
                  else if ( v205 && (v222 & 1) != 0 )
                  {
                    v136 = MonitorSetSDRWhiteLevel(v133, v135);
                    v13 = v136;
                    if ( v136 >= 0 )
                    {
                      if ( v136 )
                      {
                        if ( v136 == 255 )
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
                        v138 = *a2;
                        *(_QWORD *)&DestinationString.Length = 0LL;
                        v236 = 0LL;
                        LODWORD(v236) = 13;
                        v237 = 0LL;
                        DXGADAPTER::IsAdapterSessionized(v138, v139, 0LL, (unsigned __int64 *)&DestinationString.Length);
                        SMgrGdiCallout(
                          (__int64)&v236,
                          *(__int64 *)&DestinationString.Length,
                          v140,
                          0LL,
                          v140 & (unsigned __int64)v188,
                          v140 & *(_QWORD *)v193);
                      }
                    }
                    else
                    {
                      WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v136);
                      v137 = *a2;
                      WdLogGlobalForLineNumber = 6076;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"MonitorSetSDRWhiteLevel() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                        *((int *)v137 + 104),
                        *((unsigned int *)v137 + 103),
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
                if ( !v238 )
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
                if ( (v222 & 1) != 0 && !v239 )
                {
                  HdrFlavor = MonitorGetHdrFlavor(
                                v225,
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
                if ( v238 )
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
                if ( (v222 & 1) != 0 && !v239 )
                {
                  v142 = MonitorSetHdrFlavor((__int64)v225, a3[5]);
                  LODWORD(v13) = v142;
                  if ( v142 >= 0 )
                  {
                    goto LABEL_339;
                  }
                  v117 = v142;
                  WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, v142);
                  v118 = L"MonitorSetHdrFlavor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 6179;
                  goto LABEL_196;
                }
                goto LABEL_213;
            }
            if ( v122 != -45 )
            {
              goto LABEL_339;
            }
            DitheringCaps = MonitorGetDitheringCaps(v225, &v223);
            LODWORD(v13) = DitheringCaps;
            if ( DitheringCaps < 0 )
            {
              v144 = DitheringCaps;
              WdLogSingleEntry1(2LL, DitheringCaps);
              WdLogGlobalForLineNumber = 6189;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"MonitorGetDitheringCaps() failed 0x%I64x)",
                v144,
                0LL,
                0LL,
                0LL,
                0LL);
              a3[5] = 0;
              LODWORD(v13) = -1073741823;
              goto LABEL_339;
            }
            v48 = v223.Value >> 2;
            v130 = v223.Value ^ (v48 ^ v223.Value) & 0xFC0000 ^ (v48 ^ v223.Value ^ (v48 ^ v223.Value) & 0xFC0000) & 0x3F000 ^ ((unsigned __int16)v48 ^ *(_WORD *)&v223.0 ^ ((unsigned __int16)v48 ^ *(_WORD *)&v223.0) & 0xF000) & 0xFC0;
LABEL_338:
            a3[5] = v130;
            goto LABEL_339;
          }
          if ( !v238 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5750;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5750LL, 0LL, 0LL, 0LL, 0LL);
          }
          v145 = v225;
          v209 = 0;
          IsWcgEnabled = MonitorIsWcgEnabled(v225, &v209);
          LODWORD(v13) = IsWcgEnabled;
          if ( IsWcgEnabled < 0 )
          {
            v209 = 0;
            v117 = IsWcgEnabled;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, IsWcgEnabled);
            WdLogGlobalForLineNumber = 5761;
LABEL_297:
            v118 = L"MonitorGetIsAutoColorManagementSupported() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            goto LABEL_196;
          }
          v208 = 0;
          IsHdrEnabled = MonitorIsHdrEnabled(v145, &v208);
          LODWORD(v13) = IsHdrEnabled;
          if ( IsHdrEnabled < 0 )
          {
            v208 = 0;
            v117 = IsHdrEnabled;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v36, IsHdrEnabled);
            WdLogGlobalForLineNumber = 5775;
            goto LABEL_297;
          }
          v148 = v222;
          if ( v209 && !v208 )
          {
            v149 = v204;
          }
          else
          {
            v149 = v204;
            if ( !v204 && (!v206 || (v222 & 1) != 0) )
            {
              v48 = 0LL;
              v150 = 0;
              goto LABEL_308;
            }
          }
          v48 = 1LL;
          v150 = 1;
LABEL_308:
          if ( *a3 != 15 )
          {
            if ( *a3 != 9 )
            {
              goto LABEL_339;
            }
            if ( (v222 & 1) == 0 && !v206 || (v162 = 1, v239) )
            {
              v162 = 0;
            }
            if ( !v205 && !v149 )
            {
              v8 = 0;
            }
            a3[5] = (4 * v48) | v8 & 0xFFFFFFFB | v162 & 0xFFFFFFF9 | a3[5] & 0xFFFFFFF8;
            ColorDepthFromPickedWireFormat = GetColorDepthFromPickedWireFormat(v223);
            v164.0 = v223.0;
            a3[7] = ColorDepthFromPickedWireFormat;
            a3[6] = ConvertDmmToDisplayConfigColorEncoding(v164);
            v130 = (8 * ((unsigned __int8)DmmIsHdrAllowedOnTarget(*a2, v36) ^ 1)) | a3[5] & 0xFFFFFFF7;
            goto LABEL_338;
          }
          if ( (v222 & 1) != 0 || v206 )
          {
            v151 = v239;
            if ( !v239 )
            {
              v152 = 1;
              goto LABEL_315;
            }
          }
          else
          {
            v151 = v239;
          }
          v152 = 0;
LABEL_315:
          if ( v205 || (v11 = !v149, v153 = 0, !v11) )
          {
            v153 = 2;
          }
          a3[5] = (4 * v150) | v153 & 0xFFFFFFFB | v152 & 0xFFFFFFF9 | a3[5] & 0xFFFFFFF8;
          v154 = GetColorDepthFromPickedWireFormat(v223);
          v155.0 = v223.0;
          a3[7] = v154;
          v156 = ConvertDmmToDisplayConfigColorEncoding(v155);
          v157 = v224;
          a3[6] = v156;
          IsHdrAllowedOnTarget = DmmIsHdrAllowedOnTarget(*a2, v157);
          if ( (v148 & 1) == 0 || v151 )
          {
            v159 = 0;
          }
          else
          {
            v159 = 16;
          }
          v160 = (v209 ? 0x80 : 0) | v159 & 0xFFFFFF7F | (v208 ? 0x20 : 0) | (8
                                                                            * ((unsigned __int8)IsHdrAllowedOnTarget ^ 1)) & 0x4F | a3[5] & 0x47;
          if ( !v206 || v151 )
          {
            v161 = 0;
          }
          else
          {
            v161 = 64;
          }
          a3[5] = v161 | v160 & 0xFFFFFFBF;
          if ( !v205 )
          {
            v8 = v204;
          }
          a3[8] = v8;
          goto LABEL_339;
        case 0xFFFFFFF0:
          v98 = *a2;
          v61 = a3[4];
          if ( *((int *)*a2 + 696) >= 9216 )
          {
            *(_QWORD *)&DestinationString.Length = 0LL;
            v101 = MonitorGetMonitorHandle(
                     v98,
                     (unsigned int)v61,
                     1,
                     &DxgkDisplayConfigDeviceInfoForAdapter,
                     (struct HDXGMONITOR__ **)&DestinationString);
            LODWORD(v13) = v101;
            if ( v101 < 0 )
            {
              v64 = v101;
              WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v61, v101);
              WdLogGlobalForLineNumber = 5573;
LABEL_99:
              v201 = v64;
              v196 = (struct _UNICODE_STRING *)v61;
              v65 = *((int *)*a2 + 104);
              v191 = *((unsigned int *)*a2 + 103);
              goto LABEL_100;
            }
            v102 = a3 + 11;
            v202 = a3[15];
            v103 = a3 + 9;
            v104 = a3 + 7;
            v198 = a3[14];
            v105 = a3 + 5;
            v106 = a3[13];
            v107 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
            v108 = MonitorSetAdvancedColorParams(
                     *(struct HDXGMONITOR__ **)&DestinationString.Length,
                     v105,
                     v104,
                     v103,
                     v102,
                     v106,
                     v198,
                     v202);
            v110 = *a2;
            v13 = v108;
            if ( v108 >= 0 )
            {
              MonitorReleaseMonitorHandle(v110, v107, v109);
              if ( (_DWORD)v13 != 255 )
              {
                LODWORD(v13) = 255;
              }
              goto LABEL_141;
            }
            WdLogSingleEntry4(2LL, *((int *)v110 + 104), *((unsigned int *)v110 + 103), v61, v108);
            v111 = *a2;
            WdLogGlobalForLineNumber = 5599;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorSetAdvancedColorParams() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              *((int *)v111 + 104),
              *((unsigned int *)v111 + 103),
              v61,
              v13,
              0LL);
            MonitorReleaseMonitorHandle(*a2, v107, v112);
LABEL_43:
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
            if ( v213 )
            {
              v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
              goto LABEL_143;
            }
            return (unsigned int)v13;
          }
LABEL_179:
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
          if ( v213 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v99, &EventProfilerExit, v100, v211);
          }
          return 3221225659LL;
        case 0xFFFFFFF4:
          a3[5] = 0;
          v94 = (*((_DWORD *)*a2 + 624) >> 2) & 1;
          a3[5] = v94;
          v95 = v94 | (*((_DWORD *)*a2 + 624) >> 2) & 2;
          a3[5] = v95;
          v96 = v95 | (*((_DWORD *)*a2 + 624) >> 2) & 4;
          a3[5] = v96;
          v97 = v96 | (32 * (*((_DWORD *)*a2 + 624) & 1));
          a3[5] = v97;
          a3[5] = v97 | (8 * (*((_DWORD *)*a2 + 624) & 2));
          goto LABEL_140;
      }
      if ( (_DWORD)v10 != -10 )
      {
        goto LABEL_164;
      }
LABEL_165:
      v89 = *a2;
      if ( (*((_DWORD *)*a2 + 111) & 0x100) == 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)*a2, *((int *)v89 + 104), *((unsigned int *)v89 + 103));
        WdLogGlobalForLineNumber = 5472;
        goto LABEL_179;
      }
      if ( (_DWORD)v10 == -10 )
      {
        if ( (int)ADAPTER_DISPLAY::DodGetRenderAdapter(
                    *((ADAPTER_DISPLAY **)v89 + 396),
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
        v90 = a3[4];
        v91 = *a2;
        *(_QWORD *)&v237 = 0LL;
        v236 = 0LL;
        if ( (int)DXGADAPTER::GetVirtualMonitorInfo(v91, v90, (struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *)&v236) < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)*a2, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103));
          WdLogGlobalForLineNumber = 5503;
          goto LABEL_173;
        }
        a3[5] = DWORD1(v236);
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
    v49 = (unsigned int)(v10 + 48);
    switch ( (int)v49 )
    {
      case 0:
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
        v84 = a3[4];
        v85 = *a2;
        v233 = 0LL;
        v86 = MonitorGetMonitorHandle(v85, v84, 0, DxgkDisplayConfigDeviceInfo, &v233);
        v40 = v86;
        if ( v86 < 0 )
        {
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4], v86);
          v197 = a3[4];
          v192 = *((unsigned int *)*a2 + 103);
          v187 = *((int *)*a2 + 104);
          WdLogGlobalForLineNumber = 6701;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
            v187,
            v192,
            v197,
            v40,
            0LL);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
          if ( !v213 )
          {
            return (unsigned int)v40;
          }
          v87 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
          goto LABEL_364;
        }
        v45 = v233;
        if ( !v233 )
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
      case 1:
        if ( !(unsigned int)Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline() )
        {
LABEL_136:
          LODWORD(v13) = -1073741637;
          goto LABEL_141;
        }
        LODWORD(v13) = -1073741811;
        v81 = *((_QWORD *)*a2 + 396);
        if ( !v81 )
        {
          goto LABEL_141;
        }
        v82 = *(_QWORD *)(v81 + 16);
        v83 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v82 + 1760);
        if ( v83 )
        {
          v83(305419896LL, *(_QWORD *)(v82 + 288), a3[4]);
          goto LABEL_140;
        }
        LODWORD(v13) = -1073741822;
        goto LABEL_141;
      case 2:
        if ( !(unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_164;
        }
        v73 = a3[4];
        v74 = *a2;
        *(_QWORD *)&DestinationString.Length = 0LL;
        v75 = MonitorGetMonitorHandle(
                v74,
                v73,
                0,
                DxgkDisplayConfigDeviceInfo,
                (struct HDXGMONITOR__ **)&DestinationString);
        LODWORD(v40) = v75;
        if ( v75 < 0 )
        {
          v41 = v75;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4], v75);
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
      case 3:
      case 4:
      case 5:
        goto LABEL_57;
      case 6:
        v77 = a3[4];
        v78 = *a2;
        *(_QWORD *)&DestinationString.Length = 0LL;
        v79 = MonitorGetMonitorHandle(
                v78,
                v77,
                0,
                DxgkDisplayConfigDeviceInfo,
                (struct HDXGMONITOR__ **)&DestinationString);
        LODWORD(v40) = v79;
        if ( v79 < 0 )
        {
          v41 = v79;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4], v79);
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
      case 7:
        if ( v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6558;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!i_bGetDeviceInfo", 6558LL, 0LL, 0LL, 0LL, 0LL);
        }
        v50 = a3[4];
        if ( !a3[5] )
        {
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
          if ( v213 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v68, &EventProfilerExit, v69, v211);
          }
          return 255LL;
        }
        v70 = *a2;
        v232 = 0LL;
        v71 = MonitorGetMonitorHandle(v70, (unsigned int)v50, 0, DxgkDisplayConfigDeviceInfo, &v232);
        LODWORD(v13) = v71;
        if ( v71 < 0 )
        {
          v53 = v71;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v50, v71);
          WdLogGlobalForLineNumber = 6582;
          goto LABEL_76;
        }
        v45 = v232;
        if ( !v232 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6586;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6586LL, 0LL, 0LL, 0LL, 0LL);
        }
        v72 = MonitorSetDefaultAdvancedColorParams(v45);
        goto LABEL_353;
      case 8:
        if ( !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_179;
        }
        v66 = a3[4];
        v67 = *a2;
        *(_QWORD *)&DestinationString.Length = 0LL;
        MonitorGetMonitorHandle(v67, v66, 0, DxgkDisplayConfigDeviceInfo, (struct HDXGMONITOR__ **)&DestinationString);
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
      case 10:
        if ( !(unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_179;
        }
        v61 = a3[4];
        v62 = *a2;
        *(_QWORD *)&DestinationString.Length = 0LL;
        v63 = MonitorGetMonitorHandle(
                v62,
                v61,
                0,
                DxgkDisplayConfigDeviceInfo,
                (struct HDXGMONITOR__ **)&DestinationString);
        LODWORD(v13) = v63;
        if ( v63 < 0 )
        {
          v64 = v63;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), (unsigned int)v61, v63);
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
      case 11:
        if ( !(unsigned int)Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline(v49) )
        {
          goto LABEL_179;
        }
        if ( !v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6339;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 6339LL, 0LL, 0LL, 0LL, 0LL);
        }
        v50 = a3[4];
        *(_QWORD *)(a3 + 5) = 0LL;
        *(_QWORD *)(a3 + 9) = 0LL;
        a3[7] = 0;
        a3[8] = 2;
        v51 = *a2;
        v224 = v50;
        v231 = 0LL;
        v52 = MonitorGetMonitorHandle(v51, (unsigned int)v50, 0, DxgkDisplayConfigDeviceInfo, &v231);
        LODWORD(v13) = v52;
        if ( v52 < 0 )
        {
          v53 = v52;
          WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), (unsigned int)v50, v52);
          WdLogGlobalForLineNumber = 6369;
LABEL_76:
          v54 = L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
          goto LABEL_77;
        }
        v45 = v231;
        v225 = v231;
        if ( !v231 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 6373;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6373LL, 0LL, 0LL, 0LL, 0LL);
        }
        v240 = 0;
        v218 = 0;
        v203 = 0;
        v219 = 0;
        if ( (unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline() )
        {
          ExternalBrightnessPolicy = MonitorGetExternalBrightnessPolicy(
                                       v45,
                                       &v218,
                                       &v219,
                                       (enum _DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT *)(a3 + 7));
          LODWORD(v13) = ExternalBrightnessPolicy;
          if ( ExternalBrightnessPolicy < 0 )
          {
            v53 = ExternalBrightnessPolicy;
            v50 = v224;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v224, ExternalBrightnessPolicy);
            v54 = L"MonitorGetExternalBrightnessPolicy() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 6389;
LABEL_77:
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              v54,
              *((int *)*a2 + 104),
              *((unsigned int *)*a2 + 103),
              v50,
              v53,
              0LL);
            goto LABEL_141;
          }
          v240 = v218;
          v203 = v219;
        }
        if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          v56 = MonitorGetHdrBrightnessPolicy(v45, (enum _DISPLAYCONFIG_HDR_BRIGHTNESS_MODE *)(a3 + 8));
          v13 = v56;
          if ( v56 < 0 )
          {
            a3[8] = 2;
            v57 = v224;
            WdLogSingleEntry4(2LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), v224, v56);
            v58 = *a2;
            WdLogGlobalForLineNumber = 6406;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"MonitorGetHdrBrightnessPolicy() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
              *((int *)v58 + 104),
              *((unsigned int *)v58 + 103),
              v57,
              v13,
              0LL);
            v45 = v225;
          }
          v59 = 0;
          if ( DpiIsBrightnessInterface3Supported(*((_QWORD *)*a2 + 27)) )
          {
            LODWORD(SymbolicLinkList[0]) = 0;
            if ( (int)DpiBrightness3GetCaps(v60, v224, (struct _DXGK_BRIGHTNESS_CAPS *)SymbolicLinkList) >= 0 )
            {
              v59 = 1;
              a3[9] = (LODWORD(SymbolicLinkList[0]) >> 2) & 1;
            }
          }
          if ( (unsigned int)Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline()
            && !v59
            && !MonitorIsInternalMonitor(v45) )
          {
            a3[9] = (*((_DWORD *)*a2 + 624) >> 4) & 1;
          }
        }
        a3[5] = v240;
        a3[6] = v203;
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
          v207 = 0;
          if ( !v7 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5326;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5326LL, 0LL, 0LL, 0LL, 0LL);
          }
          v12 = a3[4];
          a3[5] = 0;
          LODWORD(v13) = MonitorIsMonitorVirtualModeDisabled(*a2, v12, (unsigned __int8 *)&v207);
          if ( (int)v13 >= 0 )
          {
            a3[5] = v207 | a3[5] & 0xFFFFFFFE;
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
        v214 = 0;
        if ( (int)CheckGivenTargetIsPartOfCloneGroup(v15, v14, &v214) >= 0 && v214 )
        {
          WdLogSingleEntry3(3LL, *((int *)*a2 + 104), *((unsigned int *)*a2 + 103), a3[4]);
          WdLogGlobalForLineNumber = 5356;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
          if ( v213 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v211);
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
      v186 = *a2;
      WdLogGlobalForLineNumber = 5246;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x had no FDO",
        (__int64)v186,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
      if ( v213 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v211);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
    if ( v213 )
    {
      v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_143:
      if ( !v28 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v211);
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
    v215 = 0;
    v217 = 0;
    v216 = 0;
    PseudoSpecializedState = MonitorGetPseudoSpecializedState(v45, &v217, &v216, &v215);
    v13 = PseudoSpecializedState;
    if ( PseudoSpecializedState >= 0 )
    {
      v48 = (v217 ? 2 : 0) | (v216 ? 4 : 0) | v215 | a3[5] & 0xFFFFFFF8;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v211);
  v44 = v213 == 0;
LABEL_362:
  if ( !v44 )
  {
    v87 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_364:
    if ( !v87 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v211);
    }
  }
  return (unsigned int)v40;
}

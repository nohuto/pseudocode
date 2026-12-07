/*
 * XREFs of ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 * Callers:
 *     ?SerializeConnectedMonitors@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_MONITORSET_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     ?_GetLinkInfo@DXGMONITOR@@QEBAJPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?_SupportSyncLockIdentical@DXGMONITOR@@QEBA_NXZ
 *     ?DmmGetCurrentWireFormatAndColorSpace@@YAJPEAXIIPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DmmIsHdrAllowedOnTarget@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?GetAddress@MonitorDisplayPortState@DxgMonitor@@QEBA?AU_DXGKARG_GETDPADDRESS@@XZ
 *     ?GetExternalBrightnessPolicy@MonitorColorState@DxgMonitor@@QEBAXAEA_N0AEAW4_DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT@@@Z
 *     ?GetFrequencyRangeSerializationSizeInBytes@MonitorModes@DxgMonitor@@QEBAIXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetModesSerializationSizeInBytes@MonitorModes@DxgMonitor@@QEBAIXZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?IsAddressValid@MonitorDisplayPortState@DxgMonitor@@QEBA_NXZ
 *     ?SerializeFrequencyRangesToBuffer@MonitorModes@DxgMonitor@@QEBAXPEAU_DMM_MONITORFREQUENCYRANGESET_SERIALIZATION@@I@Z
 *     ?SerializeModesToBuffer@MonitorModes@DxgMonitor@@QEBAXPEAU_DMM_MONITORSOURCEMODESET_SERIALIZATION@@I@Z
 *     ?SerializeToBuffer@MonitorDescriptorState@DxgMonitor@@QEBAXPEAU_DMM_MONITORDESCRIPTORSET_SERIALIZATION@@I@Z
 *     _guard_dispatch_icall
 *     DpiIsBrightnessInterface3Supported
 *     Feature_Dispdiag_AdvancedColorDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_IsEnabledDeviceUsageNoInline
 *     Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGMONITOR::_SerializeMonitor(
        DXGMONITOR *this,
        unsigned __int64 *a2,
        struct _DMM_MONITOR_SERIALIZATION *a3)
{
  unsigned int ModesSerializationSizeInBytes; // eax
  _ERESOURCE *v7; // rcx
  __int64 v8; // r14
  __int64 FrequencyRangeSerializationSizeInBytes; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned __int64 v14; // rcx
  __int16 v15; // cx
  __int16 v16; // ax
  __int16 v17; // dx
  bool IsAddressValid; // al
  __int16 v19; // r8
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  char v24; // cl
  char v25; // bl
  int v26; // r12d
  char v27; // r15
  int v28; // r13d
  char v29; // al
  int v30; // r14d
  __int64 v31; // rax
  unsigned int v32; // edx
  int CurrentWireFormatAndColorSpace; // eax
  __int64 v34; // rcx
  char v35; // dl
  char v36; // r8
  bool v37; // zf
  int v38; // ebx
  DxgMonitor::MonitorColorState *v39; // rbx
  bool v40; // al
  unsigned int v41; // r8d
  __int64 v42; // rbx
  __int64 result; // rax
  int v44; // [rsp+30h] [rbp-59h] BYREF
  int v45; // [rsp+34h] [rbp-55h] BYREF
  int v46; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v47; // [rsp+3Ch] [rbp-4Dh] BYREF
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v48; // [rsp+40h] [rbp-49h] BYREF
  int v49; // [rsp+44h] [rbp-45h]
  int v50; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v51; // [rsp+4Ch] [rbp-3Dh]
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v52; // [rsp+50h] [rbp-39h] BYREF
  _DXGK_MONITORLINKINFO v53; // [rsp+58h] [rbp-31h] BYREF
  __int64 v54; // [rsp+68h] [rbp-21h]
  __int64 v55; // [rsp+70h] [rbp-19h]
  _BYTE v56[13]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v57; // [rsp+85h] [rbp-4h]
  int v58; // [rsp+8Dh] [rbp+4h]
  __int16 v59; // [rsp+91h] [rbp+8h]
  char v60; // [rsp+93h] [rbp+Ah]
  bool v61; // [rsp+F0h] [rbp+67h] BYREF
  bool v62; // [rsp+F8h] [rbp+6Fh]
  bool v63; // [rsp+100h] [rbp+77h] BYREF
  bool v64; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3301;
  }
  ModesSerializationSizeInBytes = DxgMonitor::MonitorModes::GetModesSerializationSizeInBytes(*((_ERESOURCE **)this + 29));
  v7 = (_ERESOURCE *)*((_QWORD *)this + 29);
  v8 = ModesSerializationSizeInBytes;
  v54 = ModesSerializationSizeInBytes;
  FrequencyRangeSerializationSizeInBytes = (unsigned int)DxgMonitor::MonitorModes::GetFrequencyRangeSerializationSizeInBytes(v7);
  v10 = *((_QWORD *)this + 27);
  v55 = FrequencyRangeSerializationSizeInBytes;
  v11 = *(_QWORD *)(v10 + 128);
  if ( v11 && (v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11)) != 0 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  else
  {
    v13 = 0;
  }
  v51 = v13;
  v14 = v8 + FrequencyRangeSerializationSizeInBytes + v13 + 88LL;
  if ( a3 && v14 <= *a2 )
  {
    *(_DWORD *)a3 = v14;
    *((_DWORD *)a3 + 1) = *((_DWORD *)this + 45);
    *((_DWORD *)a3 + 2) = *((_DWORD *)this + 81);
    *((_BYTE *)a3 + 12) = *((_DWORD *)this + 70) != 1;
    *((_BYTE *)a3 + 13) = *(_BYTE *)(*((_QWORD *)this + 29) + 116LL) != 0;
    v15 = *((_WORD *)a3 + 7) & 0xFFFE | DXGMONITOR::_SupportSyncLockIdentical(this);
    *((_WORD *)a3 + 7) = v15;
    v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(*((_DWORD *)this + 84) >> 1)) & 2;
    *((_WORD *)a3 + 7) = v16;
    v17 = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(2 * *((_WORD *)this + 168))) & 4;
    *((_WORD *)a3 + 7) = v17;
    *((_WORD *)a3 + 7) = v17 & 0xFFEF | (*(_BYTE *)(*((_QWORD *)this + 33) + 8LL) != 0 ? 0x10 : 0);
    IsAddressValid = DxgMonitor::MonitorDisplayPortState::IsAddressValid(*((DxgMonitor::MonitorDisplayPortState **)this
                                                                         + 34));
    *((_WORD *)a3 + 7) = v19 & 0xFFF7 | (8 * IsAddressValid);
    *((_DWORD *)a3 + 4) = *(_DWORD *)(*((_QWORD *)this + 29) + 112LL);
    v20 = *(_QWORD *)(*((_QWORD *)this + 25) + 8LL);
    if ( v20 )
    {
      v21 = *(_DWORD *)(*(_QWORD *)(v20 + 64) + 284LL);
    }
    else
    {
      v21 = 0;
    }
    *((_DWORD *)a3 + 5) = v21;
    *((_DWORD *)a3 + 9) = *((_DWORD *)this + 70);
    if ( DxgMonitor::MonitorDisplayPortState::IsAddressValid(*((DxgMonitor::MonitorDisplayPortState **)this + 34)) )
    {
      DxgMonitor::MonitorDisplayPortState::GetAddress(v22, (__int64)v56);
      v23 = v58;
      v24 = v56[12];
      *(_QWORD *)((char *)a3 + 41) = v57;
      *(_DWORD *)((char *)a3 + 49) = v23;
      *(_WORD *)((char *)a3 + 53) = v59;
      *((_BYTE *)a3 + 55) = v60;
      *((_BYTE *)a3 + 40) = v24;
    }
    if ( !(unsigned int)Feature_Dispdiag_AdvancedColorDiagnostics__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_44;
    }
    v44 = 0;
    v25 = 0;
    *(_QWORD *)&v53.UsageHints.0 = 0LL;
    v46 = 0;
    v53.DitheringSupport.Value = 0;
    v45 = 0;
    v62 = 0;
    v61 = 0;
    if ( (int)DXGMONITOR::_GetLinkInfo(this, &v53) < 0 )
    {
      v26 = 1;
      v44 = 1;
      v49 = 1;
      v45 = 1;
    }
    else
    {
      DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
        *((DXGMONITOR ***)this + 28),
        &v53,
        (union MONITOR_AND_LINK_HDR_CAPS *)&v46,
        (enum MonitorAndLinkHDRIncapableReason *)&v44);
      DxgMonitor::MonitorColorState::GetMonitorAndLinkWcgCapable(
        *((DxgMonitor::MonitorColorState **)this + 28),
        &v53,
        &v61,
        (enum MonitorAndLinkWCGIncapableReason *)&v45);
      v25 = v46;
      v26 = v44;
      v49 = v45;
      v62 = v61;
    }
    v27 = 0;
    v48 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
    if ( (unsigned int)Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_IsEnabledDeviceUsageNoInline() )
    {
      v28 = *((_DWORD *)this + 114);
      if ( v28 == 12 || (unsigned int)(v28 - 32) <= 1 )
      {
        v27 = 1;
      }
      v29 = *((_BYTE *)DXGGLOBAL::GetGlobal() + 305204) == 0;
      v30 = v28 == 30;
    }
    else
    {
      v31 = *((_QWORD *)this + 21);
      v32 = *((_DWORD *)this + 45);
      v30 = 0;
      v52.Value = 0;
      v47 = 0;
      if ( (int)DmmGetSourceConnectedToTargetInClientVidPn(*(_QWORD **)(*(_QWORD *)(v31 + 24) + 16LL), v32, &v47) >= 0 )
      {
        CurrentWireFormatAndColorSpace = DmmGetCurrentWireFormatAndColorSpace(
                                           *(_QWORD **)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL),
                                           v47,
                                           *((_DWORD *)this + 45),
                                           &v52,
                                           &v48);
        if ( CurrentWireFormatAndColorSpace < 0 )
        {
          WdLogSingleEntry2(3LL, *((unsigned int *)this + 45), CurrentWireFormatAndColorSpace);
          WdLogGlobalForLineNumber = 3429;
        }
        else
        {
          if ( v48 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020
            || v48 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_HDR10PLUS )
          {
            v27 = 1;
          }
          LOBYTE(v30) = v48 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709_WCG;
        }
      }
      v29 = DmmIsHdrAllowedOnTarget(
              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL),
              *((_DWORD *)this + 45)) ^ 1;
    }
    v34 = *((_QWORD *)this + 28);
    v50 = 0;
    if ( v27 )
    {
      v30 = 2;
    }
    v63 = 0;
    v64 = 0;
    v35 = *(_BYTE *)(v34 + 456);
    v36 = *(_BYTE *)(v34 + 457);
    *((_BYTE *)a3 + 60) = v29;
    *((_BYTE *)a3 + 61) = v25 & 1;
    v37 = !v62;
    v38 = 2;
    *((_BYTE *)a3 + 62) = v35 != 0;
    *((_DWORD *)a3 + 14) = v30;
    *((_BYTE *)a3 + 63) = !v37;
    *((_DWORD *)a3 + 17) = v26;
    *((_BYTE *)a3 + 64) = v36 != 0;
    *((_DWORD *)a3 + 18) = v49;
    v40 = 0;
    if ( (unsigned int)Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline(v34) )
    {
      v39 = (DxgMonitor::MonitorColorState *)*((_QWORD *)this + 28);
      DxgMonitor::MonitorColorState::GetExternalBrightnessPolicy(
        v39,
        &v63,
        &v64,
        (enum _DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT *)&v50);
      v38 = *((_DWORD *)v39 + 134);
      if ( v63 || v64 )
      {
        v40 = 1;
      }
    }
    *((_BYTE *)a3 + 76) = v40;
    *((_BYTE *)a3 + 77) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL)
                                                                        + 16LL)
                                                            + 216LL)
                                                + 64LL)
                                    + 3128LL) != 0LL;
    if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (*((_BYTE *)this + 176) & 2) != 0 )
      {
        *((_BYTE *)a3 + 78) = DpiIsBrightnessInterface3Supported(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL)
                                                                                       + 16LL)
                                                                           + 216LL));
LABEL_43:
        v8 = v54;
        FrequencyRangeSerializationSizeInBytes = v55;
        *((_DWORD *)a3 + 20) = v50;
        *((_DWORD *)a3 + 21) = v38;
LABEL_44:
        DxgMonitor::MonitorModes::SerializeModesToBuffer(
          *((_ERESOURCE **)this + 29),
          (struct _DMM_MONITOR_SERIALIZATION *)((char *)a3 + 88),
          v8);
        *((_DWORD *)a3 + 6) = 88;
        DxgMonitor::MonitorModes::SerializeFrequencyRangesToBuffer(
          *((DxgMonitor::MonitorModes **)this + 29),
          (struct _DMM_MONITOR_SERIALIZATION *)((char *)a3 + v8 + 88),
          FrequencyRangeSerializationSizeInBytes);
        v41 = v51;
        *((_DWORD *)a3 + 7) = v8 + 88;
        v42 = FrequencyRangeSerializationSizeInBytes + v8 + 88;
        DxgMonitor::MonitorDescriptorState::SerializeToBuffer(
          *((DxgMonitor::MonitorDescriptorState **)this + 27),
          (struct _DMM_MONITOR_SERIALIZATION *)((char *)a3 + v42),
          v41);
        result = 0LL;
        *((_DWORD *)a3 + 8) = v42;
        return result;
      }
      if ( !(unsigned int)Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_43;
      }
    }
    *((_BYTE *)a3 + 78) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL) + 2496LL) & 0x10) != 0;
    goto LABEL_43;
  }
  *a2 = v14;
  return 3221225507LL;
}

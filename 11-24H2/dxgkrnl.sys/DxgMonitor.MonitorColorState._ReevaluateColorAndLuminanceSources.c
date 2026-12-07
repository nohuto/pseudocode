/*
 * XREFs of ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 * Callers:
 *     ?_RetrieveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     ?_SaveHDRParamDriverOverrides@MonitorColorState@DxgMonitor@@AEAAJAEBU_DXGK_COLORIMETRY@@@Z
 *     ?MonitorSetDefaultAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@@Z
 *     ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 *     ?SetColorProfile@MonitorColorState@DxgMonitor@@QEAAJAEBUDISPLAY_COLOR_DATA_RAW@@KKK@Z
 *     ?SetHdrFlavor@MonitorColorState@DxgMonitor@@QEAAJW4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 * Callees:
 *     ??8CachedColorData@MonitorColorState@DxgMonitor@@QEBA_NAEBU012@@Z
 *     ??8CachedLuminanceData@MonitorColorState@DxgMonitor@@QEBA_NAEBU012@@Z
 *     ??8CachedWireFormatData@MonitorColorState@DxgMonitor@@QEBA_NAEBU012@@Z
 *     ?_SetColorPrimariesToBT709@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToHDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_SetLuminanceValuesToSDR@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?_UpdateHDRParamsIfRequired@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?EvaluateDefaultHdrFlavor@MonitorColorState@DxgMonitor@@AEBA?AW4_DISPLAYCONFIG_HDR_FLAVOR@@XZ
 *     ?SendAdjustedHDRParamsToDriver@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?SetLuminanceValuesWithBrightnessCompensation@MonitorColorState@DxgMonitor@@AEAAJK@Z
 *     ?SetMetadataOverrideForFlavor@MonitorColorState@DxgMonitor@@AEAAXW4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 *     ?TriggerMonitorColorimetryChangedWnf@MonitorColorState@DxgMonitor@@AEAAJXZ
 *     __security_check_cookie
 */

char __fastcall DxgMonitor::MonitorColorState::_ReevaluateColorAndLuminanceSources(DxgMonitor::MonitorColorState *this)
{
  int v1; // edx
  char *v2; // rdi
  char *v3; // r14
  _OWORD *v4; // rsi
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  int v10; // edx
  int v11; // r8d
  __int128 v12; // xmm0
  int v13; // eax
  __int128 v14; // xmm1
  int v15; // r9d
  __int128 v16; // xmm0
  int v17; // eax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  int v23; // eax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  DxgMonitor::MonitorColorState *v28; // rcx
  DxgMonitor::MonitorColorState *v30; // rcx
  _BYTE v31[20]; // [rsp+28h] [rbp-49h] BYREF
  __int128 v32; // [rsp+50h] [rbp-21h] BYREF
  _OWORD v33[2]; // [rsp+60h] [rbp-11h] BYREF
  int v34; // [rsp+80h] [rbp+Fh]
  _OWORD v35[2]; // [rsp+88h] [rbp+17h] BYREF
  int v36; // [rsp+A8h] [rbp+37h]

  v1 = *((_DWORD *)this + 116);
  v2 = (char *)this + 236;
  v3 = (char *)this + 88;
  v34 = *((_DWORD *)this + 67);
  v4 = (_OWORD *)((char *)this + 360);
  v36 = *((_DWORD *)this + 30);
  v6 = *(_OWORD *)((char *)this + 252);
  v33[0] = *(_OWORD *)((char *)this + 236);
  v7 = *(_OWORD *)((char *)this + 360);
  v33[1] = v6;
  v8 = *(_OWORD *)((char *)this + 104);
  v32 = v7;
  v9 = *(_OWORD *)((char *)this + 88);
  v35[1] = v8;
  v35[0] = v9;
  if ( v1 == 0x80000000 )
  {
    v1 = DxgMonitor::MonitorColorState::EvaluateDefaultHdrFlavor((__int64)this);
  }
  DxgMonitor::MonitorColorState::SetMetadataOverrideForFlavor((__int64)this, v1);
  v11 = 4;
  if ( *((_BYTE *)this + 52) )
  {
    v12 = *(_OWORD *)((char *)this + 52);
    v13 = *((_DWORD *)this + 21);
    v14 = *(_OWORD *)((char *)this + 68);
    *((_DWORD *)this + 31) = 4;
  }
  else if ( *((_BYTE *)this + 16) )
  {
    v12 = *((_OWORD *)this + 1);
    v13 = *((_DWORD *)this + 12);
    v14 = *((_OWORD *)this + 2);
    *((_DWORD *)this + 31) = 3;
  }
  else
  {
    memset(v31, 0, sizeof(v31));
    v12 = *(_OWORD *)v31;
    v14 = 0u;
    v13 = 0;
    *((_DWORD *)this + 31) = 0;
  }
  v15 = 5;
  *(_OWORD *)v3 = v12;
  *((_OWORD *)v3 + 1) = v14;
  *((_DWORD *)v3 + 8) = v13;
  if ( *((_BYTE *)this + 200) )
  {
    v16 = *(_OWORD *)((char *)this + 200);
    v17 = *((_DWORD *)this + 58);
    v18 = *(_OWORD *)((char *)this + 216);
    *((_DWORD *)this + 68) = 5;
    *(_OWORD *)v2 = v16;
    *((_OWORD *)v2 + 1) = v18;
    *((_DWORD *)v2 + 8) = v17;
    goto LABEL_19;
  }
  if ( *((_BYTE *)this + 164) )
  {
    v19 = *(_OWORD *)((char *)this + 164);
    v20 = *((_DWORD *)this + 49);
    v21 = *(_OWORD *)((char *)this + 180);
    *((_DWORD *)this + 68) = 4;
    *(_OWORD *)v2 = v19;
    *((_OWORD *)v2 + 1) = v21;
    *((_DWORD *)v2 + 8) = v20;
    goto LABEL_19;
  }
  if ( *((_BYTE *)this + 276) && v10 == 2 )
  {
    v22 = *(_OWORD *)((char *)this + 276);
    v23 = *((_DWORD *)this + 77);
    v24 = *(_OWORD *)((char *)this + 292);
LABEL_17:
    *(_OWORD *)v2 = v22;
    *((_DWORD *)this + 68) = 3;
    *((_OWORD *)v2 + 1) = v24;
    *((_DWORD *)v2 + 8) = v23;
    goto LABEL_19;
  }
  if ( *((_BYTE *)this + 128) )
  {
    v22 = *((_OWORD *)this + 8);
    v23 = *((_DWORD *)this + 40);
    v24 = *((_OWORD *)this + 9);
    goto LABEL_17;
  }
  DxgMonitor::MonitorColorState::_SetColorPrimariesToBT709(this);
LABEL_19:
  if ( *((_BYTE *)this + 344) )
  {
    v25 = *(_OWORD *)((char *)this + 344);
    *((_DWORD *)this + 98) = 6;
    *v4 = v25;
    goto LABEL_32;
  }
  if ( *((_BYTE *)this + 312) )
  {
    v26 = *(_OWORD *)((char *)this + 312);
    *((_DWORD *)this + 98) = v15;
    *v4 = v26;
    goto LABEL_32;
  }
  if ( *((_BYTE *)this + 276) && v10 == 2 )
  {
    v27 = *(_OWORD *)((char *)this + 396);
LABEL_28:
    *v4 = v27;
    *((_DWORD *)this + 98) = v11;
    goto LABEL_32;
  }
  if ( *((_BYTE *)this + 328) )
  {
    v27 = *(_OWORD *)((char *)this + 328);
    goto LABEL_28;
  }
  if ( DxgMonitor::MonitorColorState::EdidSupportsHDR(this) )
  {
    DxgMonitor::MonitorColorState::_SetLuminanceValuesToHDR(v28);
  }
  else
  {
    DxgMonitor::MonitorColorState::_SetLuminanceValuesToSDR(v28);
  }
LABEL_32:
  DxgMonitor::MonitorColorState::_UpdateHDRParamsIfRequired(this);
  if ( !DxgMonitor::MonitorColorState::CachedLuminanceData::operator==((__int64)&v32, (__int64)v4) )
  {
    DxgMonitor::MonitorColorState::SetLuminanceValuesWithBrightnessCompensation(this, -1);
  }
  if ( DxgMonitor::MonitorColorState::CachedColorData::operator==(v33, v2)
    && DxgMonitor::MonitorColorState::CachedLuminanceData::operator==((__int64)&v32, (__int64)v4)
    && DxgMonitor::MonitorColorState::CachedWireFormatData::operator==(v35, v3) )
  {
    return 0;
  }
  DxgMonitor::MonitorColorState::SendAdjustedHDRParamsToDriver(this, 0);
  DxgMonitor::MonitorColorState::TriggerMonitorColorimetryChangedWnf(v30);
  return 1;
}

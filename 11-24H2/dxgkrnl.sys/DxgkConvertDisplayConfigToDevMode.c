/*
 * XREFs of DxgkConvertDisplayConfigToDevMode
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertDisplayConfigToDmmRotation@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W4DISPLAYCONFIG_ROTATION@@W41@@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PopulatePublicGdiDisplayModeInfo@VIDPN_MGR@@SAJ_K000W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@QEAU_devicemodeW@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkConvertDisplayConfigCScalingToDdiScaling
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkConvertDisplayConfigToDevMode(__int64 a1, struct _devicemodeW *a2, __int64 a3)
{
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v5; // r15d
  DWORD v6; // r14d
  int v7; // ecx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v8; // edx
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // r8
  char v13; // r9
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v14; // r10d
  DWORD *v15; // rcx
  DWORD v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  char v21; // [rsp+60h] [rbp-10h]
  struct _D3DDDI_RATIONAL v22; // [rsp+90h] [rbp+20h] BYREF

  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2178;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2178);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2178);
  if ( (*(_QWORD *)a1 & 0x100001030387LL) == 0x100001030387LL )
  {
    v5 = *(_DWORD *)(a1 + 76);
    if ( *(_DWORD *)(a1 + 196) == -2 && *(_DWORD *)(a1 + 200) == -2 )
    {
      v6 = 64;
    }
    else
    {
      v22 = *(struct _D3DDDI_RATIONAL *)(a1 + 196);
      v6 = DmmMapVSyncFromRationalToInteger(&v22, v5, 0LL);
    }
    v7 = *(_DWORD *)(a1 + 112);
    v22.Numerator = 0;
    v9 = DxgkConvertDisplayConfigCScalingToDdiScaling(v7, (struct _LUID *)(a1 + 16), (int *)&v22);
    if ( v9 >= 0 )
    {
      v14 = (unsigned int)ConvertDisplayConfigToDmmRotation((enum DISPLAYCONFIG_ROTATION)*(_DWORD *)(a1 + 104), v8);
      v15 = (DWORD *)(a1 + 128);
      if ( v13 )
      {
        v16 = *(_DWORD *)(a1 + 124);
      }
      else
      {
        v16 = *v15;
      }
      if ( !v13 )
      {
        v15 = (DWORD *)(a1 + 124);
      }
      v9 = VIDPN_MGR::PopulatePublicGdiDisplayModeInfo(
             0x20u,
             *v15,
             v16,
             v6,
             v5,
             v14,
             (enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING)v22.Numerator,
             a2);
      if ( v9 >= 0 )
      {
        a2->dmFields |= 0x20u;
        a2->dmPosition.x = *(_DWORD *)(a1 + 116);
        a2->dmPosition.y = *(_DWORD *)(a1 + 120);
      }
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v19);
      }
    }
    return (unsigned int)v9;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1776;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"An invalid path was passed to DxgkConvertDisplayConfigToDevMode, missing required flags.",
      1776LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v19);
    }
    return 3221225485LL;
  }
}

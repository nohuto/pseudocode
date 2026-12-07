/*
 * XREFs of ?InitializeDWMKeysFromRegistry@CCommonRegistryData@@CAXXZ
 * Callers:
 *     ?InitializeFromRegistry@CCommonRegistryData@@SAJXZ
 * Callees:
 *     <none>
 */

void CCommonRegistryData::InitializeDWMKeysFromRegistry(void)
{
  unsigned int v0; // eax
  LONGLONG v1; // rcx
  LONGLONG v2; // rdx
  int v3; // eax
  __int64 v4; // [rsp+30h] [rbp-10h]
  __int64 v5; // [rsp+30h] [rbp-10h]
  __int64 v6; // [rsp+30h] [rbp-10h]
  __int64 v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  __int64 v20; // [rsp+30h] [rbp-10h]
  __int64 v21; // [rsp+30h] [rbp-10h]
  __int64 v22; // [rsp+30h] [rbp-10h]
  unsigned int v23; // [rsp+70h] [rbp+30h] BYREF

  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"OverlayTestMode",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        4,
                        0LL) )
  {
    CCommonRegistryData::m_dwOverlayTestMode = v23;
  }
  LODWORD(v4) = 4;
  v23 = 0;
  GetPersistedRegistryValueW(
    (__int64)L"DWMSwitches",
    (__int64)L"Software\\Microsoft\\Windows\\Dwm",
    (__int64)L"DisableAdvancedDirectFlip",
    16LL,
    0LL,
    (__int64)&v23,
    v4,
    0LL);
  LODWORD(v5) = 4;
  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"DisableIndependentFlip",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v5,
                        0LL) )
  {
    CCommonRegistryData::m_fDisableIndependentFlip = v23 != 0;
  }
  LODWORD(v6) = 4;
  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"FrameCounterPosition",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v6,
                        0LL) )
  {
    CCommonRegistryData::m_fDebugFrameCounterIsVertical = v23 != 0;
  }
  LODWORD(v7) = 4;
  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"FlattenVirtualSurfaceEffectInput",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v7,
                        0LL) )
  {
    CCommonRegistryData::m_fFlattenVirtualSurfaceBrush = v23 != 0;
  }
  LODWORD(v8) = 4;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"CpuClipFlatteningTolerance",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v8,
                        0LL) )
  {
    CCommonRegistryData::m_flCpuClipFlatteningTolerance = (float)(int)v23 / 1000.0;
  }
  LODWORD(v9) = 4;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"InteractionOutputPredictionDisabled",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v9,
                        0LL) )
  {
    CCommonRegistryData::m_fDisableInteractionOutputPrediction = v23 != 0;
  }
  LODWORD(v10) = 4;
  if ( (unsigned int)GetPersistedRegistryValueW(
                       (__int64)L"DWMSwitches",
                       (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                       (__int64)L"BackdropBlurCachingThrottleMs",
                       16LL,
                       0LL,
                       (__int64)&v23,
                       v10,
                       0LL) )
  {
    v1 = 25 * g_qpcFrequency.QuadPart;
  }
  else
  {
    v0 = v23;
    if ( v23 > 0x3E8 )
    {
      v0 = 1000;
    }
    v1 = g_qpcFrequency.QuadPart * v0;
  }
  LODWORD(v11) = 4;
  v23 = 0;
  CCommonRegistryData::m_backdropBlurCachingThrottleQPCTimeDelta = v1 / 1000;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSceneSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm\\Scene",
                        (__int64)L"ForceNonPrimaryDisplayAdapter",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v11,
                        0LL) )
  {
    CCommonRegistryData::m_fSceneForceNonPrimaryDisplayAdapter = v23 != 0;
  }
  LODWORD(v12) = 4;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSceneSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm\\Scene",
                        (__int64)L"ImageProcessingResizeThreshold",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v12,
                        0LL) )
  {
    CCommonRegistryData::m_flSceneImageProcessingResizeThreshold = (float)(int)v23 / 100.0;
  }
  LODWORD(v13) = 4;
  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"ForceEffectMode",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v13,
                        0LL)
    && v23 <= 2 )
  {
    CCommonRegistryData::m_forceEffectMode = v23;
  }
  LODWORD(v14) = 4;
  CCommonRegistryData::m_compositorClockPolicy = 1;
  v23 = 1;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"CompositorClockPolicy",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v14,
                        0LL)
    && v23 < 2 )
  {
    CCommonRegistryData::m_compositorClockPolicy = v23;
  }
  LODWORD(v15) = 4;
  v23 = 1;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"ParallelModePolicy",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v15,
                        0LL) )
  {
    v3 = v23;
    if ( v23 >= 3 )
    {
      v3 = 1;
    }
    CCommonRegistryData::m_parallelModePolicy = v3;
  }
  LODWORD(v16) = 4;
  v23 = 1;
  if ( (unsigned int)GetPersistedRegistryValueW(
                       (__int64)L"DWMSwitches",
                       (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                       (__int64)L"ParallelModeRateThreshold",
                       16LL,
                       0LL,
                       (__int64)&v23,
                       v16,
                       0LL) )
  {
    v2 = g_qpcFrequency.QuadPart / 119;
  }
  else if ( v23 )
  {
    v2 = g_qpcFrequency.QuadPart / v23;
  }
  else
  {
    v2 = 0LL;
  }
  LODWORD(v17) = 4;
  CCommonRegistryData::m_parallelModeDurationThreshold = v2;
  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"CustomRefreshRateMode",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v17,
                        0LL)
    && v23 <= 2 )
  {
    CCommonRegistryData::m_customRefreshRateMode = v23;
  }
  LODWORD(v18) = 4;
  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"SDRBoostPercentOverride",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v18,
                        0LL) )
  {
    CCommonRegistryData::m_flSDRBoostOverride = (float)(int)v23 / 100.0;
  }
  LODWORD(v19) = 4;
  v23 = 0;
  GetPersistedRegistryValueW(
    (__int64)L"DWMSwitches",
    (__int64)L"Software\\Microsoft\\Windows\\Dwm",
    (__int64)L"DisableProjectedShadowsRendering",
    16LL,
    0LL,
    (__int64)&v23,
    v19,
    0LL);
  LODWORD(v20) = 4;
  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"ShowDirtyRegions",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v20,
                        0LL) )
  {
    CCommonRegistryData::m_fShowDirtyRegions = v23;
  }
  LODWORD(v21) = 4;
  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"ResampleModeOverride",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v21,
                        0LL) )
  {
    CCommonRegistryData::m_dwResampleModeOverride = v23;
  }
  LODWORD(v22) = 4;
  v23 = 0;
  if ( !(unsigned int)GetPersistedRegistryValueW(
                        (__int64)L"DWMSwitches",
                        (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                        (__int64)L"ResampleInLinearSpace",
                        16LL,
                        0LL,
                        (__int64)&v23,
                        v22,
                        0LL) )
  {
    CCommonRegistryData::m_fResampleInLinearSpace = v23;
  }
}

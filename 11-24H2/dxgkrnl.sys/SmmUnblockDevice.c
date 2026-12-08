/*
 * XREFs of ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ?SmmGetIommuInterfaceVersion@@YAKXZ
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmUnblockDevice(struct SYSMM_ADAPTER *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rbp
  __int64 v5; // rcx
  unsigned int *v6; // rsi
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-38h]
  int v12; // [rsp+68h] [rbp+10h] BYREF

  if ( (unsigned int)SmmGetIommuInterfaceVersion() < 2 || (*(_DWORD *)(v2 + 20) & 4) == 0 )
  {
    return 0LL;
  }
  v3 = 0;
  v4 = **(_QWORD **)(v2 + 392);
  if ( SmmUseIommuV2Interface() || SmmUseIommuV3Interface() )
  {
    v6 = (unsigned int *)(v5 + 100);
    ((void (__fastcall *)(__int64, __int64))SmmGlobal.V2.QueryAvailableDomainTypes)(v4, v5 + 100);
    v7 = *v6;
    if ( (_DWORD)v7 == 2 || (*((_DWORD *)a1 + 22) & 8) != 0 )
    {
      return v3;
    }
    if ( (v7 & 2) != 0 )
    {
      v8 = SmmIommuSwitchToPassthrough((struct _IOMMU_DMA_DOMAIN **)a1);
      v3 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry1(4LL, v8);
        WdLogGlobalForLineNumber = 3205;
      }
      return v3;
    }
    if ( (v7 & 1) == 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      v11 = *v6;
      WdLogGlobalForLineNumber = 3266;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"QueryAvailableDomainTypes returned unexpected list of available types. No passthrough or translate domains avail"
         "able. AvailableDomainTypes=0x%.8x",
        v11,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)-1073741823;
    }
    v9 = SysMmEnableIommu((__int64)a1, 1u);
    v3 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry1(4LL, v9);
      WdLogGlobalForLineNumber = 3218;
      return v3;
    }
    v12 = 1;
    if ( SmmUseIommuV2Interface() || SmmUseIommuV3Interface() )
    {
      v3 = ((__int64 (__fastcall *)(void (__fastcall *)(struct _IOMMU_INTERFACE_STATE_CHANGE *, _DWORD *), struct SYSMM_ADAPTER *, __int64, int *))SmmGlobal.V2.RegisterInterfaceStateChangeCallback)(
             SmmDomainTypeStateChangeCallback,
             a1,
             v4,
             &v12);
      if ( (v3 & 0x80000000) == 0 )
      {
        return v3;
      }
    }
    else
    {
      v3 = -1073741823;
    }
    WdLogSingleEntry1(2LL, (int)v3);
    WdLogGlobalForLineNumber = 3256;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to register domain state callback. Status=0x%.8x",
      (int)v3,
      0LL,
      0LL,
      0LL,
      0LL);
    return v3;
  }
  return 3221225473LL;
}

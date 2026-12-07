/*
 * XREFs of DpiKsrStopAdapter
 * Callers:
 *     DpiFdoHandleSystemPower
 *     DxgkStopAdapters
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoStopAdapter
 *     DpiLdaStopAllAdaptersInChain
 */

__int64 __fastcall DpiKsrStopAdapter(struct _DEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 DeviceExtension; // rbx
  unsigned __int32 v3; // edi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v6; // r14
  __int64 v7; // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v10; // [rsp+28h] [rbp-10h]

  DeviceExtension = (__int64)a1->DeviceExtension;
  v3 = 0;
  if ( *(_BYTE *)(DeviceExtension + 1158)
    || *(_BYTE *)(DeviceExtension + 2716)
    || *(_BYTE *)(DeviceExtension + 2718)
    || *(_BYTE *)(DeviceExtension + 2719)
    || *(_BYTE *)(DeviceExtension + 480) )
  {
    return 3221225659LL;
  }
  v9[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v9, 0LL, 5u, 0);
  v6 = v10;
  AcquireMiniportListMutex();
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests(DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
  if ( *(_DWORD *)(DeviceExtension + 504) )
  {
    DpiLdaStopAllAdaptersInChain(a1, v6);
  }
  else
  {
    DpiFdoStopAdapter(a1, v6);
  }
  if ( *(_DWORD *)(DeviceExtension + 16) == 1953656900 && *(_DWORD *)(DeviceExtension + 20) == 2 )
  {
    SysMmDestroyAdapter(*(struct SYSMM_ADAPTER **)(DeviceExtension + 5832), v7);
  }
  if ( *(_BYTE *)(DeviceExtension + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(DeviceExtension + 168));
  KeLeaveCriticalRegion();
  ReleaseMiniportListMutex();
  if ( a2 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    v3 = PoCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 160), a2);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v9);
  return v3;
}

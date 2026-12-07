/*
 * XREFs of ?DisconnectFromDisplayAdapters@ADAPTER_RENDER@@QEAAXPEAVDXGADAPTER@@PEAPEAV2@@Z
 * Callers:
 *     ?SetVirtualRenderAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?StopDisplayDevices@ADAPTER_RENDER@@QEAAXW4DXGADAPTER_DEVICELISTTYPE@@PEAVDXGADAPTER@@E@Z
 *     DxgkRequestAsyncDisplaySwitchCallout
 */

void __fastcall ADAPTER_RENDER::DisconnectFromDisplayAdapters(
        ADAPTER_RENDER *this,
        struct DXGADAPTER *a2,
        struct DXGADAPTER **a3)
{
  DXGADAPTER *v6; // rcx
  struct _LUID *v7; // rdx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v8; // r11
  _BYTE v9[8]; // [rsp+20h] [rbp-48h] BYREF
  _DXGK_WIN32K_PARAM_DATA v10; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 3, 0);
  *((_QWORD *)this + 4) = KeGetCurrentThread();
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  *((_QWORD *)this + 7) = KeGetCurrentThread();
  ADAPTER_RENDER::StopDisplayDevices((__int64)this, 2, 0LL, 0LL);
  ADAPTER_RENDER::StopDisplayDevices((__int64)this, 1, 0LL, 0LL);
  *a3 = a2;
  *((_QWORD *)this + 4) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 3, 0);
  KeLeaveCriticalRegion();
  *((_QWORD *)this + 7) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  KeLeaveCriticalRegion();
  v9[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v9, 0LL, 0x3Eu, 0);
  v6 = (DXGADAPTER *)*((_QWORD *)this + 2);
  *(_OWORD *)&v10.NumPathArrayElements = 0LL;
  v10.SDCFlags = 2447;
  *(_OWORD *)&v10.PathsArray = 0LL;
  v11 = 0LL;
  DXGADAPTER::IsAdapterSessionized(v6, v7, 0LL, &v11);
  DxgkRequestAsyncDisplaySwitchCallout(&v10, v8, v11);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v9);
}

/*
 * XREFs of ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost
 */

__int64 __fastcall CDevicesFlowExperienceManager::RuntimeClassInitialize(
        __int64 *pv,
        struct IServiceProvider *a2,
        const unsigned __int16 *a3)
{
  char *v3; // rsi
  __int64 v7; // rdx
  int InstanceWithHost; // ebx
  __int64 v9; // rdx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (char *)(pv + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pv + 8);
  InstanceWithHost = CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost((__int64)a2, v7, 0x812u, a3, v3);
  if ( InstanceWithHost < 0 )
  {
    v9 = 119LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)InstanceWithHost);
    return (unsigned int)InstanceWithHost;
  }
  *(_QWORD *)(*(_QWORD *)v3 + 392LL) = (unsigned __int64)(pv + 7) & -(__int64)(pv != 0LL);
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(pv + 9);
  InstanceWithHost = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
                       a2,
                       &SID_IImmersiveMonitorService,
                       &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                       pv + 9);
  if ( InstanceWithHost < 0 )
  {
    v9 = 121LL;
    goto LABEL_3;
  }
  InstanceWithHost = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)pv[9] + 24LL))(
                       pv[9],
                       (unsigned __int64)(pv + 2) & -(__int64)(pv != 0LL),
                       (char *)pv + 80);
  if ( InstanceWithHost < 0 )
  {
    v9 = 122LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(pv + 11, (__int64)pv);
  v12 = CompareStringOrdinal(a3, -1, L"Windows.Internal.ShellExperience.DisplayTopology", -1, 0);
  *((_BYTE *)pv + 112) = v12 != 2;
  if ( v12 != 2 )
  {
    pv[13] = (__int64)CreateThreadpoolTimer(CDevicesFlowExperienceManager::s_TimerCallback, pv, 0LL);
  }
  return 0LL;
}

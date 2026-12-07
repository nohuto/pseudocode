/*
 * XREFs of ?_EnsureMonitorManager@CClassicWindowManager@@AEAAJXZ
 * Callers:
 *     ?EnsureClassicWindow@CClassicWindowManager@@UEAAJPEAUHWND__@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 */

__int64 __fastcall CClassicWindowManager::_EnsureMonitorManager(RTL_SRWLOCK *this)
{
  unsigned __int32 Service; // ebx
  __int64 *v2; // rdi
  void **v5; // rax
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  Service = 0;
  v2 = (__int64 *)&this[34];
  if ( !this[34].Ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    v5 = CWRLObjectWithGITSite::SiteUnk(this + 4, &v6);
    Service = IUnknown_QueryService(
                (IUnknown *)*v5,
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                (void **)v2);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v6);
  }
  return Service;
}

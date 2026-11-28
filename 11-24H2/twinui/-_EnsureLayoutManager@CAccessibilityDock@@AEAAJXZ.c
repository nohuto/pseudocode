/*
 * XREFs of ?_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ @ 0x180122920
 * Callers:
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x180121180 (-GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibilityDock::_EnsureLayoutManager(CAccessibilityDock *this)
{
  HRESULT Service; // ebx
  __int64 *v2; // r14
  IUnknown *v4; // rcx
  void *v5; // rbx
  __int64 (__fastcall *v6)(void *, _QWORD, SID *, GUID *, __int64 *); // rdi
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, _QWORD, GUID *, GUID *, __int64 *); // rdi
  __int64 *v9; // rax
  int v11; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF

  Service = 0;
  v2 = (__int64 *)((char *)this + 168);
  if ( !*((_QWORD *)this + 21) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 2);
    ppvOut = 0LL;
    Service = IUnknown_QueryService(
                v4,
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                &ppvOut);
    if ( Service >= 0 )
    {
      v5 = ppvOut;
      v6 = *(__int64 (__fastcall **)(void *, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 72LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
      Service = v6(v5, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, v2);
      if ( Service >= 0 )
      {
        v7 = ppvOut;
        punk = 0LL;
        v8 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 72LL);
        v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&punk);
        Service = v8(
                    v7,
                    0LL,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    v9);
        if ( Service >= 0 )
        {
          v11 = 0;
          Service = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].QueryInterface)(punk, &v11);
          if ( Service >= 0 )
          {
            if ( v11 )
            {
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
              Service = IUnknown_QueryService(
                          punk,
                          (const GUID *const)&SID_ImmersiveLayout,
                          &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                          (void **)this + 23);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)Service;
}

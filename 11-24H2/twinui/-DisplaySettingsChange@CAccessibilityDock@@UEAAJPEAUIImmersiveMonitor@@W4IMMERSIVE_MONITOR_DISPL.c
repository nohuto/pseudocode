/*
 * XREFs of ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800CE3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800D75B4 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18010D5B4 (--4-$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibilityDock::DisplaySettingsChange(__int64 a1, IUnknown *a2, char a3)
{
  IUnknown v5; // rax
  __int64 *v6; // rax
  IUnknown *punk[2]; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF

  if ( (a3 & 0x40) != 0 )
  {
    v5.__vftable = a2->__vftable;
    ppvOut = 0LL;
    v9 = 0;
    if ( ((int (__fastcall *)(IUnknown *, int *))v5.__vftable[2].QueryInterface)(a2, &v9) >= 0 && v9 )
    {
      punk[0] = 0LL;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)punk);
      if ( IUnknown_QueryService(
             a2,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             (void **)v6) >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        IUnknown_QueryService(
          punk[0],
          (const GUID *const)&SID_ImmersiveLayout,
          &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
          &ppvOut);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)punk);
    }
    if ( !(unsigned int)SHIsSameObject((struct IUnknown *)ppvOut, *(struct IUnknown **)(a1 + 88)) )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88));
        *(_DWORD *)(a1 + 96) = 0;
      }
      Microsoft::WRL::ComPtr<IImmersiveLayout>::operator=(a1 + 88, &ppvOut);
    }
    CAccessibilityDock::_ForceUndock(a1 - 96, 1LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}

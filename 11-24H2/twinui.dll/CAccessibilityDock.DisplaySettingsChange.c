/*
 * XREFs of ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    v5.lpVtbl = a2->lpVtbl;
    ppvOut = 0LL;
    v9 = 0;
    if ( ((int (__fastcall *)(IUnknown *, int *))v5.lpVtbl[2].QueryInterface)(a2, &v9) >= 0 && v9 )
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
      Microsoft::WRL::ComPtr<IImmersiveLayout>::operator=((__int64 *)(a1 + 88), (__int64 *)&ppvOut);
    }
    CAccessibilityDock::_ForceUndock((__int64 *)(a1 - 96), 1);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  }
  return 0LL;
}

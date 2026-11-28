/*
 * XREFs of ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180306BD8
 * Callers:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180306710 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800BE730 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180373A90 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFlowBase::_SetMonitorPreference(
        CFlowBase *this,
        __int64 (__fastcall ***a2)(struct IPopupWindow *, GUID *, __int64 *),
        struct IImmersiveMonitor *a3,
        HWND a4)
{
  HRESULT ScaleFactorForMonitor; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HWND, GUID *, GUID *, __int64 *); // rdi
  __int64 *v9; // rax
  __int64 (__fastcall **v10)(struct IPopupWindow *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v11)(struct IPopupWindow *, GUID *, __int64 *); // rbx
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  ppv = this;
  v16 = 0LL;
  ScaleFactorForMonitor = -2147023728;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&v16, (__int64)a3);
LABEL_9:
    v10 = *a2;
    v13 = 0LL;
    v11 = *v10;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    ScaleFactorForMonitor = v11((struct IPopupWindow *)a2, &GUID_59e8345c_fd1b_4c68_82fc_abec57c127d9, &v13);
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v16);
      if ( ScaleFactorForMonitor >= 0 )
      {
        v14 = 0LL;
        ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 40LL))(v16, &v14);
        if ( ScaleFactorForMonitor >= 0 )
        {
          LODWORD(ppv) = 0;
          ScaleFactorForMonitor = GetScaleFactorForMonitor(v14, &ppv);
          if ( ScaleFactorForMonitor >= 0 )
          {
            LODWORD(ppv) = GetLegacyModernScaleFactor((unsigned int)ppv);
            ScaleFactorForMonitor = CDUIResourceManager::UpdateSheets(
                                      (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                                      (enum DEVICE_SCALE_FACTOR)ppv,
                                      0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    goto LABEL_15;
  }
  if ( a4 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ScaleFactorForMonitor = CoCreateInstance(
                              &CLSID_ImmersiveShell,
                              0LL,
                              0x404u,
                              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                              &ppv);
    if ( ScaleFactorForMonitor >= 0 )
    {
      v13 = 0LL;
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                ppv,
                                &SID_IImmersiveMonitorService,
                                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                                &v13);
      if ( ScaleFactorForMonitor >= 0 )
      {
        v7 = v13;
        v8 = *(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 88LL);
        v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v16);
        ScaleFactorForMonitor = v8(
                                  v7,
                                  a4,
                                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                  v9);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( ScaleFactorForMonitor >= 0 )
      goto LABEL_9;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return (unsigned int)ScaleFactorForMonitor;
}

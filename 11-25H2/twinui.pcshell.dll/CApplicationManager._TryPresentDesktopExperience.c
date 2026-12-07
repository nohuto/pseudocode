/*
 * XREFs of ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowChangedOwner@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z
 * Callees:
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CApplicationManager::_TryPresentDesktopExperience(__int64 a1, HWND a2, int a3, struct IUnknown *a4)
{
  CClassicWindowManager *v8; // rcx
  bool (__fastcall *v9)(CClassicWindowManager *, HWND); // rax
  struct ISyncIAMEventHandler *v11; // rcx
  struct IObjectArray *v12; // rcx
  struct IObjectArray *v13[2]; // [rsp+40h] [rbp-10h] BYREF
  struct ISyncIAMEventHandler *v14; // [rsp+88h] [rbp+38h] BYREF

  if ( a4 )
  {
    LODWORD(v14) = 0;
    (*(void (__fastcall **)(_QWORD, struct ISyncIAMEventHandler **))(**(_QWORD **)(a1 + 560) + 32LL))(
      *(_QWORD *)(a1 + 560),
      &v14);
    if ( (unsigned int)v14 > 1
      && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 528) + 56LL))(*(_QWORD *)(a1 + 528)) == 1 )
    {
      v8 = *(CClassicWindowManager **)(a1 + 536);
      v9 = *(bool (__fastcall **)(CClassicWindowManager *, HWND))(*(_QWORD *)v8 + 88LL);
      if ( v9 == CClassicWindowManager::IsActiveApp ? CClassicWindowManager::IsActiveApp(v8, a2) : v9(v8, a2) )
      {
        v13[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
        if ( (int)CApplicationManager::_GetSingleMonitorObjectArray((CApplicationManager *)a1, a4, v13) >= 0 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          if ( (int)CApplicationManager::_GetGlobalSyncEventHandler((CApplicationManager *)a1, &v14) >= 0 )
          {
            (*(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, __int64, _QWORD, int, int, int))(*(_QWORD *)v14 + 24LL))(
              v14,
              v13[0],
              (a1 + 248) & -(__int64)(a1 != 0),
              0LL,
              1,
              a3,
              0xFFFF);
          }
          v11 = v14;
          if ( v14 )
          {
            v14 = 0LL;
            (*(void (__fastcall **)(struct ISyncIAMEventHandler *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        v12 = v13[0];
        if ( v13[0] )
        {
          v13[0] = 0LL;
          ((void (__fastcall *)(struct IObjectArray *))v12->lpVtbl->Release)(v12);
        }
      }
    }
  }
}

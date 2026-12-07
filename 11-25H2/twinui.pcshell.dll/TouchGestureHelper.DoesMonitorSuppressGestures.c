/*
 * XREFs of ?DoesMonitorSuppressGestures@TouchGestureHelper@@SA_NPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?GetSuppressedDisplayRects@TouchGestureComponent@@AEAA?AV?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@XZ
 *     ?ShouldStartGesture@TouchEdgeGestureManager@@AEAA_NXZ
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
bool __fastcall TouchGestureHelper::DoesMonitorSuppressGestures(IUnknown *a1)
{
  bool v1; // bl
  void *ppv; // [rsp+20h] [rbp-60h] BYREF
  HWND hwnd; // [rsp+28h] [rbp-58h] BYREF
  __int64 v5[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v6; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF
  bool v8; // [rsp+A8h] [rbp+28h] BYREF
  int v9; // [rsp+B0h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+B8h] [rbp+38h] BYREF

  v1 = 0;
  v8 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IRudeWindowManager, &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c, &ppvOut) >= 0 )
  {
    v9 = 0;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v9) >= 0 )
    {
      if ( v9 )
      {
        hwnd = 0LL;
        if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, &hwnd) >= 0
          && !(unsigned int)IsShellManagedWindow((__int64)hwnd) )
        {
          ppv = 0LL;
          if ( SHGetPropertyStoreForWindow(hwnd, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
          {
            wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)v5, (struct IPropertyStore *)ppv);
            pvar.vt = 0;
            v6 = PKEY_EdgeGesture_DisableTouchWhenFullscreen;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(v5, (__int64)&v6, &pvar) >= 0 )
            {
              wil::PropVariant::GetAsBoolean(&pvar, &v8);
              v1 = v8;
            }
            PropVariantClear(&pvar);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(v5);
          }
          if ( ppv )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&ppv);
          }
        }
      }
    }
  }
  if ( ppvOut )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&ppvOut);
  }
  return v1;
}

/*
 * XREFs of ?IsLightweightFullScreen@FullScreenPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@_N@Z
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
bool __fastcall FullScreenPositioner::IsLightweightFullScreen(
        FullScreenPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  bool v2; // di
  struct IImmersiveApplication *ApplicationFromView; // rsi
  int (__fastcall *v4)(struct IImmersiveApplication *, _QWORD, GUID *, struct IPropertyStore **); // rbx
  int FailIf; // ebx
  int v6; // ebx
  __int64 v8[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+50h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-20h] BYREF
  LONG plRet; // [rsp+B0h] [rbp+30h] BYREF
  struct IPropertyStore *v13; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+48h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 392) )
  {
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(a2, (struct IApplicationView *)a2);
    v8[0] = (__int64)ApplicationFromView;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v8);
    v13 = 0LL;
    if ( ApplicationFromView )
    {
      v4 = *(int (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)ApplicationFromView + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      if ( v4(ApplicationFromView, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v13) >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v14, v13);
        plRet = 0;
        propvarIn.vt = 0;
        v9 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
        v10 = 11;
        FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                   &v14,
                   (__int64)&v9,
                   &propvarIn);
        if ( FailIf >= 0 )
        {
          if ( propvarIn.vt )
          {
            FailIf = PropVariantToInt32(&propvarIn, &plRet);
          }
          else
          {
            FailIf = -2147023728;
          }
        }
        PropVariantClear(&propvarIn);
        if ( FailIf < 0 || !plRet )
        {
          v2 = 0;
          propvarIn.vt = 0;
          v9 = PKEY_ImmersiveApplication_LightweightFullScreenModeAllowed;
          v10 = 13;
          v6 = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v14, (__int64)&v9, &propvarIn);
          if ( v6 >= 0 )
          {
            if ( propvarIn.vt == 11 )
            {
              v2 = propvarIn.iVal == -1;
            }
            else
            {
              v6 = -2147352571;
            }
          }
          PropVariantClear(&propvarIn);
          if ( v6 < 0 )
          {
            v2 = 0;
          }
        }
        if ( v14 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v8);
  }
  return v2;
}

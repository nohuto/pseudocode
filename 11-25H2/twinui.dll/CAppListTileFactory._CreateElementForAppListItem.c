/*
 * XREFs of ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForAppListItem(__int64 a1, __int64 *a2, int a3, __int64 *a4)
{
  __int64 v5; // rax
  __int64 (__fastcall *v9)(__int64 *, GUID *, struct IShellItem **); // rbx
  int v10; // ebx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *, struct IPropertyStore **); // rbx
  struct IWICBitmapSource *v13; // rdi
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, struct IWICBitmapSource **); // rbx
  struct IShellItem *v17; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-8h] BYREF
  struct IWICBitmapSource *v19; // [rsp+78h] [rbp+38h] BYREF
  struct IPropertyStore *v20; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = *a2;
  v17 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64 *, GUID *, struct IShellItem **))(v5 + 32);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  v10 = v9(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v17);
  if ( v10 >= 0 )
  {
    v11 = *a2;
    v20 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64 *, struct IPropertyStore **))(v11 + 40);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    v10 = v12(a2, &v20);
    if ( v10 >= 0 )
    {
      v19 = 0LL;
      v10 = CAppListTileFactory::_CreateElementForItem(a1, v17, v20, a3, &v19);
      if ( v10 >= 0 )
      {
        v13 = v19;
        v18 = 0LL;
        v10 = ElementCast<CAppListTileElement>((__int64)v19, &v18);
        if ( v10 < 0 )
        {
          goto LABEL_8;
        }
        v14 = *a2;
        v19 = 0LL;
        v15 = *(__int64 (__fastcall **)(__int64 *, struct IWICBitmapSource **))(v14 + 24);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        v10 = v15(a2, &v19);
        if ( v10 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(v18 + 54, v19);
          v10 = 0;
          *a4 = (__int64)v13;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        if ( v10 < 0 )
        {
LABEL_8:
          DirectUI::Element::Destroy((__int64)v13, 0LL);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v10;
}

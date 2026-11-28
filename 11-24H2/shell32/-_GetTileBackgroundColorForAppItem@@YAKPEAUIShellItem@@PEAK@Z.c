/*
 * XREFs of ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x18012D364
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x180540958 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18012D410 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18012D4BC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_18012D4BC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetTileBackgroundColorForAppItem(struct IShellItem *a1, unsigned int *a2)
{
  int v3; // ebx
  int v4; // ebx
  struct _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v3 = (int)a1;
  *a2 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v4 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (unsigned int)&v8,
         v3,
         8,
         (unsigned int)&PKEY_Tile_Background,
         1);
  if ( v4 >= 0 )
  {
    v7 = 0;
    v6 = PKEY_Tile_Background;
    v4 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v6, &v7);
    if ( v4 >= 0 )
      *a2 = v7 | 0xFF000000;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v4;
}

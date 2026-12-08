/*
 * XREFs of ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetTileBackgroundColorForAppItem(struct IShellItem *a1, unsigned int *a2)
{
  int v4; // ebx
  struct _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF
  LONG v7; // [rsp+68h] [rbp+10h] BYREF
  struct IShellItem v8; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0;
  v8.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v4 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (__int64 *)&v8,
         a1,
         8u,
         (__int64)&PKEY_Tile_Background,
         1u);
  if ( v4 >= 0 )
  {
    v7 = 0;
    v6 = PKEY_Tile_Background;
    v4 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, (__int128 *)&v6, &v7);
    if ( v4 >= 0 )
    {
      *a2 = v7 | 0xFF000000;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v4;
}

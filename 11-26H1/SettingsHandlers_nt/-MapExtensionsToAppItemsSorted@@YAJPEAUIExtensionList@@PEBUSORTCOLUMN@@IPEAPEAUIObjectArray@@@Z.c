/*
 * XREFs of ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1802311B4
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18024B764 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180224750 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x18022B928 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft--WRL--.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18022C94C (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x180234F7C (-_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV-$CCoSimpleArray@V-$ComPtr@UIAppListItem@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted(
        struct IExtensionList *a1,
        const struct SORTCOLUMN *a2,
        int a3,
        struct IObjectArray **a4)
{
  unsigned __int64 v4; // rbx
  int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // rax
  int v11; // eax
  __int64 *v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  void *ppv; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  pv = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v8 = _MapExtensionsToAppItems(a1, &pv);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      if ( a3 != 1 || !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_ItemNameDisplay) )
      {
        v8 = -2147024809;
        goto LABEL_14;
      }
      LODWORD(ppv) = a2->direction;
      v8 = CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
             (__int64)&pv,
             (__int64)&ppv);
      if ( v8 < 0 )
        goto LABEL_14;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v8 = SHCoCreateInstance(
           0LL,
           &CLSID_EnumerableObjectCollection,
           0LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    if ( v8 >= 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        v10 = *(_QWORD *)ppv;
        if ( v9 >= v15 )
          break;
        v11 = (*(__int64 (__fastcall **)(void *, _QWORD))(v10 + 40))(ppv, *((_QWORD *)pv + v9++));
        v8 = v11;
        if ( v11 < 0 )
          goto LABEL_13;
      }
      v8 = (*(__int64 (__fastcall **)(void *, GUID *, struct IObjectArray **))v10)(
             ppv,
             &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             a4);
    }
LABEL_13:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  }
LABEL_14:
  v12 = (__int64 *)pv;
  if ( pv )
  {
    if ( v15 )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12[v4]);
        v12 = (__int64 *)pv;
        ++v4;
      }
      while ( v4 < v15 );
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)v8;
}

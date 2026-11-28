/*
 * XREFs of SimpleToRealIDListWithContext @ 0x180542170
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804ACC40 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18053BB40 (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574270 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18002326C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800732FC (SHFullIDListFromFolderAndRelativeItem.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x180541D74 (BindCtx_RegisterFolderEnumMode_0.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x180541EC0 (-FailForceReturn@@YAHJ@Z.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180541FA0 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 */

__int64 __fastcall SimpleToRealIDListWithContext(
        void *a1,
        enum FOLDER_ENUM_MODE a2,
        const ITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int ParsingBindCtx; // ebx
  int RealIDL; // eax
  int v9; // ecx
  struct IBindCtx *v11; // [rsp+30h] [rbp-20h] BYREF
  struct IBindCtx *v12; // [rsp+38h] [rbp-18h] BYREF
  struct _ITEMID_CHILD *v13; // [rsp+40h] [rbp-10h] BYREF
  struct IBindCtx *v14; // [rsp+48h] [rbp-8h] BYREF
  void *ppv; // [rsp+70h] [rbp+20h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+88h] [rbp+38h] BYREF

  ppv = a1;
  *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode_0(0LL, a2, &v14);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0LL;
    ppidlLast = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ParsingBindCtx = SHBindToFolderIDListParent(0LL, a3, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      v13 = 0LL;
      RealIDL = GetRealIDL(v14, (struct IShellFolder *)ppv, ppidlLast, &v13);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_11;
      if ( FailForceReturn(RealIDL) || v9 == -2147024809 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        ParsingBindCtx = GetParsingBindCtx(
                           (struct IShellFolder2 *)ppv,
                           (const struct _ITEMID_CHILD *)ppidlLast,
                           1,
                           &v12);
        if ( ParsingBindCtx >= 0 )
        {
          v11 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode_0((__int64)v12, a2, &v11);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(v11, (struct IShellFolder *)ppv, ppidlLast, &v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        if ( ParsingBindCtx >= 0 )
LABEL_11:
          ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, v13, a4);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)ParsingBindCtx;
}

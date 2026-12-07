/*
 * XREFs of SimpleToRealIDListWithContext
 * Callers:
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?FailForceReturn@@YAHJ@Z
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     BindCtx_RegisterFolderEnumMode_0
 *     SHFullIDListFromFolderAndRelativeItem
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
      {
        goto LABEL_11;
      }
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
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode_0(v12, a2, &v11);
          if ( ParsingBindCtx >= 0 )
          {
            ParsingBindCtx = GetRealIDL(v11, (struct IShellFolder *)ppv, ppidlLast, &v13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        if ( ParsingBindCtx >= 0 )
        {
LABEL_11:
          ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, (const ITEMIDLIST *)v13, a4);
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)ParsingBindCtx;
}

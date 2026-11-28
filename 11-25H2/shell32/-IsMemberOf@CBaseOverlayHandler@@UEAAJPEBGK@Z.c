/*
 * XREFs of ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180344950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180049020 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x18026AD3C (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProv.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180344820 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180344D14 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseOverlayHandler::IsMemberOf(
        CBaseOverlayHandler *this,
        Windows::Internal::SyncRootHelpers *pszPath,
        DWORD a3)
{
  char v6; // r14
  bool v7; // si
  unsigned int v8; // ebx
  _DWORD *v9; // rcx
  _DWORD *v10; // r8
  bool v12; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+24h] [rbp-1Ch] BYREF
  struct IShellItem *v14; // [rsp+28h] [rbp-18h] BYREF

  v6 = 0;
  v7 = 0;
  v12 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( (int)SHSimpleItemFromAttributes((PCWSTR)pszPath, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v14) >= 0 )
  {
    v6 = IsItemUnderStorageProvider(v14, 0LL);
    IsPathUnderStorageProviderAndShowsState(pszPath, &v12, 0LL);
    v7 = v12;
  }
  v8 = 1;
  v13 = 0;
  if ( v6 && !v7 && (int)CBaseOverlayHandler::_GetItemStatus(this, v14, (enum ItemSyncStatus *)&v13) >= 0 )
  {
    if ( *((_DWORD *)this + 4) == v13 )
    {
LABEL_11:
      v8 = 0;
    }
    else
    {
      v9 = (_DWORD *)*((_QWORD *)this + 3);
      v10 = &v9[*((_QWORD *)this + 4)];
      while ( v9 != v10 )
      {
        if ( *v9 == v13 )
          goto LABEL_11;
        ++v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v8;
}

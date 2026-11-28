/*
 * XREFs of ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18008ABEC
 * Callers:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x18008B3BC (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShel.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180089488 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  unsigned int v6; // edi
  struct IBindCtx *v7; // rdx
  const struct _GUID *v8; // r8
  HRESULT UnaliasedItem; // ebx
  __int64 *v10; // rsi
  HRESULT v11; // eax
  const struct _tagpropertykey near *const *v12; // rbp
  __int128 v13; // xmm0
  __int64 v14; // rcx
  HRESULT (__stdcall *QueryInterface)(IPropertyStore *, const IID *const, void **); // rbx
  IUnknown *punk; // [rsp+30h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-60h] BYREF
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF
  int v20; // [rsp+60h] [rbp-38h]

  *(GUID *)((char *)this + 24) = GUID_NULL;
  v6 = 0;
  *((_QWORD *)this + 11) = GetTickCount64();
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  UnaliasedItem = GetUnaliasedItem(a2, v7, v8, (void **)&punk);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 5);
    if ( UnaliasedItem >= 0 )
    {
      v10 = (__int64 *)((char *)this + 16);
      if ( a3 )
      {
        QueryInterface = a3->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v10);
        v11 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))QueryInterface)(
                a3,
                &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                v10);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v10);
        v11 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)v10);
      }
      UnaliasedItem = v11;
      if ( v11 >= 0 )
      {
        pvar.vt = 0;
        v12 = &g_rgSyncStatusPropKeys;
        do
        {
          v13 = *(_OWORD *)v12;
          v14 = *v10;
          v20 = *((_DWORD *)v12 + 4);
          v19 = v13;
          (*(void (__fastcall **)(__int64, __int128 *, PROPVARIANT *, __int64))(*(_QWORD *)v14 + 88LL))(
            v14,
            &v19,
            &pvar,
            2LL);
          ++v6;
          v12 = (const struct _tagpropertykey near *const *)((char *)v12 + 20);
        }
        while ( v6 < 6 );
        PropVariantClear(&pvar);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return (unsigned int)UnaliasedItem;
}

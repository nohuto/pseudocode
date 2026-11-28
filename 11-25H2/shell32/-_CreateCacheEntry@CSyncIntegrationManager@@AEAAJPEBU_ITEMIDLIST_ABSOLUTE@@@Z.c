/*
 * XREFs of ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008B27C
 * Callers:
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180089CE0 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _AddEntryToArray @ 0x18001EDF0 (_AddEntryToArray.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x18008B3BC (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShel.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18022F7B0 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CreateCacheEntry(CSyncIntegrationManager *this, const ITEMIDLIST *a2)
{
  int v4; // ebx
  void *v6; // rdi
  DWORD v7; // eax
  DWORD v8; // esi
  signed int LastError; // eax
  int v10; // edx
  unsigned int v11; // r8d
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  void *v15; // [rsp+38h] [rbp-8h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v12);
    v14 = 0LL;
    v15 = ppv;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
           &v12,
           &v15,
           &v14);
    if ( v4 >= 0 )
    {
      v6 = (void *)*((_QWORD *)this + 22);
      v4 = -2147023436;
      v7 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
      v8 = v7;
      if ( v6 )
      {
        if ( (v7 & 0xFFFFFF7F) == 0 )
          v4 = AddEntryToArray((__int64 *)this + 12, &v12);
        if ( (v8 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v6) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v10, v11);
          JUMPOUT(0x18008B3B4LL);
        }
      }
    }
    if ( v12 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[2])(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}

/*
 * XREFs of ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z @ 0x1802DB8E8
 * Callers:
 *     ?InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z @ 0x1802DAF10 (-InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x1802DB768 (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(PCWSTR pszItem, unsigned __int16 **a2)
{
  __int64 *ppv; // rax
  HRESULT v5; // ebx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v7);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)v7 + 136LL))(
           v7,
           &PKEY_AppUserModel_PackageFamilyName,
           a2);
    if ( v5 == -2147023728 )
      v5 = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return (unsigned int)v5;
}

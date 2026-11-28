/*
 * XREFs of ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E7F4
 * Callers:
 *     ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z @ 0x18015BF38 (-_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z.c)
 *     CanDoNewFolderInFolderFromSite @ 0x1801A5DE8 (CanDoNewFolderInFolderFromSite.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180280AD4 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x1802A5428 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802ABA30 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AE8D0 (-_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x18038A4B0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x18038A850 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 *     ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x18038A904 (-_ConnectToBrowser@CBarrierPage@@AEAAJXZ.c)
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180407BE0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005FF20 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D3224 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_QueryCurrentItem(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall *v5)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Folder; // eax
  int v7; // ebx
  CDefView *v9; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v9) < 0
    || ((v5 = *(__int64 (__fastcall **)(CDefView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v9 + 40LL),
         v5 != CDefView::GetFolder)
      ? (Folder = v5(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3))
      : (Folder = CDefView::GetFolder(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3)),
        v7 = Folder,
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v9 + 16LL))(v9),
        v7 < 0) )
  {
    v10 = 0LL;
    v7 = IUnknown_QueryShellBrowser(a1, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v10 + 32LL))(
             v10,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}

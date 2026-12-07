/*
 * XREFs of ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ
 *     ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ
 *     CanDoNewFolderInFolderFromSite
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IUnknown_QueryCurrentItem(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall *v5)(CDefView *, const struct _GUID *, void **); // rax
  int Folder; // eax
  int v7; // ebx
  CDefView *v9; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v9) < 0
    || ((v5 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, void **))(*(_QWORD *)v9 + 40LL),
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

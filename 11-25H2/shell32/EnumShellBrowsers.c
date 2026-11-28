/*
 * XREFs of EnumShellBrowsers @ 0x180545950
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1801E9730 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1802517F0 (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180271F7C (OpenFolderIfNotAlreadyOpen.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x1802C7AB8 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     RefreshBrowserLayout @ 0x1802C7D50 (RefreshBrowserLayout.c)
 *     CommitLibraryChanges @ 0x180531D2C (CommitLibraryChanges.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180534014 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x180534F90 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_349510674f4f1714ac25866761dcdaae___::Run @ 0x1805456E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_349510674f4f1714ac25866761dcdaae___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6259a5fd494ad68eb0209429e5626cfd___::Run @ 0x180545700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6259a5fd494ad68eb0209429e5626cfd___--Run.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x1801CDC80 (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumShellBrowsers(__int64 (__fastcall *a1)(LONGLONG, __int64), __int64 a2)
{
  HRESULT Instance; // edi
  char v5; // bl
  VARIANTARG pvarg; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF

  punk = 0LL;
  Instance = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    ppvOut = 0LL;
    Instance = IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_DesktopShellWindows,
                 &GUID_00020404_0000_0000_c000_000000000046,
                 &ppvOut);
    if ( Instance >= 0 )
    {
      memset(&pvarg, 0, sizeof(pvarg));
      do
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64, VARIANTARG *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               1LL,
               &pvarg) )
        {
          break;
        }
        v5 = a1(pvarg.llVal, a2);
        VariantClear(&pvarg);
      }
      while ( v5 );
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&punk);
  return (unsigned int)Instance;
}

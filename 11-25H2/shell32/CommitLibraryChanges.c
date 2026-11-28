/*
 * XREFs of CommitLibraryChanges @ 0x180531D2C
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180534014 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1802A4548 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     RefreshBrowserLayout @ 0x1802C7D50 (RefreshBrowserLayout.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180529294 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x180531628 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     GetLocationCollectionFromItem @ 0x18053213C (GetLocationCollectionFromItem.c)
 *     GetSearchOnlyPropFromLibrary @ 0x1805323AC (GetSearchOnlyPropFromLibrary.c)
 *     LibraryAddLocations @ 0x180532CCC (LibraryAddLocations.c)
 *     LibraryEnsureSaveLocation @ 0x180533058 (LibraryEnsureSaveLocation.c)
 *     SetLibraryPinState @ 0x1805332BC (SetLibraryPinState.c)
 *     EnumShellBrowsers @ 0x180545950 (EnumShellBrowsers.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CommitLibraryChanges(IUnknown *punk, __int64 a2, struct IShellItem *a3)
{
  int Instance; // edi
  struct IShellItem **v7; // r15
  struct IShellItem *v8; // rax
  bool v9; // sf
  __int64 v10; // rdx
  struct ILibraryDescription *v11; // rsi
  IUnknown *v12; // rbx
  int SearchOnlyPropFromLibrary; // eax
  void **ppv; // [rsp+20h] [rbp-E0h]
  struct ILibraryDescription *v16; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h]
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v20[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  v16 = 0LL;
  if ( *(_DWORD *)(a2 + 20) )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_LibraryDescription,
                 0LL,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 (void **)&v16);
    if ( Instance >= 0 )
    {
      SetLibraryPinState(v16, 1LL);
      v7 = (struct IShellItem **)(a2 + 24);
      goto LABEL_5;
    }
  }
  else
  {
    ppv = (void **)&v16;
    v7 = (struct IShellItem **)(a2 + 24);
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *))(**(_QWORD **)(a2 + 24) + 24LL))(
                 *(_QWORD *)(a2 + 24),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
    if ( Instance >= 0 )
    {
LABEL_5:
      phwnd = 0LL;
      IUnknown_GetWindow(punk, &phwnd);
      v8 = *v7;
      v18 = 0LL;
      v17 = v8;
      Instance = GetLocationCollectionFromItem(a3);
      if ( Instance >= 0 )
      {
        Instance = LibraryAddLocations(v17);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v9 = Instance < 0;
      if ( !Instance )
      {
        LibraryEnsureSaveLocation(v16);
        if ( punk && ((unsigned int (__fastcall *)(IUnknown *))punk->lpVtbl[2].AddRef)(punk) )
        {
          Instance = -2147023673;
LABEL_23:
          (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v16 + 16LL))(v16);
          return (unsigned int)Instance;
        }
        v17 = 0LL;
        SHCreateShellItemArrayFromShellItem(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v17);
        Instance = CLibrarySaveOperation::SaveLibrary(
                     a2,
                     v10,
                     (struct IUnknown *)v16,
                     (unsigned int)(*(_DWORD *)(a2 + 20) != 0) + 1,
                     (__int64)v17,
                     0LL);
        if ( Instance >= 0 && !*(_DWORD *)(a2 + 20) )
        {
          v11 = v16;
          v12 = (IUnknown *)*v7;
          SearchOnlyPropFromLibrary = GetSearchOnlyPropFromLibrary(v16);
          v20[0] = 0;
          if ( SearchOnlyPropFromLibrary == 3 || (int)GetAccessibleLibraryLocationCount(v11, v20) < 0 || v20[0] > 1 )
            RefreshBrowserLayout(v12);
          else
            EnumShellBrowsers(_NavigateBrowserLayoutCallback, v12);
        }
        SafeRelease<IViewSettings>((__int64 *)&v17);
        v9 = Instance < 0;
      }
      if ( v9
        && Instance != -2147023673
        && (int)LoadCustomMessageForItem(g_hinst, *v7, 0, 0x8774u, (unsigned int)ppv, cText) >= 0 )
      {
        ShellMessageBoxW(g_hinst, phwnd, cText, (LPCWSTR)0x8772, 0);
      }
      goto LABEL_23;
    }
  }
  return (unsigned int)Instance;
}

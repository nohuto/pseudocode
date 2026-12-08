/*
 * XREFs of CommitLibraryChanges
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EnumShellBrowsers
 *     GetLocationCollectionFromItem
 *     GetSearchOnlyPropFromLibrary
 *     LibraryAddLocations
 *     LibraryEnsureSaveLocation
 *     RefreshBrowserLayout
 *     SetLibraryPinState
 */

__int64 __fastcall CommitLibraryChanges(IUnknown *punk, __int64 a2, struct IShellItem *a3)
{
  int Instance; // edi
  struct IShellItem **v7; // r15
  struct IShellItem *v8; // rax
  HWND v9; // rbx
  struct ILibraryDescription *v10; // r13
  __int64 v11; // rdx
  bool v12; // sf
  __int64 v13; // rdx
  struct ILibraryDescription *v14; // rsi
  IUnknown *v15; // rbx
  int SearchOnlyPropFromLibrary; // eax
  void **ppv; // [rsp+20h] [rbp-E0h]
  struct ILibraryDescription *v19; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v23[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  v19 = 0LL;
  if ( *(_DWORD *)(a2 + 20) )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_LibraryDescription,
                 0LL,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 (void **)&v19);
    if ( Instance >= 0 )
    {
      SetLibraryPinState((struct IUnknown *)v19, 1);
      v7 = (struct IShellItem **)(a2 + 24);
      goto LABEL_5;
    }
  }
  else
  {
    ppv = (void **)&v19;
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
      v9 = phwnd;
      v10 = v19;
      v21 = 0LL;
      v20 = v8;
      Instance = GetLocationCollectionFromItem(a3, v11, (void **)&v21);
      if ( Instance >= 0 )
      {
        Instance = LibraryAddLocations(v20, (__int64)v10, v21, v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v12 = Instance < 0;
      if ( !Instance )
      {
        LibraryEnsureSaveLocation((__int64 *)v19);
        if ( punk && ((unsigned int (__fastcall *)(IUnknown *))punk->lpVtbl[2].AddRef)(punk) )
        {
          Instance = -2147023673;
LABEL_23:
          (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v19 + 16LL))(v19);
          return (unsigned int)Instance;
        }
        v20 = 0LL;
        SHCreateShellItemArrayFromShellItem(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v20);
        Instance = CLibrarySaveOperation::SaveLibrary(
                     a2,
                     v13,
                     (struct IUnknown *)v19,
                     (unsigned int)(*(_DWORD *)(a2 + 20) != 0) + 1,
                     (__int64 *)v20,
                     0LL);
        if ( Instance >= 0 && !*(_DWORD *)(a2 + 20) )
        {
          v14 = v19;
          v15 = (IUnknown *)*v7;
          SearchOnlyPropFromLibrary = GetSearchOnlyPropFromLibrary((__int64 *)v19);
          v23[0] = 0;
          if ( SearchOnlyPropFromLibrary == 3 || (int)GetAccessibleLibraryLocationCount(v14, v23) < 0 || v23[0] > 1 )
          {
            RefreshBrowserLayout(v15);
          }
          else
          {
            EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))_NavigateBrowserLayoutCallback, (__int64)v15);
          }
        }
        SafeRelease<IViewSettings>((IUnknown *)&v20);
        v12 = Instance < 0;
      }
      if ( v12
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

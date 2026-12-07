/*
 * XREFs of ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
int __fastcall CDefView::GetLocationContext(__int64 a1, struct IShellItemArray *a2)
{
  int v4; // ebx
  int ItemAt; // eax
  struct IShellItem *v6; // rcx
  int result; // eax
  struct IShellItem *v8; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-28h] BYREF
  char v10; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( a2 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    ItemAt = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v8);
    if ( ItemAt < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2240LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)ItemAt,
        (int)v8);
    }
    if ( IsFileSystemItem(v8) )
    {
      v4 = 8;
    }
    else
    {
      GetCLSID((__int64)v9, (__int64 *)v8);
      if ( v10 )
      {
        if ( _(v9, &CLSID_RecycleBin) )
        {
          v4 = 32;
        }
        else if ( _(v9, &CLSID_MyComputer) || _(v9, &CLSID_NetworkExplorerFolder) || _(v9, &CLSID_UsersLibrariesFolder) )
        {
          v4 = 64;
        }
        else if ( _(v9, &CLSID_LibraryFolder) )
        {
          v4 = 128;
        }
        else if ( _(v9, &CLSID_ControlPanelCategory) )
        {
          v4 = 256;
        }
        else if ( _(v9, &GUID_e7e4bc40_e76a_11ce_a9bb_00aa004ae837) )
        {
          v4 = 512;
        }
        else
        {
          v4 = _(v9, &CLSID_DesktopSpotlight) ? 0x400 : 0;
        }
      }
      else
      {
        v4 = 0;
      }
    }
    v6 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
    }
  }
  else
  {
    v4 = 2 - ((*(_DWORD *)(a1 + 888) & 0x10000000) != 0);
  }
  result = v4 | 0x10000;
  if ( (*(_DWORD *)(a1 + 888) & 0x10000000) == 0 )
  {
    return v4;
  }
  return result;
}

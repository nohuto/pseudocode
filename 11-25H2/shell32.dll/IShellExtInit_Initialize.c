/*
 * XREFs of ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 *     ?Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CEnumExplorerCommandOverIContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z
 *     ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z
 * Callees:
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ
 *     ?Release@COpenWithMenu@@G7EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IShellExtInit_Initialize(struct IUnknown *a1, const ITEMIDLIST *a2, struct IDataObject *a3, HKEY a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(CRegistryVerbsContextMenu *, const ITEMIDLIST *, struct IDataObject *, HKEY); // rax
  unsigned int v12; // eax
  void (*v13)(void); // rax
  CRegistryVerbsContextMenu *v15; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = a1->lpVtbl;
  v15 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CSendToMenu::QueryInterface )
  {
    Interface = CSendToMenu::QueryInterface((__int64)a1, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v15);
  }
  else if ( (char *)QueryInterface == (char *)CCopyAsPathMenu::QueryInterface )
  {
    Interface = CCopyAsPathMenu::QueryInterface((__int64)a1, &GUID_000214e8_0000_0000_c000_000000000046, (void **)&v15);
  }
  else if ( (char *)QueryInterface == (char *)COpenWithMenu::QueryInterface )
  {
    Interface = COpenWithMenu::QueryInterface(
                  (COpenWithMenu *)a1,
                  &GUID_000214e8_0000_0000_c000_000000000046,
                  (void **)&v15);
  }
  else
  {
    Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CRegistryVerbsContextMenu **))QueryInterface)(
                  a1,
                  &GUID_000214e8_0000_0000_c000_000000000046,
                  &v15);
  }
  v10 = Interface;
  if ( Interface >= 0 )
  {
    v11 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, const ITEMIDLIST *, struct IDataObject *, HKEY))(*(_QWORD *)v15 + 24LL);
    if ( v11 == CRegistryVerbsContextMenu::Initialize )
    {
      v12 = CRegistryVerbsContextMenu::Initialize(v15, a2, a3, a4);
    }
    else
    {
      v12 = v11(v15, a2, a3, a4);
    }
    v10 = v12;
    v13 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
    if ( (char *)v13 == (char *)CRegistryVerbsContextMenu::Release )
    {
      CRegistryVerbsContextMenu::Release(v15);
    }
    else if ( (char *)v13 == (char *)CCopyAsPathMenu::Release )
    {
      CCopyAsPathMenu::Release(v15);
    }
    else if ( (char *)v13 == (char *)COpenWithMenu::Release )
    {
      COpenWithMenu::Release((__int64)v15);
    }
    else
    {
      v13();
    }
  }
  return v10;
}

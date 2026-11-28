/*
 * XREFs of ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800346E0
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18002ABF0 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18002BA30 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801AB110 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801D8A70 (-Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18026DEC0 (-Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@.c)
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x1802A6A90 (-InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z.c)
 *     ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z @ 0x1802A7840 (-OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1802EF898 (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x1803AEDDC (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803E7FB0 (-EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?Initialize@CEnumExplorerCommandOverIContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803E86F0 (-Initialize@CEnumExplorerCommandOverIContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1803F9E10 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804AB9B0 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180520270 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180533880 (-Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAU.c)
 * Callees:
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180034820 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180134230 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x180155E50 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 *     ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CFB60 (-QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Release@COpenWithMenu@@G7EAAKXZ @ 0x1803B0FB0 (-Release@COpenWithMenu@@G7EAAKXZ.c)
 *     ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C9CB0 (-QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D26B0 (-QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IShellExtInit_Initialize(
        struct IUnknown *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int Interface; // eax
  unsigned int v10; // ebx
  int (*v11)(CRegistryVerbsContextMenu *__hidden, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY); // rax
  int v12; // eax
  void (*v13)(void); // rax
  CRegistryVerbsContextMenu *v15; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = a1->lpVtbl;
  v15 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CSendToMenu::QueryInterface )
  {
    Interface = CSendToMenu::QueryInterface(a1, &GUID_000214e8_0000_0000_c000_000000000046, &v15);
  }
  else if ( (char *)QueryInterface == (char *)CCopyAsPathMenu::QueryInterface )
  {
    Interface = CCopyAsPathMenu::QueryInterface(a1, &GUID_000214e8_0000_0000_c000_000000000046, &v15);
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
    v11 = *(int (**)(CRegistryVerbsContextMenu *__hidden, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))(*(_QWORD *)v15 + 24LL);
    if ( v11 == CRegistryVerbsContextMenu::Initialize )
      v12 = CRegistryVerbsContextMenu::Initialize(v15, a2, a3, a4);
    else
      v12 = ((__int64 (__fastcall *)(CRegistryVerbsContextMenu *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))v11)(
              v15,
              a2,
              a3,
              a4);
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
      COpenWithMenu::Release();
    }
    else
    {
      v13();
    }
  }
  return v10;
}

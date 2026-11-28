/*
 * XREFs of ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1802E0070
 * Callers:
 *     ?CreateViewWindow@CDefView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1802E0130 (-CreateViewWindow@CDefView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagR.c)
 * Callees:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800106A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::CreateViewWindow2(CDefView *this, struct _SV2CVW2_PARAMS *a2)
{
  IUnknown **v5; // rcx
  unsigned __int16 **p_fFlags; // r9
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax

  if ( a2->cbSize < 0x38 )
    return 2147942487LL;
  v5 = (IUnknown **)*((_QWORD *)this + 116);
  if ( v5 )
  {
    p_fFlags = (unsigned __int16 **)&a2->pfs->fFlags;
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v5)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v5, 0x4Eu, 0LL, p_fFlags);
    else
      lpVtbl(v5, 78u, 0LL, p_fFlags);
  }
  return CDefView::CreateViewWindow3(
           this,
           a2->psbOwner,
           (IUnknown *)a2->psvPrev,
           6,
           FWF_ALLOWRTLREADING|FWF_USESEARCHFOLDER|FWF_SUBSETGROUPS|FWF_NOBROWSERVIEWSTATE|FWF_AUTOCHECKSELECT|FWF_TRICHECKSELECT|FWF_EXTENDEDTILES|FWF_NOHEADERINALLVIEWS|FWF_NOCOLUMNHEADER|FWF_NOFILTERS|FWF_FULLROWSELECT|FWF_NOGROUPING|FWF_NOENUMREFRESH|FWF_CHECKSELECT|FWF_HIDEFILENAMES|FWF_NOWEBVIEW|FWF_SINGLECLICKACTIVATE|FWF_NOVISIBLE|FWF_SHOWSELALWAYS|FWF_NOICONS|FWF_ALIGNLEFT|FWF_NOSCROLL|FWF_NOCLIENTEDGE|FWF_TRANSPARENT|FWF_NOSUBFOLDERS|FWF_SINGLESEL|FWF_DESKTOP|FWF_BESTFITWINDOW|FWF_OWNERDATA|FWF_SNAPTOGRID|FWF_ABBREVIATEDNAMES|FWF_AUTOARRANGE,
           (enum FOLDERFLAGS)a2->pfs->fFlags,
           (FOLDERVIEWMODE)a2->pfs->ViewMode,
           a2->pvid,
           a2->prcView,
           &a2->hwndView);
}

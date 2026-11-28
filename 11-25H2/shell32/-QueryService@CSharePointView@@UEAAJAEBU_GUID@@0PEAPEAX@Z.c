/*
 * XREFs of ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804875A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x18004D1C0 (-Release@CBaseShellFolderViewCB@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1801431E0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

__int64 __fastcall CSharePointView::QueryService(
        CSharePointView *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v8; // rcx
  CBaseShellFolderViewCB *v9; // rax
  CBaseShellFolderViewCB *v10; // rbx
  HRESULT Service; // edi
  _QWORD *v12; // rcx
  const IID *v13; // r8
  void **v14; // r9
  IUnknown *v15; // rcx

  *a4 = 0LL;
  if ( _(a2, &IID_IShellFolderViewCB) )
  {
    v9 = (CBaseShellFolderViewCB *)operator new(0x60uLL);
    v10 = v9;
    if ( v9 )
    {
      CBaseShellFolderViewCB::CBaseShellFolderViewCB(v9, 0LL);
      *(_QWORD *)v10 = &CSharePointViewFVCB::`vftable'{for `IShellFolderViewCB'};
      *((_QWORD *)v10 + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
      *((_QWORD *)v10 + 2) = &CSharePointViewFVCB::`vftable'{for `IFolderViewSettings'};
      *((_QWORD *)v10 + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
      *((_QWORD *)v10 + 4) = &CSharePointViewFVCB::`vftable'{for `IFolderViewCapabilities2'};
      *((_QWORD *)v10 + 5) = &CSharePointViewFVCB::`vftable'{for `CObjectWithSite'};
      Service = QISearch(v10, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a3, a4);
      CBaseShellFolderViewCB::Release(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
    return (unsigned int)Service;
  }
  if ( _(v8, &IID_IFolderView) || _(v12, &IID_IExplorerPaneVisibility) )
    return (unsigned int)QISearch((char *)this - 32, &stru_180658970, v13, v14);
  v15 = (IUnknown *)*((_QWORD *)this + 233);
  if ( !v15 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 6), a2, a3, a4);
  Service = IUnknown_QueryService(v15, a2, v13, v14);
  if ( Service < 0 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 6), a2, a3, a4);
  return (unsigned int)Service;
}

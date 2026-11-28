/*
 * XREFs of ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180459B50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1801431E0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CFDFolderNotifySourceWrapper@@QEAA@XZ @ 0x1803AAC48 (--0CFDFolderNotifySourceWrapper@@QEAA@XZ.c)
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x1803ADA90 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPublishedItemsFolder::v_CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  _QWORD *v8; // rcx
  CBaseShellFolderViewCB *v9; // rax
  CBaseShellFolderViewCB *v10; // rbx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  CFDFolderNotifySourceWrapper *v13; // rax
  CFDFolderNotifySourceWrapper *v14; // rax
  CFDFolderNotifySourceWrapper *v15; // rsi
  _QWORD *v16; // rcx
  __int64 v17; // r8
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-38h] BYREF
  IShellView *ppsv; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( _(a3, &GUID_000214e3_0000_0000_c000_000000000046) )
  {
    memset(&pcsfv.cbSize + 1, 0, 20);
    pcsfv.cbSize = 32;
    v9 = (CBaseShellFolderViewCB *)operator new(0x60uLL);
    v10 = v9;
    if ( v9 )
    {
      CBaseShellFolderViewCB::CBaseShellFolderViewCB(v9, this[17]);
      *(_QWORD *)v10 = &CPublishedItemsFolderViewCB::`vftable'{for `IShellFolderViewCB'};
      *((_QWORD *)v10 + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
      *((_QWORD *)v10 + 2) = &CPublishedItemsFolderViewCB::`vftable'{for `IFolderViewSettings'};
      *((_QWORD *)v10 + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
      *((_QWORD *)v10 + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
      *((_QWORD *)v10 + 5) = &CPublishedItemsFolderViewCB::`vftable'{for `CObjectWithSite'};
      *((_BYTE *)v10 + 88) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    pcsfv.psfvcb = (IShellFolderViewCB *)v10;
    (**(void (__fastcall ***)(_QWORD, GUID *, IShellFolder **))*(this - 3))(
      *(this - 3),
      &GUID_000214e6_0000_0000_c000_000000000046,
      &pcsfv.pshf);
    ppsv = 0LL;
    v7 = SHCreateShellFolderView(&pcsfv, &ppsv);
    if ( (v7 & 0x80000000) == 0 )
      v7 = ((__int64 (__fastcall *)(IShellView *, struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(ppsv, a3, a4);
    SafeRelease<IViewSettings>((__int64 *)&pcsfv.pshf);
    SafeRelease<IViewSettings>((__int64 *)&pcsfv.psfvcb);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppsv);
    return v7;
  }
  if ( _(v8, &GUID_dc0ac42a_141e_4876_9c43_824829440de0) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*(this - 3))(*(this - 3), a3, a4);
  if ( !_(v11, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd) )
  {
    if ( _(v12, &IID_ITransferSource) )
      return (unsigned int)SHCreateDelegatingTransfer(
                             (unsigned __int64)(this + 2) & -(__int64)(this != (const struct _ITEMIDLIST_ABSOLUTE **)48),
                             0LL,
                             v17,
                             a3,
                             a4);
    if ( !_(v16, &IID_IFrameLayoutDefinitionFactory) )
      return v7;
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*(this - 3))(*(this - 3), a3, a4);
  }
  v13 = (CFDFolderNotifySourceWrapper *)operator new(0x28uLL);
  if ( v13 && (v14 = CFDFolderNotifySourceWrapper::CFDFolderNotifySourceWrapper(v13), (v15 = v14) != 0LL) )
  {
    v7 = QISearch(v14, &`CFDFolderNotifySourceWrapper::QueryInterface'::`2'::qit, a3, a4);
    CFDFolderNotifySourceWrapper::Release(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}

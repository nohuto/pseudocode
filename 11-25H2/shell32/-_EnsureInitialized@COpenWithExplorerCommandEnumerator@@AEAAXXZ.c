/*
 * XREFs of ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802273BC
 * Callers:
 *     ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180192F50 (-Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x1800A0E30 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BF388 (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z @ 0x1801CF500 (-IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CreateInstance_COpenWithGalleryButton_ @ 0x18029F894 (CreateInstance_COpenWithGalleryButton_.c)
 *     ??1?$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ @ 0x1802A269C (--1-$CComPtr@VCSimpleTaskItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1803A5AF0 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall COpenWithExplorerCommandEnumerator::_EnsureInitialized(
        COpenWithExplorerCommandEnumerator *this,
        struct IUnknown *a2)
{
  __int64 v3; // rcx
  struct CSimpleTaskItem *v4; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumUICommand *v5; // [rsp+38h] [rbp-18h] BYREF
  void *v6; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 28) )
  {
    if ( !*((_BYTE *)this + 29) )
    {
      v4 = 0LL;
      if ( (int)Create_SimpleTaskItem(&pszStart, &pszStart, &pszStart, &v4) >= 0 )
      {
        v6 = 0LL;
        if ( (int)Create_SingleItemSplitDefaultCommand(
                    *((struct IUnknown **)this + 1),
                    v4,
                    *((struct IShellItem **)this + 5),
                    &GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
                    &v6) >= 0 )
        {
          v5 = 0LL;
          if ( (*(int (__fastcall **)(void *, struct IEnumUICommand **))(*(_QWORD *)v6 + 80LL))(v6, &v5) >= 0
            && CEnumExplorerCommandOnEnumUICommand::CreateInstance(v5, (struct IEnumExplorerCommand **)this + 6) >= 0
            && !(*(unsigned int (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 6) + 24LL))(
                  *((_QWORD *)this + 6),
                  1LL,
                  (char *)this + 56) )
          {
            *((_BYTE *)this + 30) = 1;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
      }
      ATL::CComPtr<CSimpleTaskItem>::~CComPtr<CSimpleTaskItem>(&v4);
    }
    if ( !*((_BYTE *)this + 30)
      && !FileExplorerContextMenu::IsContextMenuPresenterAvailable(*((IUnknown **)this + 1), a2)
      && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 8, 1) )
    {
      v5 = 0LL;
      if ( (int)CreateInstance_COpenWithGalleryButton_(v3, &v5) >= 0
        && (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  (HDPA *)this + 8,
                  v5) >= 0 )
      {
        v5 = 0LL;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
    }
    *((_BYTE *)this + 28) = 1;
  }
}

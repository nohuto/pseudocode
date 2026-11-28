/*
 * XREFs of ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18047BE64
 * Callers:
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18047AC90 (-GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180082B98 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z @ 0x180118404 (--0CDummyUnknown@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801188F0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     DPA_SetPtr @ 0x18011D6EC (DPA_SetPtr.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012D2B4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_5 @ 0x18047A99C (BindCtx_RegisterObjectParam_5.c)
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18047C7AC (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::_CacheItemIDFromSelection(CSharePointView *this)
{
  int RowElement; // ebx
  HDPA *v3; // rsi
  struct IBindCtx *v4; // rcx
  HWND v5; // rbx
  CDummyUnknown *v6; // rax
  IBindCtx *v7; // rsi
  CDummyUnknown *v8; // rax
  CDummyUnknown *v9; // rdx
  CDummyUnknown *v10; // r14
  struct IBindCtx *v12; // [rsp+30h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-30h] BYREF
  struct IHTMLElement *v15; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR pszName; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-18h] BYREF

  RowElement = 0;
  v3 = (HDPA *)((char *)this + 1904);
  if ( *((_QWORD *)this + 238)
    || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 238, 4) )
  {
    ppidl = (LPITEMIDLIST)DPA_GetPtr(*v3, *((int *)this + 470));
    if ( !ppidl )
    {
      v15 = 0LL;
      RowElement = CSharePointView::_GetRowElement(this, *((_DWORD *)this + 470), &v15);
      if ( RowElement >= 0 )
      {
        pszName = 0LL;
        RowElement = ((__int64 (__fastcall *)(struct IHTMLElement *, PCWSTR *))v15->lpVtbl->get_id)(v15, &pszName);
        if ( pszName && *pszName )
        {
          if ( RowElement >= 0 )
          {
            v17[0] = L"Parse Prefer Folder Browsing";
            v17[1] = 0LL;
            v12 = 0LL;
            RowElement = BindCtx_RegisterObjectParams(v4, (const struct BINDCTX_PARAM *)v17, 1u, &v12);
            if ( RowElement >= 0 )
            {
              pbc = 0LL;
              v5 = (HWND)*((_QWORD *)this + 228);
              v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
              v17[0] = v6;
              v7 = v12;
              if ( v6 && (v8 = CDummyUnknown::CDummyUnknown(v6, v5), (v10 = v8) != 0LL) )
              {
                RowElement = BindCtx_RegisterObjectParam_5(v7, v9, v8, &pbc);
                CDummyUnknown::Release(v10);
                if ( RowElement >= 0 )
                {
                  RowElement = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
                  if ( RowElement >= 0 && !DPA_SetPtr(*((HDPA *)this + 238), *((_DWORD *)this + 470), ppidl) )
                  {
                    ILFree(ppidl);
                    RowElement = -2147467259;
                  }
                  ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
                }
              }
              else
              {
                RowElement = -2147024882;
              }
              ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->Release)(v7);
            }
          }
        }
        else
        {
          RowElement = -2147467259;
        }
        ((void (__fastcall *)(struct IHTMLElement *))v15->lpVtbl->Release)(v15);
        SysFreeString((BSTR)pszName);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)RowElement;
}

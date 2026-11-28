/*
 * XREFs of ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x180156ECC
 * Callers:
 *     SHCreateShellFolderView @ 0x180156740 (SHCreateShellFolderView.c)
 * Callees:
 *     ?InitSearchTarget@CWordWheel@@QEAAJXZ @ 0x1801570DC (-InitSearchTarget@CWordWheel@@QEAAJXZ.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x180219F2C (BindCtx_CreateWithObjectParam_0.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::Init(CDefView *this, struct IShellFolder *a2)
{
  HRESULT inited; // ebx
  __int64 v5; // rsi
  IUnknown **v6; // r15
  IUnknown **v7; // r14
  IUnknown *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  inited = BindCtx_CreateWithObjectParam_0(this, *((_QWORD *)this + 80), &v10);
  if ( inited >= 0 )
  {
    v5 = v10;
    v6 = (IUnknown **)((char *)this + 624);
    inited = SHBindWithFolder2Shim(a2, 0LL, v10, (char *)this + 624);
    if ( inited >= 0 )
    {
      ((void (__fastcall *)(struct IShellFolder *, GUID *, char *))a2->lpVtbl->QueryInterface)(
        a2,
        &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
        (char *)this + 632);
      v7 = (IUnknown **)((char *)this + 816);
      inited = SHGetItemFromObject(*v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 102);
      if ( inited >= 0 )
      {
        inited = SHGetIDListFromObject(*v7, (LPITEMIDLIST *)this + 101);
        if ( inited >= 0 )
        {
          v8 = *v7;
          v10 = 0LL;
          inited = ((__int64 (__fastcall *)(IUnknown *, __int64 *))v8->lpVtbl[1].AddRef)(v8, &v10);
          if ( inited == -2147221019 )
            inited = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v7)->lpVtbl->QueryInterface)(
                       *v7,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &v10);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
                       v10,
                       0LL,
                       &BHID_SFObject,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       (char *)this + 616);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            if ( inited >= 0 )
            {
              inited = CWordWheel::InitSearchTarget((CDefView *)((char *)this + 192));
              if ( inited >= 0 )
              {
                inited = CItemStoreFilter_CreateInstance(
                           *((_QWORD *)this + 101),
                           &GUID_7e1af054_83a6_47fc_ab27_a58ae8d9c705,
                           (char *)this + 1048);
                if ( inited >= 0 )
                  inited = CViewSettings_CreateInstance(
                             *v6,
                             *((_QWORD *)this + 116),
                             *((_QWORD *)this + 131),
                             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                             (char *)this + 1384);
              }
            }
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)inited;
}

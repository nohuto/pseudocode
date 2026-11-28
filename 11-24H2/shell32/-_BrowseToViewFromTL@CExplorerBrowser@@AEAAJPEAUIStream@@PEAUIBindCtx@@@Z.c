/*
 * XREFs of ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802CBC8C
 * Callers:
 *     ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802C9E60 (-LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800823EC (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CC1B0 (-_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseToViewFromTL(CExplorerBrowser *this, IStream *pstm, struct IBindCtx *a3)
{
  HRESULT PersistedFrame; // ebx
  __int64 v7; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+38h] [rbp-38h] BYREF
  IID rclsid; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+58h] [rbp-18h]

  pidl = 0LL;
  v12 = 0LL;
  v13 = 0;
  rclsid = 0LL;
  PersistedFrame = _GetPersistedFrame(pstm, (struct _PersistedFrame *)&rclsid, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( PersistedFrame >= 0 )
  {
    if ( v13 )
    {
      SafeRelease<IViewSettings>((__int64 *)this + 64);
      PersistedFrame = CoCreateInstance(
                         (const IID *const)rclsid.Data4,
                         0LL,
                         5u,
                         &GUID_00000112_0000_0000_c000_000000000046,
                         (LPVOID *)this + 64);
      if ( PersistedFrame < 0 )
        goto LABEL_10;
      v7 = *((_QWORD *)this + 64);
      v10 = 0;
      PersistedFrame = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 176LL))(v7, 1LL, &v10);
      if ( PersistedFrame < 0 )
        goto LABEL_10;
      if ( (v10 & 0x20000) == 0 )
      {
        PersistedFrame = -2147467263;
        goto LABEL_10;
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->AddRef)(pstm);
      if ( a3 )
        ((void (__fastcall *)(struct IBindCtx *))a3->lpVtbl->AddRef)(a3);
      *((_QWORD *)this + 65) = pstm;
      *((_QWORD *)this + 66) = a3;
    }
    PersistedFrame = CExplorerBrowser::_BrowseToView(this, pidl, 0);
LABEL_10:
    ILFree(pidl);
  }
  return (unsigned int)PersistedFrame;
}

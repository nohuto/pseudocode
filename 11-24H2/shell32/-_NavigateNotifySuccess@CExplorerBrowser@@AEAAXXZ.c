/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180190DCC
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800823EC (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1801C1F30 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802CBB08 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1801911B0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x18022DD64 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802CC438 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  struct IUnknown *v2; // r8
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax
  void *ppv; // [rsp+48h] [rbp-29h] BYREF
  struct ITravelLog *v8; // [rsp+50h] [rbp-21h] BYREF
  __int128 v9; // [rsp+58h] [rbp-19h]
  __int64 v10; // [rsp+68h] [rbp-9h]
  __int128 v11; // [rsp+70h] [rbp-1h] BYREF
  __int64 v12; // [rsp+80h] [rbp+Fh]
  _BYTE v13[48]; // [rsp+88h] [rbp+17h] BYREF

  ppv = 0LL;
  if ( QISearch((char *)this + 536, &stru_18060FBC8, &GUID_b196b286_bab4_101a_b69c_00aa00341d07, &ppv) >= 0 )
  {
    v10 = 0LL;
    v9 = 8uLL;
    v12 = 0LL;
    v11 = 0LL;
    if ( !(unsigned int)SHPackDispParams(&v11, v13, 2LL) )
      IConnectionPoint_InvokeWithCancel(ppv, 252LL, &v11, 0LL, 0LL);
    v8 = 0LL;
    if ( (int)CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 136), &v8) >= 0 )
    {
      ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64, _QWORD))v8->lpVtbl->GetTravelEntry)(
        v8,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        0xFFFFFFFFLL,
        0LL);
      if ( !(unsigned int)SHPackDispParams(&v11, v13, 2LL) )
        IConnectionPoint_SimpleInvoke(ppv, 105LL, &v11);
      ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64))v8->lpVtbl->GetTravelEntry)(
        v8,
        ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
        1LL);
      if ( !(unsigned int)SHPackDispParams(&v11, v13, 2LL) )
        IConnectionPoint_SimpleInvoke(ppv, 105LL, &v11);
      ((void (__fastcall *)(struct ITravelLog *))v8->lpVtbl->Release)(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v2 = (struct IUnknown *)*((_QWORD *)this + 75);
  if ( v2 && *((_QWORD *)this + 77) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(this, *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 73), v2);
    SafeRelease<IViewSettings>((__int64 *)this + 75);
  }
  if ( *((_QWORD *)this + 58) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (struct _DPA *)*((_QWORD *)this + 58);
      if ( v4 )
      {
        v5 = *(_DWORD *)v4;
      }
      else
      {
        v5 = 0;
        v4 = 0LL;
      }
      if ( i >= v5 )
        break;
      Ptr = DPA_GetPtr(v4, i);
      if ( Ptr )
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, *((_QWORD *)this + 39));
    }
  }
  if ( *((char *)this + 288) >= 0 )
    CExplorerBrowser::_SaveTopView(this);
}

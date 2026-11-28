/*
 * XREFs of ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1801910B8
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18008F7BC (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801C3224 (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802CBB08 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1801911B0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180233EE0 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x18053CCBC (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_UpdateTravelLog(CExplorerBrowser *this, unsigned int a2, int a3)
{
  unsigned __int64 v3; // r14
  int TravelLog; // ebp
  HRESULT (__stdcall *UpdateEntry)(ITravelLog *, IUnknown *, BOOL); // rax
  struct IUnknown *v9; // rdx
  struct ITravelLog *v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0LL;
  v3 = (unsigned __int64)this + 136;
  TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 136), &v11);
  if ( TravelLog >= 0 )
  {
    UpdateEntry = v11->lpVtbl->UpdateEntry;
    v9 = (struct IUnknown *)(v3 & -(__int64)(this != 0LL));
    if ( (char *)UpdateEntry == (char *)CTravelLog::UpdateEntry )
      CTravelLog::UpdateEntry((CTravelLog *)v11, v9, a2);
    else
      ((void (__fastcall *)(struct ITravelLog *, struct IUnknown *, _QWORD))UpdateEntry)(v11, v9, a2);
    if ( a3 )
    {
      ((void (__fastcall *)(struct ITravelLog *, unsigned __int64, _QWORD))v11->lpVtbl->AddEntry)(
        v11,
        v3 & -(__int64)(this != 0LL),
        a2);
      if ( *((_DWORD *)this + 164) )
      {
        MarkCurrentTravelEntryAutoNavigated((IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)));
        *((_DWORD *)this + 164) = 0;
      }
    }
    ((void (__fastcall *)(struct ITravelLog *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)TravelLog;
}

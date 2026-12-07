/*
 * XREFs of ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z
 * Callers:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 * Callees:
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExplorerBrowser::_UpdateTravelLog(LPVOID *this, unsigned int a2, int a3)
{
  unsigned __int64 v3; // r14
  HRESULT TravelLog; // ebp
  HRESULT (__stdcall *UpdateEntry)(ITravelLog *, IUnknown *, BOOL); // rax
  struct IUnknown *v9; // rdx
  struct ITravelLog *v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0LL;
  v3 = (unsigned __int64)(this + 17);
  TravelLog = CExplorerBrowser::GetTravelLog(this + 17, &v11);
  if ( TravelLog >= 0 )
  {
    UpdateEntry = v11->lpVtbl->UpdateEntry;
    v9 = (struct IUnknown *)(v3 & -(__int64)(this != 0LL));
    if ( (char *)UpdateEntry == (char *)CTravelLog::UpdateEntry )
    {
      CTravelLog::UpdateEntry((CTravelLog *)v11, v9, a2);
    }
    else
    {
      ((void (__fastcall *)(struct ITravelLog *, struct IUnknown *, _QWORD))UpdateEntry)(v11, v9, a2);
    }
    if ( a3 )
    {
      ((void (__fastcall *)(struct ITravelLog *, unsigned __int64, _QWORD))v11->lpVtbl->AddEntry)(
        v11,
        v3 & -(__int64)(this != 0LL),
        a2);
      if ( *((_DWORD *)this + 164) )
      {
        MarkCurrentTravelEntryAutoNavigated((IUnknown *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)));
        *((_DWORD *)this + 164) = 0;
      }
    }
    ((void (__fastcall *)(struct ITravelLog *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)TravelLog;
}

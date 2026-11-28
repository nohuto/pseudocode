/*
 * XREFs of ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x180013FBC
 * Callers:
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180014B0C (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x180231B78 (-_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z @ 0x180375860 (-StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CStatusBarModuleInner::_TrackFetchProperties(__int64 a1, unsigned int a2)
{
  HRESULT v4; // eax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         *(IUnknown **)(a1 + 216),
         &IID_ITrackEvents,
         &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
         &ppvOut);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      L"StatusBarFetchProperties",
      0LL,
      a2);
    LOBYTE(v4) = a2 == 0;
    *(_BYTE *)(a1 + 328) = a2 == 0;
  }
  if ( ppvOut )
    LOBYTE(v4) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v4;
}

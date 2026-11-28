/*
 * XREFs of ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180252744
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802532E0 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F1A0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1801369F0 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252F9C (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180373530 (-DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_CreateDialogRoot(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element **a2)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v5; // ebx
  struct DirectUI::Element *v6; // rax
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::Element *v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0;
  v9 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
  v5 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LockScreenApplicationFlyout", 0LL, 0LL, &v8, &v9);
  if ( v5 >= 0 )
  {
    v5 = CSafeElementListenerPtr<DirectUI::Element>::AssignListener((__int64)this + 616, (__int64)v9, (__int64)this);
    if ( v5 >= 0 )
    {
      v5 = CLockScreenApplicationFlyout::_SetupAppList(this, v9);
      if ( v5 >= 0 )
      {
        DirectUI::Element::EndDefer(v9, v8);
        v6 = v9;
        v9 = 0LL;
        *a2 = v6;
      }
    }
    DUI_SafeSyncDestroyElement(&v9);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ
 * Callees:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 *     ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 */

__int64 __fastcall CLockScreenApplicationFlyout::_CreateDialogRoot(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  int Element; // ebx
  struct DirectUI::Element *v6; // rax
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::Element *v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0;
  v9 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
  Element = DirectUI::DUIXmlParser::CreateElement(
              (__int64)ParserForThread,
              (__int64)L"LockScreenApplicationFlyout",
              0LL,
              0LL,
              (__int64)&v8,
              (__int64)&v9);
  if ( Element >= 0 )
  {
    Element = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                (__int64)this + 616,
                (__int64)v9,
                (__int64)this);
    if ( Element >= 0 )
    {
      Element = CLockScreenApplicationFlyout::_SetupAppList(this, v9);
      if ( Element >= 0 )
      {
        DirectUI::Element::EndDefer((__int64)v9, v8);
        v6 = v9;
        v9 = 0LL;
        *a2 = v6;
      }
    }
    DUI_SafeSyncDestroyElement(&v9);
  }
  return (unsigned int)Element;
}

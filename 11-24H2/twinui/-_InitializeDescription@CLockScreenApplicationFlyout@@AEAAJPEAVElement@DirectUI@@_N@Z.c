/*
 * XREFs of ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180252DD8
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252F9C (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800BF824 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18025232C (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18039062C (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeDescription(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        unsigned __int8 a3)
{
  int v4; // edi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  int AppDisplayNameFromAppId; // ebx
  UINT v9; // edx
  const WCHAR *v10; // rcx
  struct DirectUI::Element *v12; // [rsp+20h] [rbp-448h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-440h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v15[264]; // [rsp+240h] [rbp-228h] BYREF

  v12 = 0LL;
  v4 = a3;
  v6 = StrToID(L"AppListDescription");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  AppDisplayNameFromAppId = ElementCast<DirectUI::Element>((__int64)Descendent, (__int64 *)&v12);
  if ( AppDisplayNameFromAppId >= 0 )
  {
    DirectUI::Element::SetLayoutPos(v12, 4 * v4 - 3);
    if ( (_BYTE)v4 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications) )
      {
        v9 = 10459;
      }
      else
      {
        v9 = 10462;
        if ( *((_DWORD *)this + 153) != 16 )
          v9 = 10457;
      }
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v9, Buffer, 260) - 1) <= 0x103 )
      {
        v10 = (const WCHAR *)*((_QWORD *)this + 10);
        pv = 0LL;
        AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(v10, (unsigned __int16 **)&pv);
        if ( AppDisplayNameFromAppId >= 0 )
        {
          AppDisplayNameFromAppId = StringCchPrintfW(v15, 260LL, (const unsigned __int16 *)Buffer, pv);
          if ( AppDisplayNameFromAppId >= 0 )
            AppDisplayNameFromAppId = DUI_SetElementStringProperty(v12, DirectUI::Element::ContentProp, v15, 0LL);
          CoTaskMemFree(pv);
        }
      }
      else
      {
        return (unsigned int)-2147024774;
      }
    }
  }
  return (unsigned int)AppDisplayNameFromAppId;
}

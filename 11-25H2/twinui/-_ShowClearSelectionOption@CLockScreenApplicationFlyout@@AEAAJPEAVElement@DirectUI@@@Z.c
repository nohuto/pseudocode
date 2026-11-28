/*
 * XREFs of ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252294
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18025209C (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800A46E0 (SHFormatResMessageArgAlloc.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803729B8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18038F90C (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowClearSelectionOption(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  int AppDisplayNameFromAppId; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx
  const WCHAR *v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp+20h] BYREF

  AppDisplayNameFromAppId = 0;
  v5 = StrToID(L"LockScreenRemoveApp");
  Descendent = DirectUI::Element::FindDescendent(a2, v5);
  if ( Descendent )
  {
    pv = 0LL;
    if ( *((_DWORD *)this + 5) == 1 )
    {
      CoTaskMemFree(0LL);
      v9 = *((_DWORD *)this + 153);
      if ( v9 == 1 )
      {
        v10 = 10452LL;
      }
      else
      {
        v10 = 10461LL;
        if ( v9 != 16 )
          v10 = 10453LL;
      }
      v8 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, v10, (__int64)&pv);
    }
    else
    {
      if ( *((_DWORD *)this + 5) != 2 )
      {
        AppDisplayNameFromAppId = -2147418113;
LABEL_15:
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetVisible(Descendent, 1);
        CoTaskMemFree(pv);
        return (unsigned int)AppDisplayNameFromAppId;
      }
      CoTaskMemFree(0LL);
      v7 = (const WCHAR *)*((_QWORD *)this + 10);
      v13 = 0LL;
      AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(v7, &v13);
      if ( AppDisplayNameFromAppId < 0 )
      {
LABEL_13:
        if ( AppDisplayNameFromAppId >= 0 )
          DUI_SetElementTextAndAccName(Descendent, (const unsigned __int16 *)pv, 0LL);
        goto LABEL_15;
      }
      v8 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 10458LL, (__int64)&pv, v13);
    }
    AppDisplayNameFromAppId = v8;
    goto LABEL_13;
  }
  return (unsigned int)AppDisplayNameFromAppId;
}

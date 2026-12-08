/*
 * XREFs of ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowClearSelectionOption(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  int AppDisplayNameFromAppId; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rbx
  const WCHAR *v7; // rcx
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rdx
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int16 *v14; // [rsp+48h] [rbp+20h] BYREF

  AppDisplayNameFromAppId = 0;
  v5 = StrToID((__int64)L"LockScreenRemoveApp");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a2, v5);
  if ( Descendent )
  {
    pv = 0LL;
    if ( *((_DWORD *)this + 5) == 1 )
    {
      CoTaskMemFree(0LL);
      v9 = *((_DWORD *)this + 153);
      if ( v9 == 1 )
      {
        v10 = 10452;
      }
      else
      {
        v10 = 10461;
        if ( v9 != 16 )
        {
          v10 = 10453;
        }
      }
      v8 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, v10, (WCHAR *)&pv);
    }
    else
    {
      if ( *((_DWORD *)this + 5) != 2 )
      {
        AppDisplayNameFromAppId = -2147418113;
LABEL_15:
        DirectUI::Element::SetLayoutPos((__int64)Descendent, 1LL);
        LOBYTE(v11) = 1;
        DirectUI::Element::SetVisible((__int64)Descendent, v11);
        CoTaskMemFree(pv);
        return (unsigned int)AppDisplayNameFromAppId;
      }
      CoTaskMemFree(0LL);
      v7 = (const WCHAR *)*((_QWORD *)this + 10);
      v14 = 0LL;
      AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(v7, &v14);
      if ( AppDisplayNameFromAppId < 0 )
      {
LABEL_13:
        if ( AppDisplayNameFromAppId >= 0 )
        {
          DUI_SetElementTextAndAccName(Descendent, (const unsigned __int16 *)pv, 0LL);
        }
        goto LABEL_15;
      }
      v8 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x28DAu, (WCHAR *)&pv, v14);
    }
    AppDisplayNameFromAppId = v8;
    goto LABEL_13;
  }
  return (unsigned int)AppDisplayNameFromAppId;
}

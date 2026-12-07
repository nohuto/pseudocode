/*
 * XREFs of ?GetBorderColor@TouchKeyboardExperienceManager@@AEBAKAEBUKBViewInfo@@@Z
 * Callers:
 *     ?UpdateBorderStyle@TouchKeyboardExperienceManager@@AEAAJPEAUHWND__@@AEBUKBViewInfo@@@Z
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     GetColorFromColorString
 */

DWORD __fastcall TouchKeyboardExperienceManager::GetBorderColor(
        TouchKeyboardExperienceManager *this,
        const struct KBViewInfo *a2)
{
  DWORD result; // eax
  unsigned int v4; // r9d
  __int128 pvParam; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  result = -2;
  if ( *((_DWORD *)a2 + 40) == 1 )
  {
    pvParam = 0LL;
    LODWORD(pvParam) = 16;
    if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (BYTE4(pvParam) & 1) != 0 )
    {
      return GetSysColor(8);
    }
    else
    {
      v6 = 1;
      SHRegGetBOOLWithREGSAM(
        HKEY_CURRENT_USER,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
        L"AppsUseLightTheme",
        v4,
        &v6);
      if ( *((_BYTE *)this + (-(__int64)(v6 != 0) & 0x210) + 1540)
        && *(_QWORD *)((char *)this + (-(__int64)(v6 != 0) & 0x210) + 1064) )
      {
        return GetColorFromColorString((__int64)this + (-(__int64)(v6 != 0) & 0x210) + 1048);
      }
      else
      {
        return -1;
      }
    }
  }
  return result;
}

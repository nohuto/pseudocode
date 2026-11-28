/*
 * XREFs of ?GetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800C6670
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004FC54 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::CSystrayChevronToggle::GetValue(
        SystemSettings::NotificationsDataModel::CSystrayChevronToggle *this)
{
  signed int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v4; // [rsp+58h] [rbp+10h] BYREF
  DWORD v5; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\TrayNotify",
          L"SystemTrayChevronVisibility",
          0x10u,
          0LL,
          &v4,
          &v5) )
    return v4 != 0;
  v2 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\TrayNotify",
         L"SystemTrayChevronVisibility",
         1);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x24A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v2);
  return 1;
}

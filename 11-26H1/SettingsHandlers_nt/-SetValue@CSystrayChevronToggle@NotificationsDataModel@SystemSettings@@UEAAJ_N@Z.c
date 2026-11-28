/*
 * XREFs of ?SetValue@CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C73A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004FC54 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$_Notify@V_lambda_a7ee48ecb31b3f861421622985280fad_@@@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXAEBV_lambda_a7ee48ecb31b3f861421622985280fad_@@@Z @ 0x1800C5604 (--$_Notify@V_lambda_a7ee48ecb31b3f861421622985280fad_@@@-$CSingletonHelper@H@DataModel@SystemSet.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CSystrayChevronToggle::SetValue(
        SystemSettings::NotificationsDataModel::CSystrayChevronToggle *this,
        unsigned __int8 a2)
{
  signed int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\TrayNotify",
         L"SystemTrayChevronVisibility",
         a2);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x251,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v2);
  SystemSettings::DataModel::CSingletonHelper<int>::_Notify<_lambda_a7ee48ecb31b3f861421622985280fad_>();
  return 0LL;
}

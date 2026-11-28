/*
 * XREFs of ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801FB174
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180189990 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018AC50 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018CBD0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801FAF44 (-MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 SystemSettings::Personalization::ColorSingleton::SetAccentColor()
{
  int v0; // eax
  SystemSettings::Personalization::ColorSingleton *v1; // rcx
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18042F3A8 + 64LL))(qword_18042F3A8);
  v2 = v0;
  if ( v0 >= 0 )
  {
    SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(v1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x273,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v0);
    return v2;
  }
}

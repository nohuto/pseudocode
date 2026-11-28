/*
 * XREFs of ?get_IsEnabled@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800492B8 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801A1E6C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        unsigned __int8 *a2)
{
  int IsEnabled; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, a2);
  v5 = IsEnabled;
  if ( IsEnabled >= 0 )
  {
    if ( *a2 )
      *a2 = std::_Atomic_storage<bool,1>::load((__int64)this + 281);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)IsEnabled);
    return v5;
  }
}

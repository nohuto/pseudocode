/*
 * XREFs of ?StartObserving@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJXZ @ 0x18018B380
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18003F62C (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18009C174 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureThemeColorsChangedSubscription@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x1801FACE0 (-EnsureThemeColorsChangedSubscription@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorValue::StartObserving(char **this)
{
  int InitResultWait; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    this[30],
    (unsigned __int64)(this + 26) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  *((_BYTE *)this + 248) = 1;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this[30]);
  v3 = InitResultWait;
  if ( InitResultWait >= 0 )
  {
    v5 = SystemSettings::Personalization::ColorSingleton::EnsureThemeColorsChangedSubscription((SystemSettings::Personalization::ColorSingleton *)this[30]);
    v6 = v5;
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)InitResultWait);
    return v3;
  }
}

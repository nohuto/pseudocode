/*
 * XREFs of ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4ThemeOperation@Personalization@3@@Z
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 56LL))(*((_QWORD *)this + 34));
  if ( v2 < 0 )
  {
    v3 = 1581LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = SystemSettings::Personalization::ThemeHelper::ReloadCollection(this);
  if ( v2 < 0 )
  {
    v3 = 1582LL;
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 836) )
  {
    *((_BYTE *)this + 836) = 0;
    v7 = 2;
  }
  else if ( *((_BYTE *)this + 835) )
  {
    v7 = 0;
  }
  else
  {
    v7 = 3;
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Notify(v5, &v7);
  return 0LL;
}

/*
 * XREFs of ?IsPeopleAppUpsellEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleAppUpsellEnabled(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  char v1; // bl
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = HIDWORD(this);
  v1 = 0;
  v6 = 0;
  v8 = 0;
  if ( (int)SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(this) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)qword_1803AAFD0 + 40LL))(qword_1803AAFD0, &v6);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        264LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v2);
    }
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)qword_1803AAFD0 + 56LL))(qword_1803AAFD0, &v8);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        265LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  if ( v6 && v8 )
  {
    return 1;
  }
  return v1;
}

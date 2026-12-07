/*
 * XREFs of ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ
 *     ?GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ
 *     ?GetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAA_NXZ
 *     ?GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]

  v5 = HIDWORD(this);
  v4 = 0;
  if ( (int)SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(this) >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)qword_1803AAFD0 + 24LL))(qword_1803AAFD0, &v4);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        245LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v1);
    }
  }
  return v4 != 0;
}

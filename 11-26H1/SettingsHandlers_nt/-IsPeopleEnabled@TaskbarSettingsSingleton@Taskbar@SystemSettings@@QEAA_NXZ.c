/*
 * XREFs of ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801DB644
 * Callers:
 *     ?GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801D90B0 (-GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801D90E0 (-GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801D9420 (-GetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801D9430 (-GetValue@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801DA8E0 (-get_IsEnabled@TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801DA930 (-get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x1801DB314 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v1);
  }
  return v4 != 0;
}

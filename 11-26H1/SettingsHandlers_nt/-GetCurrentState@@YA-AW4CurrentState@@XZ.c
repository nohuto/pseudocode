/*
 * XREFs of ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801F66BC
 * Callers:
 *     ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F6B10 (-GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F6CD0 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?GetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801F6F50 (-GetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValueString@CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F6F70 (-GetValueString@CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x1801F7D6C (-ShowPenSection@@YA_NXZ.c)
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x1801F826C (-UserCanSeeLocation@@YA_NXZ.c)
 *     ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F8340 (-get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801F8480 (-get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801F84D0 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801F8540 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801F85B0 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801F8660 (-get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801F8690 (-get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801F86C0 (-get_IsSetByGroupPolicy@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801F86F0 (-get_IsEnabled@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801F8720 (-get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x1801F638C (-FindMyDeviceEnabledWrapper@@YAJPEAH0@Z.c)
 *     ?GetLocationMasterSwitch@@YAJPEAH@Z @ 0x1801F6888 (-GetLocationMasterSwitch@@YAJPEAH@Z.c)
 *     ?IsMsaConnected@@YAJPEAH@Z @ 0x1801F76C8 (-IsMsaConnected@@YAJPEAH@Z.c)
 *     LUAIsUserUACAdmin @ 0x180274708 (LUAIsUserUACAdmin.c)
 */

__int64 GetCurrentState()
{
  unsigned int v0; // ebx
  int MyDeviceEnabledWrapper; // eax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v5; // [rsp+40h] [rbp+20h] BYREF
  int v6; // [rsp+48h] [rbp+28h] BYREF
  int v7; // [rsp+50h] [rbp+30h] BYREF

  v0 = 0;
  v5 = 0;
  if ( (int)IsMsaConnected(&v5) >= 0 )
    v0 = v5 != 0;
  v5 = 0;
  if ( (int)LsaLookupUserAccountType(0LL, &v5) >= 0 )
  {
    if ( ((v5 - 2) & 0xFFFFFFFC) == 0 && v5 != 4 )
      v0 |= 2u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL);
  }
  v5 = 0;
  if ( (int)LUAIsUserUACAdmin(&v5) >= 0 )
  {
    if ( v5 )
      v0 |= 4u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL);
  }
  v5 = 0;
  v6 = 0;
  MyDeviceEnabledWrapper = FindMyDeviceEnabledWrapper(&v5, &v6);
  if ( MyDeviceEnabledWrapper >= 0 )
  {
    if ( v5 )
      v0 |= 0x20u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)MyDeviceEnabledWrapper);
  }
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v2 = FindMyDeviceEnabledWrapper(&v7, &v6);
  if ( v2 >= 0 )
  {
    v5 = v6;
    if ( v6 )
      v0 |= 0x10u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v2);
  }
  if ( (int)GetLocationMasterSwitch(&v5) >= 0 && v5 )
    v0 |= 8u;
  return v0;
}

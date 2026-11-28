/*
 * XREFs of ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18007C810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800139E0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsMultiMonitorZoomEnabled@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NXZ @ 0x18007CD50 (-IsMultiMonitorZoomEnabled@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NXZ.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D078 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ @ 0x18007DA30 (-ReadGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAKXZ.c)
 *     ?ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007DA74 (-ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV-$basic_string@GU-$cha.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::HandleNotification(RTL_SRWLOCK *this)
{
  char *Ptr; // rbp
  char *i; // rbx
  __int64 v4; // rdi
  unsigned int GlobalMagnification; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v8, this + 7);
  Ptr = (char *)this[5].Ptr;
  for ( i = (char *)this[4].Ptr; i != Ptr; i += 8 )
  {
    v4 = *(_QWORD *)i;
    if ( *(_BYTE *)(*(_QWORD *)i + 328LL) )
    {
      GlobalMagnification = SystemSettings::DataModel::MagnifierDisplayTech::ReadGlobalMagnification();
    }
    else
    {
      if ( !*(_QWORD *)(v4 + 304) )
        continue;
      GlobalMagnification = SystemSettings::DataModel::MagnifierDisplayTech::ReadPerMonitorZoom(v4 + 288);
    }
    if ( GlobalMagnification != *(_DWORD *)(v4 + 280) )
    {
      *(_DWORD *)(v4 + 280) = GlobalMagnification;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)v4, L"Value");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)v4,
        (const WCHAR *)&stru_1802F7AF8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)v4,
        (const WCHAR *)&stru_1802F7AA0);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
  if ( SystemSettings::DataModel::MagnifierDisplayTech::IsMultiMonitorZoomEnabled() != LOBYTE(this[8].Ptr)
    && this[-6].Ptr )
  {
    v6 = SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList((SystemSettings::DataModel::CMagnifierMonitorListSetting *)&this[-32]);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7FC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v6);
  }
}

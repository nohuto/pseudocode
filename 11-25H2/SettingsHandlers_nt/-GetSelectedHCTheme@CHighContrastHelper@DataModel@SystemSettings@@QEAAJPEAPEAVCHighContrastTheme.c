/*
 * XREFs of ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x1800B99E0
 * Callers:
 *     ?GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA?AV?$com_ptr_t@VCHighContrastTheme@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x1800B963C (-GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA-AV-$com_ptr_t@VCHighCont.c)
 *     ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BBF30 (-SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BC9D0 (-_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005AF0C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180064FF8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800BD2AC (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(
        RTL_SRWLOCK *this,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  int SureHCThemesLoaded; // eax
  const char *v4; // r9
  __int64 result; // rax
  struct SystemSettings::DataModel::CHighContrastTheme *v6; // rcx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  try
  {
    SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                           (SystemSettings::DataModel::CHighContrastHelper *)&off_18041A7E0,
                           0LL);
    if ( SureHCThemesLoaded < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1519LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)SureHCThemesLoaded,
        v7);
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, &stru_18041A950);
    if ( (_QWORD)xmmword_18041A8F0 )
    {
      v6 = *(struct SystemSettings::DataModel::CHighContrastTheme **)(xmmword_18041A8F0 + 8);
      *a2 = v6;
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v6 + 8LL))(v6);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
      result = 0LL;
    }
    else
    {
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
      result = 2147483658LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5FC,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v4);
  }
  return result;
}

/*
 * XREFs of ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z
 * Callers:
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA?AV?$com_ptr_t@VCHighContrastTheme@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
                           (RTL_SRWLOCK *)&qword_1803A2F40,
                           0LL);
    if ( SureHCThemesLoaded < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1212LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)SureHCThemesLoaded,
        v7);
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, &stru_1803A30B0);
    if ( (_QWORD)xmmword_1803A3050 )
    {
      v6 = *(struct SystemSettings::DataModel::CHighContrastTheme **)(xmmword_1803A3050 + 8);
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
                           (void *)0x4C9,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v4);
  }
  return result;
}

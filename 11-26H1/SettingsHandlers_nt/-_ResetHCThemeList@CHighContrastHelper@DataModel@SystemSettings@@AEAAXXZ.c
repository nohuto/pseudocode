/*
 * XREFs of ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x180068244
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065830 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x180066560 (-ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180067BEC (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180063A8C (--_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(RTL_SRWLOCK *this)
{
  char *i; // rdi
  SystemSettings::DataModel::SHCTheme *v3; // rcx
  PVOID Ptr; // rax
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v5, this + 46);
  for ( i = (char *)this[38].Ptr; i; --i )
  {
    v3 = *(SystemSettings::DataModel::SHCTheme **)this[37].Ptr;
    if ( v3 )
      SystemSettings::DataModel::SHCTheme::`scalar deleting destructor'(v3);
    Ptr = this[38].Ptr;
    if ( Ptr )
    {
      if ( Ptr != (PVOID)1 )
        memmove_0(this[37].Ptr, (char *)this[37].Ptr + 8, 8 * ((__int64)Ptr - 1));
      --this[38].Ptr;
    }
  }
  this[35].Ptr = 0LL;
  this[34].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}

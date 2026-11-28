/*
 * XREFs of ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x1800B8F5C
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetThemeByUnexpandedId @ 0x1800B9A7C (SystemSettings--DataModel--_anonymous_namespace_--GetThemeByUnexpandedId.c)
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BAD30 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800BBE40 (-SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800BC2A0 (-SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005AF0C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180064FF8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        struct SystemSettings::DataModel::CHighContrastTheme **a3)
{
  unsigned int v5; // edi
  unsigned __int64 v6; // rbp
  unsigned __int64 i; // rbx
  struct SystemSettings::DataModel::CHighContrastTheme *v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = this;
  v5 = -2147024809;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, &stru_18041A950);
  *a3 = 0LL;
  v6 = xmmword_18041A910;
  for ( i = 0LL; i < v6; ++i )
  {
    if ( CompareStringOrdinal(
           *(LPCWCH *)(*(_QWORD *)(*((_QWORD *)*(&xmmword_18041A900 + 1) + i) + 8LL) + 256LL),
           -1,
           a2,
           -1,
           1) == 2 )
    {
      _mm_lfence();
      v8 = *(struct SystemSettings::DataModel::CHighContrastTheme **)(*((_QWORD *)*(&xmmword_18041A900 + 1) + i) + 8LL);
      *a3 = v8;
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v8 + 8LL))(v8);
      v5 = 0;
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return v5;
}

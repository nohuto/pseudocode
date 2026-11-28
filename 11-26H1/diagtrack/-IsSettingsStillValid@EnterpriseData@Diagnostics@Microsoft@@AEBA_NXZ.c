/*
 * XREFs of ?IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801E7560
 * Callers:
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801E7514 (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::EnterpriseData::IsSettingsStillValid(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v2; // di
  __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned int v5; // eax
  unsigned __int64 v6; // r8

  v2 = 1;
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 865) != 1 )
    return 0;
  if ( !std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 872) )
    return 0;
  v4 = std::_Atomic_storage<unsigned __int64,8>::load(v3);
  Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  v5 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 220);
  if ( ((v6 - v4) & -(__int64)(v4 < v6)) > 864000000000LL * (unsigned __int64)v5 )
    return 0;
  return v2;
}

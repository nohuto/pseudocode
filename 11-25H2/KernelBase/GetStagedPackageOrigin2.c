/*
 * XREFs of GetStagedPackageOrigin2 @ 0x18014FD30
 * Callers:
 *     GetStagedPackageOrigin @ 0x18002A320 (GetStagedPackageOrigin.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18007DCF8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18007DCF8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F1B70 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAA_NXZ @ 0x18014F528 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePa_ea_18014F528.c)
 */

__int64 __fastcall GetStagedPackageOrigin2(const char *a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  int v6; // eax
  __int64 *v7; // [rsp+30h] [rbp-49h] BYREF
  __int64 v8; // [rsp+38h] [rbp-41h] BYREF
  char v9; // [rsp+40h] [rbp-39h]
  __int128 v10; // [rsp+50h] [rbp-29h] BYREF
  __int64 v11; // [rsp+60h] [rbp-19h]
  __int128 v12; // [rsp+68h] [rbp-11h]
  __int64 v13; // [rsp+78h] [rbp-1h]
  __int64 v14; // [rsp+80h] [rbp+7h]
  __int64 v15; // [rsp+88h] [rbp+Fh]
  __int128 v16; // [rsp+90h] [rbp+17h]
  int v17; // [rsp+A0h] [rbp+27h]
  __int64 v18; // [rsp+A8h] [rbp+2Fh]
  __int64 v19; // [rsp+B0h] [rbp+37h]
  __int64 v20; // [rsp+B8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned int v22; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::GetImpl'::`2'::impl) )
  {
    v4 = -2147467263;
    if ( !a1 )
      a1 = L"<null>";
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1C4,
      (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
      (const char *)0x80004001LL,
      (unsigned __int64)"%ls",
      a1);
    return v4;
  }
  if ( !a1 || !a2 )
    return 2147942487LL;
  v23 = 0LL;
  v7 = &v23;
  v8 = 0LL;
  v9 = 1;
  v4 = SRCacheManager_Open(0LL, &v8);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v7);
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CD,
      (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
      (const char *)v4);
LABEL_15:
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v23, 0LL);
    return v4;
  }
  v11 = 0LL;
  v10 = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v12 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  LOBYTE(v22) = 0;
  v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v23,
         (const unsigned __int16 *)a1,
         32LL,
         (__int64)&v10,
         (unsigned __int64)&v22);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D2,
      (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
      (const char *)(unsigned int)v6);
LABEL_14:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v10);
    goto LABEL_15;
  }
  if ( !(_BYTE)v22 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1D8,
           (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
           (const char *)0x1130);
    goto LABEL_14;
  }
  *a2 = HIDWORD(v12);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v10);
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v23, 0LL);
  return 0LL;
}

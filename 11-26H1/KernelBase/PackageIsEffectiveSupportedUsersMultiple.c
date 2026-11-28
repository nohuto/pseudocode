/*
 * XREFs of PackageIsEffectiveSupportedUsersMultiple @ 0x18012E860
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F2974 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z @ 0x1801566EC (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 */

__int64 __fastcall PackageIsEffectiveSupportedUsersMultiple(unsigned __int16 *a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int IsEffectiveSupportedUsersMultiple; // eax
  __int64 *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  char v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  bool v13; // [rsp+60h] [rbp+20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF

  if ( !a1 || !a2 )
    return 2147942487LL;
  v14 = 0LL;
  v9 = &v14;
  v10 = 0LL;
  v11 = 1;
  v4 = SRCacheManager_Open(0LL, &v10);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v9);
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v4);
    v5 = v4;
    v6 = 88LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
      (const char *)v5);
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v14, 0LL);
    return v4;
  }
  v13 = 0;
  IsEffectiveSupportedUsersMultiple = StateRepository::Cache::Entity::Package_NoThrow::GetIsEffectiveSupportedUsersMultiple(
                                        (struct StateRepository::Cache::Manager_NoThrow *)&v14,
                                        a1,
                                        &v13);
  v4 = IsEffectiveSupportedUsersMultiple;
  if ( IsEffectiveSupportedUsersMultiple < 0 )
  {
    v5 = (unsigned int)IsEffectiveSupportedUsersMultiple;
    v6 = 91LL;
    goto LABEL_7;
  }
  *a2 = v13;
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v14, 0LL);
  return 0LL;
}

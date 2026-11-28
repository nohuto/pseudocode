/*
 * XREFs of ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1800770E0
 * Callers:
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D078 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18010E728 (-GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV-$vector@HV-$alloc.c)
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802135D4 (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x180216560 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180217784 (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800298F0 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??$_Uninitialized_move@PEAW4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@YAPEAW4PayloadType@@QEAW41@0PEAW41@AEAV?$allocator@W4PayloadType@@@0@@Z @ 0x180077F0C (--$_Uninitialized_move@PEAW4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@YAPEAW4PayloadT.c)
 *     ??1_Reallocation_guard@?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ @ 0x1800796EC (--1_Reallocation_guard@-$vector@HV-$allocator@H@std@@@std@@QEAA@XZ.c)
 *     ?_Calculate_growth@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEBA_K_K@Z @ 0x18007EEF8 (-_Calculate_growth@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W.c)
 *     ?_Change_array@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAXQEAW4ThemeCollectionType@Personalization@SystemSettings@@_K1@Z @ 0x18007EFE8 (-_Change_array@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W4The.c)
 */

char *__fastcall std::vector<int>::_Emplace_reallocate<int>(_QWORD *a1, __int64 a2, int *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  size_t size_of; // rax
  char *v11; // rax
  int v12; // ecx
  char *v13; // rdi
  _DWORD *v14; // r8
  char *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  char *v21; // [rsp+38h] [rbp-40h]
  _DWORD *v22; // [rsp+40h] [rbp-38h]

  v5 = (a2 - *a1) >> 2;
  v6 = (__int64)(a1[1] - *a1) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<4>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v13 = v11;
  v19 = a1;
  v14 = v11;
  v20 = v9;
  v15 = &v11[4 * v5];
  *(_DWORD *)v15 = v12;
  v16 = a1[1];
  v17 = *a1;
  v22 = v15 + 4;
  v21 = v15;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<enum PayloadType *>(v17, a2, v11);
    v16 = a1[1];
    v14 = v15 + 4;
    v17 = a2;
    v21 = v13;
  }
  std::_Uninitialized_move<enum PayloadType *>(v17, v16, v14);
  std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Change_array(
    a1,
    v13,
    v8,
    v9,
    v19,
    0LL,
    v20,
    v21,
    v22);
  std::vector<int>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v15;
}

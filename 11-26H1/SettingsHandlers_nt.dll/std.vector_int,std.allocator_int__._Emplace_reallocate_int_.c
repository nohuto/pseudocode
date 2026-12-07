/*
 * XREFs of ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 * Callers:
 *     ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAW4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@YAPEAW4PayloadType@@QEAW41@0PEAW41@AEAV?$allocator@W4PayloadType@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAXQEAW4ThemeCollectionType@Personalization@SystemSettings@@_K1@Z
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<int>::_Emplace_reallocate<int>(void **a1, __int64 a2, int *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 size_of; // rax
  char *v11; // rax
  int v12; // ecx
  __int64 v13; // rdi
  char *v14; // r8
  char *v15; // rsi
  __int64 v16; // rdx
  void *v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v20; // [rsp+38h] [rbp-40h]
  _DWORD *v21; // [rsp+40h] [rbp-38h]

  v5 = (a2 - (__int64)*a1) >> 2;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v8 = v6 + 1;
  v9 = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<4>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v13 = (__int64)v11;
  v19[0] = a1;
  v14 = v11;
  v19[2] = v9;
  v15 = &v11[4 * v5];
  *(_DWORD *)v15 = v12;
  v16 = (__int64)a1[1];
  v17 = *a1;
  v21 = v15 + 4;
  v20 = v15;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<enum PayloadType *>(v17, a2, v11);
    v16 = (__int64)a1[1];
    v14 = v15 + 4;
    v17 = (void *)a2;
    v20 = (char *)v13;
  }
  std::_Uninitialized_move<enum PayloadType *>(v17, v16, v14);
  v19[1] = 0LL;
  std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Change_array((__int64)a1, v13, v8, v9);
  std::vector<int>::_Reallocation_guard::~_Reallocation_guard((__int64)v19);
  return v15;
}

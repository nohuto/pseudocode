/*
 * XREFs of ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800D9CC0
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800E2D28 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x18020E5A8 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x180212BB8 (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800298F0 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??$_Uninitialized_move@PEAW4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@YAPEAW4PayloadType@@QEAW41@0PEAW41@AEAV?$allocator@W4PayloadType@@@0@@Z @ 0x180077F0C (--$_Uninitialized_move@PEAW4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@YAPEAW4PayloadT.c)
 *     ??1_Reallocation_guard@?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ @ 0x1800796EC (--1_Reallocation_guard@-$vector@HV-$allocator@H@std@@@std@@QEAA@XZ.c)
 *     ?_Calculate_growth@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEBA_K_K@Z @ 0x18007EEF8 (-_Calculate_growth@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W.c)
 *     ?_Change_array@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAXQEAW4ThemeCollectionType@Personalization@SystemSettings@@_K1@Z @ 0x18007EFE8 (-_Change_array@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W4The.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x1800DA738 (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 */

void __fastcall std::vector<unsigned int>::_Resize_reallocate<unsigned int>(void **a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  size_t size_of; // rax
  char *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  void *v12; // rcx
  _QWORD v13[3]; // [rsp+20h] [rbp-48h] BYREF
  char *v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v7 = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<4>(v7);
  v13[0] = a1;
  v13[2] = v7;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = &v9[4 * v6];
  v10 = std::_Uninitialized_fill_n<std::allocator<unsigned int>>(v14, a2 - v6, a3);
  v11 = (__int64)a1[1];
  v12 = *a1;
  v15 = v10;
  std::_Uninitialized_move<enum PayloadType *>(v12, v11, v9);
  v13[1] = 0LL;
  std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Change_array(
    (__int64)a1,
    (__int64)v9,
    a2,
    v7);
  std::vector<int>::_Reallocation_guard::~_Reallocation_guard((__int64)v13);
}

/*
 * XREFs of ??$_Emplace_reallocate@AEBW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@AEAAPEAW4PayloadType@@QEAW42@AEBW42@@Z @ 0x1800D8024
 * Callers:
 *     ??$copy@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@@Z @ 0x1800DA9E8 (--$copy@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4Payloa.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800298F0 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??$_Uninitialized_move@PEAW4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@YAPEAW4PayloadType@@QEAW41@0PEAW41@AEAV?$allocator@W4PayloadType@@@0@@Z @ 0x180077F0C (--$_Uninitialized_move@PEAW4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@YAPEAW4PayloadT.c)
 *     ??1_Reallocation_guard@?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ @ 0x1800796EC (--1_Reallocation_guard@-$vector@HV-$allocator@H@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAXQEAW4ThemeCollectionType@Personalization@SystemSettings@@_K1@Z @ 0x18007EFE8 (-_Change_array@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W4The.c)
 */

char *__fastcall std::vector<enum PayloadType>::_Emplace_reallocate<enum PayloadType const &>(
        void **a1,
        __int64 a2,
        int *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r15
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  int v14; // ecx
  __int64 v15; // rdi
  char *v16; // r8
  char *v17; // r15
  __int64 v18; // rdx
  void *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v22; // [rsp+38h] [rbp-40h]
  _DWORD *v23; // [rsp+40h] [rbp-38h]

  v3 = 0x3FFFFFFFFFFFFFFFLL;
  v5 = (a2 - (__int64)*a1) >> 2;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v9 = v7 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2;
  v11 = v10 >> 1;
  if ( v10 <= 0x3FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<4>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (__int64)v13;
  v21[0] = a1;
  v16 = v13;
  v21[2] = v3;
  v17 = &v13[4 * v5];
  *(_DWORD *)v17 = v14;
  v18 = (__int64)a1[1];
  v19 = *a1;
  v23 = v17 + 4;
  v22 = v17;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<enum PayloadType *>(v19, a2, v13);
    v18 = (__int64)a1[1];
    v16 = v17 + 4;
    v19 = (void *)a2;
    v22 = (char *)v15;
  }
  std::_Uninitialized_move<enum PayloadType *>(v19, v18, v16);
  v21[1] = 0LL;
  std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Change_array((__int64)a1, v15, v9, v3);
  std::vector<int>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v17;
}

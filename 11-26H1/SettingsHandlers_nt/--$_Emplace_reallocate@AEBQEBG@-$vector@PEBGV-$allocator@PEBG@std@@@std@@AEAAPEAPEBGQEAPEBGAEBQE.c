/*
 * XREFs of ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEBQEBG@Z @ 0x180216778
 * Callers:
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x180216D9C (-GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemS.c)
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180216E00 (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180217600 (-GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18001F03C (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??$_Uninitialized_move@PEAPEBGV?$allocator@PEBG@std@@@std@@YAPEAPEBGQEAPEBG0PEAPEBGAEAV?$allocator@PEBG@0@@Z @ 0x1802168A4 (--$_Uninitialized_move@PEAPEBGV-$allocator@PEBG@std@@@std@@YAPEAPEBGQEAPEBG0PEAPEBGAEAV-$allocat.c)
 *     ??1_Reallocation_guard@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@XZ @ 0x180216BBC (--1_Reallocation_guard@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAXQEAPEBG_K1@Z @ 0x18021783C (-_Change_array@-$vector@PEBGV-$allocator@PEBG@std@@@std@@AEAAXQEAPEBG_K1@Z.c)
 */

char *__fastcall std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r15
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rdi
  _QWORD *v16; // r8
  char *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v21; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  char *v23; // [rsp+38h] [rbp-40h]
  _QWORD *v24; // [rsp+40h] [rbp-38h]

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = (a2 - *a1) >> 3;
  v7 = (__int64)(a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v9 = v7 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = v13;
  v21 = a1;
  v16 = v13;
  v22 = v3;
  v17 = &v13[8 * v5];
  *(_QWORD *)v17 = v14;
  v18 = a1[1];
  v19 = *a1;
  v24 = v17 + 8;
  v23 = v17;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<unsigned short const * *>(v19, a2, v13);
    v18 = a1[1];
    v16 = v17 + 8;
    v19 = a2;
    v23 = v15;
  }
  std::_Uninitialized_move<unsigned short const * *>(v19, v18, v16);
  std::vector<unsigned short const *>::_Change_array(a1, v15, v9, v3, v21, 0LL, v22, v23, v24);
  std::vector<unsigned short const *>::_Reallocation_guard::~_Reallocation_guard(&v21);
  return v17;
}

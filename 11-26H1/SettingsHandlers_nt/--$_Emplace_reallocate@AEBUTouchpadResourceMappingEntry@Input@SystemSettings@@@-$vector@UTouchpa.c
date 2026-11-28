/*
 * XREFs of ??$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@QEAU234@AEBU234@@Z @ 0x1801C3094
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801C39BC (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800778A4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800DD1C0 (--1_Reallocation_guard@-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator.c)
 *     ?_Change_array@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAXQEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@2@_K1@Z @ 0x1800E13C4 (-_Change_array@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simp.c)
 *     ??$_Uninitialized_move@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@0@@Z @ 0x1801C333C (--$_Uninitialized_move@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTouc.c)
 */

char *__fastcall std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Emplace_reallocate<SystemSettings::Input::TouchpadResourceMappingEntry const &>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  char *v15; // r14
  __int64 v16; // rsi
  _OWORD *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD *v22; // [rsp+38h] [rbp-40h]
  _OWORD *v23; // [rsp+40h] [rbp-38h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v9 = v6 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v21[0] = a1;
  v15 = &v13[v4 & 0xFFFFFFFFFFFFFFF0uLL];
  v21[2] = v3;
  v16 = (__int64)v13;
  v22 = v15;
  v17 = v13;
  *(_OWORD *)v15 = v14;
  v18 = a1[1];
  v19 = *a1;
  v23 = v15 + 16;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<SystemSettings::Input::TouchpadResourceMappingEntry *>(v19, a2, v13);
    v18 = a1[1];
    v17 = v15 + 16;
    v19 = a2;
    v22 = (_OWORD *)v16;
  }
  std::_Uninitialized_move<SystemSettings::Input::TouchpadResourceMappingEntry *>(v19, v18, v17);
  v21[1] = 0LL;
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Change_array(
    (__int64)a1,
    v16,
    v9,
    v3);
  std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v15;
}

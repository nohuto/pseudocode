/*
 * XREFs of ??$_Construct_n@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAX_K$$QEAPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1@Z
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@AEAV?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@0@AEA_K@Z
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@PEAU120@00@Z
 *     ??1?$_Tidy_guard@V?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@std@@QEAA@XZ
 */

void __fastcall std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Construct_n<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        void **a3,
        __int64 *a4)
{
  char *v8; // rax
  char *v9; // rsi
  void *v10; // rbx
  __int64 v11; // rdi
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v12 = a2;
    v8 = (char *)std::_Allocate_at_least_helper<std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
                   (__int64)a1,
                   &v12);
    *a1 = v8;
    a1[1] = v8;
    v9 = v8;
    a1[2] = &v8[16 * a2];
    v10 = *a3;
    v11 = *a4;
    std::_Copy_memmove<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *>(
      *a3,
      v11,
      v8);
    v12 = 0LL;
    a1[1] = &v9[(v11 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF0uLL];
    std::_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>::~_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>((__int64 *)&v12);
  }
}

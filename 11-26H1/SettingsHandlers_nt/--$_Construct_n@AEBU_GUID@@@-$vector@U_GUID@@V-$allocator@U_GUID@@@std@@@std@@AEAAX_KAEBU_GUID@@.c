/*
 * XREFs of ??$_Construct_n@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@@Z @ 0x1801364C8
 * Callers:
 *     ??$?0V?$allocator@U_GUID@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@_KAEBU_GUID@@AEBV?$allocator@U_GUID@@@1@@Z @ 0x180135F74 (--$-0V-$allocator@U_GUID@@@std@@$0A@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@_KAE.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@AEAV?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@0@AEA_K@Z @ 0x1800D7468 (--$_Allocate_at_least_helper@V-$allocator@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_S.c)
 *     ??1?$_Tidy_guard@V?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@std@@QEAA@XZ @ 0x1800DCC34 (--1-$_Tidy_guard@V-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTou.c)
 *     ??$_Emplace_back@AEBU_GUID@@@?$_Uninitialized_backout_al@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x180136578 (--$_Emplace_back@AEBU_GUID@@@-$_Uninitialized_backout_al@V-$allocator@U_GUID@@@std@@@std@@QEAAXA.c)
 */

void __fastcall std::vector<_GUID>::_Construct_n<_GUID const &>(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  char *v5; // rax
  char *v6; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h]
  _QWORD *v8; // [rsp+30h] [rbp-18h]
  unsigned __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    v9 = a3;
    v3 = a2;
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    v9 = a2;
    v5 = (char *)std::_Allocate_at_least_helper<std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
                   (__int64)a1,
                   &v9);
    *a1 = v5;
    a1[1] = v5;
    a1[2] = &v5[16 * v3];
    v6 = v5;
    v7 = v5;
    v8 = a1;
    do
    {
      std::_Uninitialized_backout_al<std::allocator<_GUID>>::_Emplace_back<_GUID const &>(&v6);
      --v3;
    }
    while ( v3 );
    a1[1] = v7;
    v9 = 0LL;
    std::_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>::~_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>((__int64 *)&v9);
  }
}

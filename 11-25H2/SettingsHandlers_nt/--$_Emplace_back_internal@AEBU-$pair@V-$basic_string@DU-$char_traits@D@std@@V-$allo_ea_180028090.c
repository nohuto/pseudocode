/*
 * XREFs of ??$_Emplace_back_internal@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@AEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@@Z @ 0x180028090
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ActiveState@6_bond_enumerators@BlueLightReduction@Data@Windows@@@Z @ 0x180027CEC (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ActiveState@3_bon.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@AEAAX_K@Z @ 0x180037E60 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Active.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800434B0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800493DC (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18005B674 (-_Xlen_string@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

__int64 __fastcall std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::_Emplace_back_internal<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState> const &>(
        _QWORD *a1,
        __int64 a2)
{
  void *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 size_of; // rax
  _OWORD *v8; // r12
  __int64 v9; // rsi
  unsigned __int64 v10; // r14
  __int64 v11; // rdi
  size_t v12; // rcx
  void *v13; // rax
  __int64 result; // rax

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::_Growmap(a1);
  v4 = 0LL;
  v5 = a1[2] - 1LL;
  a1[3] &= v5;
  v6 = v5 & (a1[3] + a1[4]);
  if ( !*(_QWORD *)(a1[1] + 8 * v6) )
  {
    size_of = std::_Get_size_of_n<40>(1LL);
    *(_QWORD *)(a1[1] + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  }
  v8 = (_OWORD *)a2;
  v9 = *(_QWORD *)(a1[1] + 8 * v6);
  *(_OWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 24) = 0LL;
  v10 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) > 0xFuLL )
    v8 = *(_OWORD **)a2;
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v10 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *(_QWORD *)(v9 + 24) = 15LL;
  if ( v10 > 0xF )
  {
    if ( (v10 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v11 = v10 | 0xF;
      if ( (v10 | 0xF) < 0x16 )
        v11 = 22LL;
      v12 = v11 + 1;
      if ( (unsigned __int64)(v11 + 1) < 0x1000 )
      {
        if ( v11 == -1 )
        {
LABEL_20:
          *(_QWORD *)v9 = v4;
          *(_QWORD *)(v9 + 16) = v10;
          *(_QWORD *)(v9 + 24) = v11;
          memcpy_0(v4, v8, v10 + 1);
          goto LABEL_21;
        }
        v13 = operator new(v12);
LABEL_19:
        v4 = v13;
        goto LABEL_20;
      }
    }
    else
    {
      v12 = 0x8000000000000000uLL;
    }
    v13 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v12);
    goto LABEL_19;
  }
  *(_QWORD *)(v9 + 16) = v10;
  *(_OWORD *)v9 = *v8;
LABEL_21:
  result = *(unsigned int *)(a2 + 32);
  *(_DWORD *)(v9 + 32) = result;
  ++a1[4];
  return result;
}

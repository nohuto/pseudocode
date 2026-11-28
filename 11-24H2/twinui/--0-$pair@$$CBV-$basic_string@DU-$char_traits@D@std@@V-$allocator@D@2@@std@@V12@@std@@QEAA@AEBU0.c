/*
 * XREFs of ??0?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEBU01@@Z @ 0x180098E54
 * Callers:
 *     ??$_Emplace_back_internal@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x1800FF23C (--$_Emplace_back_internal@AEBU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0@Z @ 0x18022CBCC (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800F42E4 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18010E5BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::pair<std::string const,std::string>::pair<std::string const,std::string>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v4; // rsi
  _OWORD *v5; // rbp
  _QWORD *v6; // rsi
  _QWORD *v7; // r14
  unsigned __int64 v8; // rbp
  __int64 v9; // rbx
  void *v10; // rax
  __int64 v11; // rbx
  void *v12; // rax

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = *(_QWORD *)(a2 + 16);
  v5 = (_OWORD *)a2;
  if ( *(_QWORD *)(a2 + 24) > 0xFuLL )
    v5 = *(_OWORD **)a2;
  if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *(_QWORD *)(a1 + 24) = 15LL;
  if ( v4 > 0xF )
  {
    v9 = std::string::_Calculate_growth(a1, v4);
    v10 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v9 + 1);
    *(_QWORD *)a1 = v10;
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)(a1 + 24) = v9;
    memcpy_0(v10, v5, v4 + 1);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v4;
    *(_OWORD *)a1 = *v5;
  }
  v6 = (_QWORD *)(a1 + 32);
  v7 = (_QWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v8 = v7[2];
  if ( v7[3] > 0xFuLL )
    v7 = (_QWORD *)*v7;
  if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *(_QWORD *)(a1 + 56) = 15LL;
  if ( v8 > 0xF )
  {
    v11 = std::string::_Calculate_growth(a1 + 32, v8);
    v12 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v11 + 1);
    *v6 = v12;
    *(_QWORD *)(a1 + 48) = v8;
    *(_QWORD *)(a1 + 56) = v11;
    memcpy_0(v12, v7, v8 + 1);
  }
  else
  {
    *(_QWORD *)(a1 + 48) = v8;
    *(_OWORD *)v6 = *(_OWORD *)v7;
  }
  return a1;
}

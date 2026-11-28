/*
 * XREFs of ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@1@@Z @ 0x1801B67BC
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue__ @ 0x1800089B0 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue__.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___0 @ 0x180008A80 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___0.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___1 @ 0x180008B50 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___1.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___2 @ 0x180008C60 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___2.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___3 @ 0x180008DF0 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___3.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___4 @ 0x180008EC0 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___4.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180023A48 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$emplace@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@1@@Z @ 0x1801B65F8 (--$emplace@AEBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4ClickF.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::unordered_map<std::wstring,enum SystemSettings::Input::ClickForceValue>::unordered_map<std::wstring,enum SystemSettings::Input::ClickForceValue>(
        __int64 a1,
        __m128i *a2)
{
  _QWORD *v4; // rax
  __m128i v5; // xmm0
  __int64 v6; // rbx
  unsigned __int64 v7; // xmm0_8
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = operator new(0x38uLL);
  *v4 = v4;
  v4[1] = v4;
  *(_QWORD *)(a1 + 8) = v4;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_QWORD *)(a1 + 56) = 8LL;
  *(_DWORD *)a1 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    a1 + 24,
    0x10uLL,
    *(_QWORD *)(a1 + 8));
  v5 = *a2;
  v6 = a2->m128i_i64[0];
  v7 = _mm_srli_si128(v5, 8).m128i_u64[0];
  while ( v6 != v7 )
  {
    std::_Hash<std::_Umap_traits<std::wstring,enum SystemSettings::Input::ClickForceValue,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>,0>>::emplace<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue> const &>(
      (float *)a1,
      (__int64)v9,
      v6);
    v6 += 40LL;
  }
  return a1;
}

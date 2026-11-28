/*
 * XREFs of ??1?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800543B0
 * Callers:
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$13 @ 0x1802CB76D (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$13.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$13_0 @ 0x1802CB7AB (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$13_0.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$13_1 @ 0x1802CB7E9 (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$13_1.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$13_2 @ 0x1802CB827 (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$13_2.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$13_3 @ 0x1802CB865 (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$13_3.c)
 *     _SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___::_1_::dtor$13_4 @ 0x1802CB8A3 (_SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___--_1_--dtor$13_4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<std::wstring,enum SystemSettings::Input::ClickForceValue,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>,0>>::~_Hash<std::_Umap_traits<std::wstring,enum SystemSettings::Input::ClickForceValue,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>,0>>(
        __int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *v5; // rdi
  unsigned __int64 v6; // rdx
  void *v7; // rsi
  unsigned __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  void *Block; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 40) - (_QWORD)v2;
    Block = v2;
    v8 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 8);
  **(_QWORD **)(v4 + 8) = 0LL;
  v5 = *(void **)v4;
  if ( *(_QWORD *)v4 )
  {
    do
    {
      v6 = *((_QWORD *)v5 + 5);
      v7 = *(void **)v5;
      if ( v6 > 7 )
        std::_Deallocate<16,0>(*((void **)v5 + 2), 2 * v6 + 2);
      *((_QWORD *)v5 + 4) = 0LL;
      *((_QWORD *)v5 + 5) = 7LL;
      *((_WORD *)v5 + 8) = 0;
      operator delete(v5);
      v5 = v7;
    }
    while ( v7 );
  }
  operator delete(*(void **)(a1 + 8));
}

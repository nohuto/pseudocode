/*
 * XREFs of ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18008E720
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18007B1A0 (-DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18003185C (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Uhash_compare@V-$basic_st.c)
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x180033EC0 (--$_Find_last@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Umap_tr.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800F3CC8 (-SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Ref_count_base *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rax
  _QWORD *v8; // r11
  __int64 v9; // rax
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]

  v5 = qword_18042DF28;
  if ( qword_18042DF28 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_18042DF28 + 2);
    v5 = qword_18042DF28;
  }
  v6 = qword_18042DF20;
  v7 = std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring>(
         a1,
         a2);
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find_last<std::wstring>(
    v8,
    &v10,
    a2,
    v7);
  if ( !v11 )
  {
    std::_Xout_of_range("invalid unordered_map<K, T> key");
    __debugbreak();
    JUMPOUT(0x18008E7DCLL);
  }
  v9 = std::wstring::wstring((__int64)&v10, v11 + 48);
  SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver(v6, v9, a3);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}

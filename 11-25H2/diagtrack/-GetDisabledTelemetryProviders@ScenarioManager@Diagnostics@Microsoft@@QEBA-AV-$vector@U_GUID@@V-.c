/*
 * XREFs of ?GetDisabledTelemetryProviders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x180133798
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BE400 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003C5F8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV21@@Z @ 0x18018F228 (--$_Emplace_back_with_unused_capacity@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vec.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x1801D3730 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GU.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int128 v8; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  char v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+68h] [rbp+10h]

  v12 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 392);
  v9 = a1 + 392;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 392));
  v10 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = **(_QWORD **)(a1 + 424);
  v11 = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    v8 = *(_OWORD *)(v5 + 28);
    v6 = a2[1];
    if ( v6 == a2[2] )
      std::vector<_GUID>::_Emplace_reallocate<_GUID &>(a2, v6, &v8);
    else
      std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(a2, &v8);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v11);
    v5 = v11;
  }
  _Mtx_unlock(v4);
  return a2;
}

/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator() @ 0x1800F3A34
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180073D60 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18004C3D0 (-_Tidy@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@_KU.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x1800F3BA0 (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$vector@U-$pair@_KUTriggerS.c)
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x180188A24 (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 *     ??$_Reallocate@$00@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXAEA_K@Z @ 0x18026D84C (--$_Reallocate@$00@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator()(__int64 a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r8
  int v4; // eax
  unsigned __int64 v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v12; // [rsp+20h] [rbp-60h] BYREF
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+58h] [rbp-28h]
  __int128 v17; // [rsp+68h] [rbp-18h]
  unsigned __int64 v18; // [rsp+90h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v3 = 7LL;
  if ( v2 <= 7 )
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v4 = _o__wcsnicmp(**(_QWORD **)a1, L"P-WDATP", v3);
  if ( !v4 )
    v4 = v2 - 7;
  v5 = *(_QWORD *)(a1 + 8) + (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 504;
  v13 = 0LL;
  *(_QWORD *)&v14 = 0LL;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Emplace<std::wstring_view &,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
    v5,
    &v12,
    *(_QWORD *)(a1 + 16),
    &v13);
  std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Tidy((__int64)&v13);
  v6 = v12 + 8;
  v7 = v12[9];
  if ( v7 != v12[10] )
  {
    if ( *v6 == v7 )
    {
      std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Tidy((__int64)(v12 + 8));
    }
    else
    {
      v18 = 0xCCCCCCCCCCCCCCCDuLL * ((v7 - *v6) >> 3);
      std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reallocate<1>(v12 + 8, &v18);
    }
  }
  v8 = (_QWORD *)v6[1];
  v9 = (_QWORD *)*v6;
  v10 = **(_QWORD **)(a1 + 24);
  while ( v9 != v8 && *v9 != v10 )
    v9 += 5;
  if ( v9 == v8 )
  {
    v13 = *(unsigned __int64 *)&DOUBLE_N1_0;
    v14 = 0LL;
    BYTE8(v14) = 0;
    v15 = v10;
    v16 = *(unsigned __int64 *)&DOUBLE_N1_0;
    v17 = v14;
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      v6,
      &v18,
      v8,
      &v15);
    v9 = (_QWORD *)v18;
  }
  return v9 + 1;
}

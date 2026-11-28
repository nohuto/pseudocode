/*
 * XREFs of ??$_Reallocate@$00@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXAEA_K@Z @ 0x1802AC894
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator() @ 0x1801023AC (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18016DE88 (-_Change_array@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180174B34 (--$_Uninitialized_move@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Simple_reallocation_guard@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180272CE8 (--1_Simple_reallocation_guard@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropert.c)
 */

void __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reallocate<1>(
        __int64 *a1,
        unsigned __int64 *a2)
{
  __int64 v4; // rdi
  unsigned __int64 size_of; // rax
  char *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  void *v9; // rcx
  __int64 v10; // r9
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  size_of = std::_Get_size_of_n<40>(*a2);
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v7 = a1[1];
  v8 = (__int64)v6;
  v11[2] = *a2;
  v9 = (void *)*a1;
  v11[0] = a1;
  std::_Uninitialized_move<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
    v9,
    v7,
    v6);
  v10 = *a2;
  v11[1] = 0LL;
  std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Change_array(a1, v8, v4, v10);
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v11);
}

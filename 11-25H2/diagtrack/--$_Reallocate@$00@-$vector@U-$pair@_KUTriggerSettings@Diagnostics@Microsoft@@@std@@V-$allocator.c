/*
 * XREFs of ??$_Reallocate@$00@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXAEA_K@Z @ 0x18026BC6C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator() @ 0x1800F3A14 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18010EE38 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reallocate<1>(
        __int64 a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v4; // rdi
  size_t size_of; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v13; // [rsp+40h] [rbp+8h]

  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  size_of = std::_Get_size_of_n<40>(*a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v7 = v6;
  v13 = v6;
  try
  {
    memmove_0(v6, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v8 = *a2;
    v9 = v4;
    v10 = (__int64)v7;
    v11 = a1;
  }
  catch ( ... )
  {
    std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::deallocate(v11, v13, *a2);
    throw;
  }
  return std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Change_array(
           v11,
           v10,
           v9,
           v8);
}

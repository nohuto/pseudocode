/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_3_::_lambda_1___ @ 0x180321228
 * Callers:
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$0 @ 0x18037B900 (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??R?$default_delete@V?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@@std@@QEBAXPEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@1@@Z @ 0x180321358 (--R-$default_delete@V-$unordered_multimap@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_3_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = *(_QWORD *)(result + 200);
    *(_QWORD *)(result + 200) = 0LL;
    if ( v2 )
      return std::default_delete<std::unordered_multimap<unsigned long,std::wstring>>::operator()();
  }
  return result;
}

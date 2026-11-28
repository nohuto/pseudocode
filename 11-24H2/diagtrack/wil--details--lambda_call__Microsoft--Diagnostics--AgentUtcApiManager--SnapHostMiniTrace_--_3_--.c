/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_3_::_lambda_1___ @ 0x180231FA8
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::SnapHostTrace_::_1_::dtor$4 @ 0x18036D46A (_Microsoft--Diagnostics--AgentManager--SnapHostTrace_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$6 @ 0x18036EAE4 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_1_::dtor$3 @ 0x18036EF32 (_Microsoft--Diagnostics--AgentUtcApiManager--SnapHostMiniTrace_--_1_--dtor$3.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015FB80 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_3_::_lambda_1___(
        __int64 a1)
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)a1);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v1);
  }
}

/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_3_::_lambda_1___ @ 0x1801A1EC0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_1_::dtor$1 @ 0x180371DEA (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateBuildId_--_1_--dtor$1.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_3_::_lambda_1___(
        __int64 a1)
{
  int result; // eax
  _Mtx_t v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v3, *(_QWORD *)a1 + 6984LL);
    result = std::wstring::operator=(*(_QWORD *)a1 + 7064LL, *(_QWORD *)(a1 + 8));
    if ( v4 )
      return _Mtx_unlock(v3);
  }
  return result;
}

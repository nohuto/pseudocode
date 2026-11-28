/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_3_::_lambda_1___ @ 0x1801D87CC
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_1_::dtor$1 @ 0x1803658BE (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateBuildId_--_1_--dtor$1.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId_::_3_::_lambda_1___(
        __int64 a1)
{
  int result; // eax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v3,
      (std::_Mutex_base *)(*(_QWORD *)a1 + 6600LL));
    std::wstring::operator=(*(_QWORD *)a1 + 6632LL, *(_QWORD *)(a1 + 8));
    return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  }
  return result;
}

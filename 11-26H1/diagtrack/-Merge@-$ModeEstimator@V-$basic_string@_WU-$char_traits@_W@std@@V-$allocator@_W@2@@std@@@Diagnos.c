/*
 * XREFs of ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x180316EF0
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800BC618 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Merge(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rbx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int i; // r15d

  v2 = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 16);
  v6 = 0;
  while ( v4 != v2 )
  {
    v7 = *(_DWORD *)(v4 + 32);
    for ( i = 0; i < v7; ++i )
    {
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((__int64)a1, (_QWORD *)v4);
      v7 = *(_DWORD *)(v4 + 32);
    }
    v6 += v7;
    v4 += 40LL;
  }
  *a1 += v6 < *(_DWORD *)a2 ? *(_DWORD *)a2 - v6 : 0;
  return a1;
}

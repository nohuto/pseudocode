/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@YAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@0@@Z @ 0x1802DDFE4
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@QEAU21@$$QEAU?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x1802DDA68 (--$_Emplace_reallocate@U-$pair@HV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@0@@Z @ 0x1802DD97C (--$_Destroy_range@V-$allocator@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

_DWORD *__fastcall std::_Uninitialized_move<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  _QWORD *v4; // r8
  char *v5; // r9
  _QWORD *v6; // r8
  _QWORD *v7; // r10

  if ( a1 != a2 )
  {
    v4 = (_QWORD *)(a1 + 40);
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *((_DWORD *)v4 - 10);
      std::wstring::wstring((__int64)&v5[(_QWORD)v4 - 32], (__int64)(v4 - 4));
      a3 += 12;
      *(_QWORD *)((char *)v6 + (_QWORD)v5) = *v6;
      v4 = v6 + 6;
    }
    while ( v4 - 5 != v7 );
  }
  std::_Destroy_range<std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
    (__int64)a3,
    (__int64)a3);
  return a3;
}

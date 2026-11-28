/*
 * XREFs of ??$_Copy_n_unchecked4@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@_KPEAU12@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_K0@Z @ 0x18002DC00
 * Callers:
 *     ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@_K@Z @ 0x18002BDD4 (--$_Assign_counted_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

_DWORD *__fastcall std::_Copy_n_unchecked4<std::pair<std::wstring,unsigned long> *,unsigned __int64,std::pair<std::wstring,unsigned long> *>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  _DWORD *v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // rsi

  v3 = a3;
  v4 = a2;
  if ( a2 )
  {
    v5 = a1 - (_QWORD)a3;
    do
    {
      std::wstring::operator=(v3, (char *)v3 + v5);
      v3[8] = *(_DWORD *)((char *)v3 + v5 + 32);
      v3 += 10;
      --v4;
    }
    while ( v4 );
  }
  return v3;
}

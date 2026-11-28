/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::dtor$33 @ 0x1805F3148
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1801B7060 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall GetPidlsFromTaskbarLayout_::_1_::dtor_33(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~8u;
    std::wstring::~wstring(a2 + 56);
  }
}

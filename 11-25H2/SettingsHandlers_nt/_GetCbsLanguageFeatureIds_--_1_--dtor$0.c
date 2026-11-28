/*
 * XREFs of _GetCbsLanguageFeatureIds_::_1_::dtor$0 @ 0x1802D7823
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@QEAA@XZ @ 0x18013A748 (--1-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeatureId@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall GetCbsLanguageFeatureIds_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector<CbsLanguageFeatureId>::~vector<CbsLanguageFeatureId>(*(_QWORD *)(a2 + 80));
  }
}

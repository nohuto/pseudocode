/*
 * XREFs of _Microsoft::Diagnostics::UserIdentityCache::PopulateCache_::_1_::dtor$1 @ 0x18035447F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180089210 (--1-$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserIdentityCache::PopulateCache_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>::~shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>(*(_QWORD **)(a2 + 224));
  }
}

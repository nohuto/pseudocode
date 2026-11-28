/*
 * XREFs of _Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty_::_1_::dtor$3 @ 0x180355B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180089210 (--1-$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>::~shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>(*(_QWORD **)(a2 + 112));
  }
}

/*
 * XREFs of _Microsoft::Diagnostics::UserIdentityCache::PopulateCache_::_1_::dtor$1 @ 0x180368E72
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180168F00 (--1-$shared_ptr@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserIdentityCache::PopulateCache_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 136) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 136) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::DerivedTelemetryEventDef>::~shared_ptr<Microsoft::Diagnostics::DerivedTelemetryEventDef>(*(_QWORD **)(a2 + 208));
  }
}

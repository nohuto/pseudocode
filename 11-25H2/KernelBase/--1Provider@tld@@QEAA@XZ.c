/*
 * XREFs of ??1Provider@tld@@QEAA@XZ @ 0x180125548
 * Callers:
 *     ??__Finstance@?1??getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ@YAXXZ @ 0x18019D7F0 (--__Finstance@-1--getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

void __fastcall tld::Provider::~Provider(tld::Provider *this)
{
  void *v2; // rcx

  EventUnregister(*((_QWORD *)this + 3));
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 != &unk_1802ACFB8 )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v2);
}

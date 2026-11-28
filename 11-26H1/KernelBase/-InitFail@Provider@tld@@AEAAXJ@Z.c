/*
 * XREFs of ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x180177234
 * Callers:
 *     ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x1801614B0 (--$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

void __fastcall tld::Provider::InitFail(tld::Provider *this, int a2)
{
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(qword_1803B35B0);
  HIDWORD(`tip2::details::TestInProductionTelemetryDynamic::getProvider'::`2'::instance) = a2;
  qword_1803B35B0 = &unk_1802AE160;
}

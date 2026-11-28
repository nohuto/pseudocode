/*
 * XREFs of ??R?$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z @ 0x18022CD98
 * Callers:
 *     ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ @ 0x18022C928 (--1-$unique_ptr@VCJsonSerializerHelper@@U-$default_delete@VCJsonSerializerHelper@@@std@@@std@@QE.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18022DB90 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801BF85C (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<CJsonSerializerHelper>::operator()(
        __int64 a1,
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *a2)
{
  if ( a2 )
  {
    Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x10);
  }
}

/*
 * XREFs of ??R?$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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

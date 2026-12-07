/*
 * XREFs of ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CInputDialExperienceManager@@UEAA@XZ
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$9
 * Callees:
 *     ??R?$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z
 */

void __fastcall std::unique_ptr<CJsonSerializerHelper>::~unique_ptr<CJsonSerializerHelper>(
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer **a1)
{
  if ( *a1 )
  {
    std::default_delete<CJsonSerializerHelper>::operator()((__int64)a1, *a1);
  }
}

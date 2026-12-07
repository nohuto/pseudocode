/*
 * XREFs of ?NotifySharedVoiceChanged@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Notify@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXAEAW4MagnifierSettingNotificationType@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::NotifySharedVoiceChanged(
        RTL_SRWLOCK *this,
        __m128i *a2)
{
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *Ptr; // rcx
  WCHAR *RegForm; // rax
  __int64 v6; // r9
  char v7; // bl
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, this + 48);
  Ptr = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)this[36].Ptr;
  if ( Ptr )
  {
    RegForm = (WCHAR *)SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::GetRegForm(Ptr);
  }
  else
  {
    RegForm = (WCHAR *)&LocaleName;
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( RegForm[v6] );
  v7 = std::_Traits_equal<std::char_traits<unsigned short>>(
         a2->m128i_i64[0],
         _mm_srli_si128(*a2, 8).m128i_i64[0],
         RegForm,
         v6);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  if ( !v7 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
    LODWORD(v9) = 5;
    SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(v8, (__int64)&v9);
  }
}

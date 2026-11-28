/*
 * XREFs of ?NotifySharedVoiceChanged@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800D838C
 * Callers:
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D7C48 (-HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1 @ 0x1800D9060 (SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1800427A4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005AF0C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180064FF8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ @ 0x1800D6BC0 (-GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXAEAW4MagnifierSettingNotificationType@@@Z @ 0x1800D8368 (-Notify@-$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD668 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4Repor.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::NotifySharedVoiceChanged(
        RTL_SRWLOCK *this,
        __m128i *a2)
{
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *Ptr; // rcx
  WCHAR *RegForm; // rax
  __int64 v6; // r9
  char v7; // bl
  unsigned int v8; // r8d
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, this + 48);
  Ptr = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)this[36].Ptr;
  if ( Ptr )
    RegForm = (WCHAR *)SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::GetRegForm(Ptr);
  else
    RegForm = (WCHAR *)&LocaleName;
  v6 = -1LL;
  do
    ++v6;
  while ( RegForm[v6] );
  v7 = std::_Traits_equal<std::char_traits<unsigned short>>(
         a2->m128i_i64[0],
         _mm_srli_si128(*a2, 8).m128i_i64[0],
         RegForm,
         v6);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  if ( !v7 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      L"Value",
      v8);
    LODWORD(v10) = 5;
    SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(v9, (__int64)&v10);
  }
}

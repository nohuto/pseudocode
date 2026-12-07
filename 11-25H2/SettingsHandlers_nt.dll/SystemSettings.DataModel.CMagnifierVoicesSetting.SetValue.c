/*
 * XREFs of ?SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ
 *     ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Notify@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXAEAW4MagnifierSettingNotificationType@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::SetValue(RTL_SRWLOCK *this, HSTRING string)
{
  unsigned int v4; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  const WCHAR **Voice; // rax
  const WCHAR **v7; // rbx
  const unsigned __int16 *pvData; // rcx
  __int64 v9; // rax
  LSTATUS v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  wil::AcquireSRWLockExclusive(&v16, this + 48);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  Voice = SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CMagnifierVoicesSetting *)this,
            StringRawBuffer,
            0);
  v7 = Voice;
  if ( !Voice )
  {
    v4 = -2147024809;
LABEL_14:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
    goto LABEL_15;
  }
  if ( this[36].Ptr == Voice )
  {
    goto LABEL_14;
  }
  pvData = SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::GetRegForm((SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)Voice);
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( pvData[v9] );
  v10 = SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"SpeechVoice", 1u, pvData, 2 * v9 + 2);
  if ( v10 )
  {
    if ( v10 > 0 )
    {
      v4 = (unsigned __int16)v10 | 0x80070000;
    }
    else
    {
      v4 = v10;
    }
  }
  else
  {
    this[36].Ptr = v7;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    v15 = 5;
    SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(v11, (__int64)&v15);
    goto LABEL_14;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  v14 = 5;
  SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(v12, (__int64)&v14);
LABEL_15:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  return v4;
}

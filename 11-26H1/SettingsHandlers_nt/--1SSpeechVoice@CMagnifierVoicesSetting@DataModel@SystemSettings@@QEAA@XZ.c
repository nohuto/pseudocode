/*
 * XREFs of ??1SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180079694
 * Callers:
 *     ??_GSSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180079B5C (--_GSSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::~SSpeechVoice(
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}

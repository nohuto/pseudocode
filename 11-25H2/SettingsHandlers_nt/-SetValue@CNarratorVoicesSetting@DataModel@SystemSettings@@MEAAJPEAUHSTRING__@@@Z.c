/*
 * XREFs of ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E61A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x1800E4BD8 (-Notify@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataM.c)
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x1800E6964 (-_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::SetValue(RTL_SRWLOCK *this, HSTRING string)
{
  unsigned int v4; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *Voice; // rax
  const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v7; // rbx
  _WORD *pvData; // rcx
  __int64 v9; // rax
  LSTATUS v10; // eax
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  wil::AcquireSRWLockExclusive(&v14, this + 41);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  Voice = SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
            StringRawBuffer,
            0);
  v7 = Voice;
  if ( Voice )
  {
    if ( this[36].Ptr != Voice )
    {
      if ( *((_BYTE *)Voice + 72) || (pvData = (_WORD *)*((_QWORD *)Voice + 3)) != 0LL && *pvData )
        pvData = *(_WORD **)Voice;
      v9 = -1LL;
      do
        ++v9;
      while ( pvData[v9] );
      v10 = SHSetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Narrator\\NoRoam",
              L"SpeechVoice",
              1u,
              pvData,
              2 * v9 + 2);
      if ( v10 )
      {
        if ( v10 > 0 )
          v4 = (unsigned __int16)v10 | 0x80070000;
        else
          v4 = v10;
      }
      else
      {
        this[36].Ptr = v7;
      }
      v13 = 5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
        v11,
        (__int64)&v13);
    }
  }
  else
  {
    v4 = -2147024809;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return v4;
}

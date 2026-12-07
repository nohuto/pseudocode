/*
 * XREFs of ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::SetValue(RTL_SRWLOCK *this, HSTRING string)
{
  unsigned int v4; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  const WCHAR **Voice; // rax
  const WCHAR **v7; // rbx
  const WCHAR *pvData; // rcx
  __int64 v9; // rax
  LSTATUS v10; // eax
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  wil::AcquireSRWLockExclusive(&v14, this + 41);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  Voice = SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
            StringRawBuffer,
            0);
  v7 = Voice;
  if ( Voice )
  {
    if ( this[36].Ptr != Voice )
    {
      if ( *((_BYTE *)Voice + 72) || (pvData = Voice[3]) != 0LL && *pvData )
      {
        pvData = *Voice;
      }
      v9 = -1LL;
      do
      {
        ++v9;
      }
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

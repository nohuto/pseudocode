/*
 * XREFs of ?HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::HandleNotification(
        RTL_SRWLOCK *this)
{
  std::_Ref_count_base *Ptr; // rbx
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v4; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (int)CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
              (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
              &v3) < 0 )
  {
    Ptr = (std::_Ref_count_base *)*((_QWORD *)&v3 + 1);
  }
  else
  {
    wil::AcquireSRWLockExclusive(&v4, this + 31);
    this[32].Ptr = (PVOID)v3;
    Ptr = (std::_Ref_count_base *)this[33].Ptr;
    this[33].Ptr = *(PVOID *)((char *)&v3 + 8);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)&this[4],
      (const unsigned __int16 *)&stru_18036EDF8);
  }
  if ( Ptr )
  {
    std::_Ref_count_base::_Decref(Ptr);
  }
}

/*
 * XREFs of ?HandleNotification@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800F5310
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F3BC0 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::HandleNotification(
        RTL_SRWLOCK *this)
{
  std::_Ref_count_base *Ptr; // rbx
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v4; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (int)CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
              (__int64)CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
              &v3) < 0 )
  {
    Ptr = (std::_Ref_count_base *)*((_QWORD *)&v3 + 1);
  }
  else
  {
    wil::AcquireSRWLockExclusive(&v4, this + 30);
    this[31].Ptr = (PVOID)v3;
    Ptr = (std::_Ref_count_base *)this[32].Ptr;
    this[32].Ptr = *(PVOID *)((char *)&v3 + 8);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)&this[4],
      (const WCHAR *)&stru_1802F2230);
  }
  if ( Ptr )
    std::_Ref_count_base::_Decref(Ptr);
}

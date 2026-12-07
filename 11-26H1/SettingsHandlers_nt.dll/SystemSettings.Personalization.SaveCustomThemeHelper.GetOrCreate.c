/*
 * XREFs of ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$?4VSaveCustomThemeHelper@Personalization@SystemSettings@@$0A@@?$weak_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAV01@AEBV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@1@@Z
 *     ??$_Construct_from_weak@VSaveCustomThemeHelper@Personalization@SystemSettings@@@?$_Ptr_base@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@IEAA_NAEBV?$weak_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@1@@Z
 *     ??$make_shared@VSaveCustomThemeHelper@Personalization@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@0@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     std::call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad___
 */

// Hidden C++ exception states: #wind=2
std::_Ref_count_base **__fastcall SystemSettings::Personalization::SaveCustomThemeHelper::GetOrCreate(
        std::_Ref_count_base **a1)
{
  std::_Ref_count_base *v2; // rbx
  std::_Ref_count_base *v4[2]; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v5; // [rsp+58h] [rbp+18h] BYREF
  std::_Ref_count_base *v6; // [rsp+60h] [rbp+20h] BYREF

  wil::AcquireSRWLockExclusive(&v5, (RTL_SRWLOCK *)&unk_1803A1EE0);
  *(_OWORD *)v4 = 0LL;
  std::_Ptr_base<SystemSettings::Personalization::SaveCustomThemeHelper>::_Construct_from_weak<SystemSettings::Personalization::SaveCustomThemeHelper>(
    v4,
    &qword_1803B5FB0);
  if ( v4[0] )
  {
    *a1 = v4[0];
    a1[1] = v4[1];
  }
  else
  {
    if ( v4[1] )
    {
      std::_Ref_count_base::_Decref(v4[1]);
    }
    std::make_shared<SystemSettings::Personalization::SaveCustomThemeHelper,>(v4);
    v2 = v4[0];
    v6 = v4[0];
    std::call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad___((_RTL_RUN_ONCE *)v4[0] + 3, (__int64 *)&v6);
    std::weak_ptr<SystemSettings::Personalization::SaveCustomThemeHelper>::operator=<SystemSettings::Personalization::SaveCustomThemeHelper,0>(
      &qword_1803B5FB0,
      (__int64 *)v4);
    *a1 = v2;
    a1[1] = v4[1];
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v5);
  return a1;
}

/*
 * XREFs of _lambda_a633ee89d8cf9a236f931c9a8239c1eb_::__lambda_a633ee89d8cf9a236f931c9a8239c1eb_
 * Callers:
 *     ?NotifyInputAppPropertyChanged@TouchKeyboardExperienceManager2@@UEAAJPEAUHSTRING__@@0@Z
 *     ?OnInputAppPropertyChanged@TouchKeyboardExperienceManager@@AEAAJPEAUHSTRING__@@0@Z
 *     _TouchKeyboardExperienceManager::OnInputAppPropertyChanged_::_1_::dtor$3
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___::_CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_a633ee89d8cf9a236f931c9a8239c1eb_::__lambda_a633ee89d8cf9a236f931c9a8239c1eb_(__int64 a1)
{
  std::wstring::_Tidy_deallocate((void **)(a1 + 48));
  std::wstring::_Tidy_deallocate((void **)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}

/*
 * XREFs of _lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_
 * Callers:
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?OnApplicationStateChanged@InputAppLifecycleController@KeyboardHosting@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 *     _KeyboardHosting::InputAppLifecycleController::OnApplicationStateChanged_::_1_::dtor$2
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___::_CTaskWrapper__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::__lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 5);
  std::wstring::_Tidy_deallocate((void **)a1);
}

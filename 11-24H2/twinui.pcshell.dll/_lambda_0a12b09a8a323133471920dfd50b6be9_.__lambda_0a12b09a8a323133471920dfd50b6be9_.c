/*
 * XREFs of _lambda_0a12b09a8a323133471920dfd50b6be9_::__lambda_0a12b09a8a323133471920dfd50b6be9_
 * Callers:
 *     ?OnApplicationStateChanged_Dispatched@TouchKeyboardExperienceManager@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a12b09a8a323133471920dfd50b6be9___::_CTaskWrapper__lambda_0a12b09a8a323133471920dfd50b6be9___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_0a12b09a8a323133471920dfd50b6be9_::__lambda_0a12b09a8a323133471920dfd50b6be9_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 6);
  std::wstring::_Tidy_deallocate((void **)a1);
}

/*
 * XREFs of _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$1 @ 0x1803BF8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 288));
}

/*
 * XREFs of _KeyboardHosting::InputAppLifecycleController::GetInputAppId_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall KeyboardHosting::InputAppLifecycleController::GetInputAppId_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    std::wstring::_Tidy_deallocate(*(void ***)(a2 + 128));
  }
}

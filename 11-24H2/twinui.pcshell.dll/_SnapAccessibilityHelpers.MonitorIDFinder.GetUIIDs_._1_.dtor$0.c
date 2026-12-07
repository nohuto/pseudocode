/*
 * XREFs of _SnapAccessibilityHelpers::MonitorIDFinder::GetUIIDs_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@QEAA@XZ
 */

void __fastcall SnapAccessibilityHelpers::MonitorIDFinder::GetUIIDs_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::~vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>(*(void ***)(a2 + 56));
  }
}

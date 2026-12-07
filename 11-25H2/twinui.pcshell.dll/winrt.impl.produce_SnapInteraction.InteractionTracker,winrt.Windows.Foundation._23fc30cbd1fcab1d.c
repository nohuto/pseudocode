/*
 * XREFs of ??0?$produce@VInteractionTracker@SnapInteraction@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer@VInteractionTracker@SnapInteraction@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce_base@VInteractionTracker@SnapInteraction@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::produce<SnapInteraction::InteractionTracker,winrt::Windows::Foundation::IInspectable>::produce<SnapInteraction::InteractionTracker,winrt::Windows::Foundation::IInspectable>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<SnapInteraction::InteractionTracker,winrt::Windows::Foundation::IInspectable,void>::produce_base<SnapInteraction::InteractionTracker,winrt::Windows::Foundation::IInspectable,void>(a1);
  result = v1;
  *v1 = &winrt::impl::produce_base<SnapInteraction::InteractionTracker,winrt::Windows::Foundation::IInspectable,void>::`vftable';
  return result;
}

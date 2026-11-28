/*
 * XREFs of _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1805F2574
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 160) = *(_QWORD *)(a2 + 40) + 176LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(*(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 160));
}

/*
 * XREFs of _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 40) + 10LL) )
  {
    *(_QWORD *)(a2 + 64) = 336LL;
    *(_QWORD *)(a2 + 72) = *(_QWORD *)(a2 + 40) - 112LL;
    operator delete(*(void **)(a2 + 72));
  }
}

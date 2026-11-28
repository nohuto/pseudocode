/*
 * XREFs of _SystemSettings::Personalization::ColorSetting_ColorMode::SetValue_::_1_::dtor$6 @ 0x180280022
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::SetValue_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 128) + 10LL) )
  {
    *(_QWORD *)(a2 + 56) = 96LL;
    *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 128);
    operator delete(*(void **)(a2 + 64));
  }
}

/*
 * XREFs of _PreloadDefaultIconsWorkItem_::_1_::dtor$1 @ 0x180604149
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PreloadDefaultIconsWorkItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>((char *)(a2 + 32));
}

/*
 * XREFs of _PreloadDefaultIconsWorkItem_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@wil@@QEAA@XZ
 */

void __fastcall PreloadDefaultIconsWorkItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>((char *)(a2 + 32));
}

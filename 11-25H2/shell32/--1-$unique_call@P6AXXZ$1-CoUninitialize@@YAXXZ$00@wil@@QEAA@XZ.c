/*
 * XREFs of ??1?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@wil@@QEAA@XZ @ 0x18028B868
 * Callers:
 *     _PreloadDefaultIconsWorkItem_::_1_::dtor$1 @ 0x180604149 (_PreloadDefaultIconsWorkItem_--_1_--dtor$1.c)
 *     __lambda_8ca2c582d594d912872b22537054e923_::operator()_::_1_::dtor$0 @ 0x18060BFD8 (__lambda_8ca2c582d594d912872b22537054e923_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>(
        char *a1)
{
  char v1; // al

  v1 = *a1;
  *a1 = 0;
  if ( v1 )
    CoUninitialize();
}

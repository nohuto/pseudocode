/*
 * XREFs of ?RegisterSystemHotkeys@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?SetDebugHotKeys@@YAXXZ
 *     _guard_dispatch_icall
 */

void RegisterSystemHotkeys(void)
{
  char *v0; // rbx
  unsigned __int8 (*v1)(void); // rax
  int *v2; // rbx

  v0 = (char *)&unk_14036D570;
  do
  {
    v1 = (unsigned __int8 (*)(void))*((_QWORD *)v0 + 1);
    if ( !v1 || !v1() )
    {
      _RegisterHotKey(
        0LL,
        *((enum tagHotKeyCallBackResult (__high **)(unsigned __int64, __int64, const struct tagHOTKEY_CALLBACK_CONTEXT *))v0
        - 2),
        *((_DWORD *)v0 - 2),
        *((_DWORD *)v0 - 1),
        *(_DWORD *)v0,
        0LL);
    }
    v0 += 32;
  }
  while ( v0 - 16 != (char *)&CSwapChainProp::`vftable' );
  SetDebugHotKeys();
  v2 = (int *)&unk_140379EC0;
  do
  {
    _RegisterHotKey(
      0LL,
      (enum tagHotKeyCallBackResult (__high *)(unsigned __int64, __int64, const struct tagHOTKEY_CALLBACK_CONTEXT *))lambda_1827ac219367a81127259cf39a90da23_::_lambda_invoker_cdecl_,
      *v2,
      v2[1] | 0x4000,
      v2[2],
      0LL);
    v2 += 8;
  }
  while ( v2 != (int *)L"FontMapperFamilyFallbackDeprecated" );
}

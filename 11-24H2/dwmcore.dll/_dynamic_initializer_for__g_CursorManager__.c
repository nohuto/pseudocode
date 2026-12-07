/*
 * XREFs of _dynamic_initializer_for__g_CursorManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     atexit
 */

int dynamic_initializer_for__g_CursorManager__()
{
  __int64 v0; // rax

  InitializeCriticalSection(&g_CursorManager);
  xmmword_18044DF40 = 0LL;
  v0 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *(_QWORD *)v0 = v0;
  *(_QWORD *)(v0 + 8) = v0;
  *(_QWORD *)(v0 + 16) = v0;
  *(_WORD *)(v0 + 24) = 257;
  *(_QWORD *)&xmmword_18044DF40 = v0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_CursorManager__);
}

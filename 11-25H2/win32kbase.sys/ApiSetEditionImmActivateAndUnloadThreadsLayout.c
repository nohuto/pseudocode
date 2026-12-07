/*
 * XREFs of ApiSetEditionImmActivateAndUnloadThreadsLayout
 * Callers:
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionImmActivateAndUnloadThreadsLayout
 */

__int64 (*__fastcall ApiSetEditionImmActivateAndUnloadThreadsLayout(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5))(void)
{
  unsigned int v6; // edi
  __int64 (*result)(void); // rax
  __int64 v9; // r8

  v6 = a2;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5560LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))EditionImmActivateAndUnloadThreadsLayout(a1, v6, v9, a4, a5);
    }
  }
  return result;
}

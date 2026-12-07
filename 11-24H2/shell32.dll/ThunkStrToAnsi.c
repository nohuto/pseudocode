/*
 * XREFs of ?ThunkStrToAnsi@@YAPEADPEBGPEADI@Z
 * Callers:
 *     ?_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z
 *     ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

char *__fastcall ThunkStrToAnsi(const unsigned __int16 *a1, char *a2, int a3)
{
  if ( !a1 )
  {
    return 0LL;
  }
  SHUnicodeToAnsi(a1, a2, a3);
  return a2;
}

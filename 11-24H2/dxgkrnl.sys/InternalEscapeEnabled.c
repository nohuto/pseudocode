/*
 * XREFs of ?InternalEscapeEnabled@@YAEXZ
 * Callers:
 *     DxgkEscape
 * Callees:
 *     DxgkpIsDrtEnabled
 */

unsigned __int8 InternalEscapeEnabled(void)
{
  char v0; // bl

  v0 = 0;
  if ( g_OSTestSigningEnabled || DxgkpIsDrtEnabled() )
  {
    return 1;
  }
  return v0;
}

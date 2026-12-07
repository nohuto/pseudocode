/*
 * XREFs of vTrustedFontFileTableCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@TrustedFontFileTable@@SAXXZ
 */

void vTrustedFontFileTableCleanup()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( (unsigned int)UserIsServiceSession() )
  {
    TrustedFontFileTable::Uninitialize(v1, v0);
  }
}

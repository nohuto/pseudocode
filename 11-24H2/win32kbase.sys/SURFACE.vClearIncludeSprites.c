/*
 * XREFs of ?vClearIncludeSprites@SURFACE@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

void SURFACE::vClearIncludeSprites(void)
{
  struct _GRETHREAD *CurrentThread; // rax

  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread )
  {
    *((_DWORD *)CurrentThread + 86) &= ~2u;
  }
}

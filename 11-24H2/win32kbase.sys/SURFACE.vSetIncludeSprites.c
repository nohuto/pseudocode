/*
 * XREFs of ?vSetIncludeSprites@SURFACE@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

void SURFACE::vSetIncludeSprites(void)
{
  struct _GRETHREAD *CurrentThread; // rax

  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread )
  {
    *((_DWORD *)CurrentThread + 86) |= 2u;
  }
}

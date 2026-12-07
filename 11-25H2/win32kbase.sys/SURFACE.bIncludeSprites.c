/*
 * XREFs of ?bIncludeSprites@SURFACE@@SAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

struct _GRETHREAD *SURFACE::bIncludeSprites(void)
{
  struct _GRETHREAD *result; // rax

  result = GreGetCurrentThread();
  if ( result )
  {
    return (struct _GRETHREAD *)((*((_DWORD *)result + 86) >> 1) & 1);
  }
  return result;
}

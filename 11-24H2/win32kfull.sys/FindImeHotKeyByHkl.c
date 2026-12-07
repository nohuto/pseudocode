/*
 * XREFs of ?FindImeHotKeyByHkl@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@PEAUHKL__@@@Z
 * Callers:
 *     ?GetImeHotKey@@YAHKPEAI0PEAPEAUHKL__@@@Z
 *     ?SetImeHotKey@@YAHKIIPEAUHKL__@@K@Z
 * Callees:
 *     <none>
 */

struct _tagIMEHOTKEYOBJ *__fastcall FindImeHotKeyByHkl(const struct _tagIMEHOTKEYOBJ *a1, HKL a2)
{
  while ( a1 )
  {
    if ( *((HKL *)a1 + 3) == a2 )
    {
      return a1;
    }
    a1 = *(const struct _tagIMEHOTKEYOBJ **)a1;
  }
  return 0LL;
}

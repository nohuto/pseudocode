/*
 * XREFs of ??4?$_Yarn@_W@std@@QEAAAEAV01@PEB_W@Z
 * Callers:
 *     ?_W_Getdays@_Locinfo@std@@QEBAPEBGXZ
 *     ?_W_Getmonths@_Locinfo@std@@QEBAPEBGXZ
 * Callees:
 *     ?_Tidy@?$_Yarn@_W@std@@AEAAXXZ
 *     memcpy_0
 */

void **__fastcall std::_Yarn<wchar_t>::operator=(void **a1, char *a2)
{
  char *i; // rbx
  signed __int64 v5; // rbx
  void *v6; // rax

  if ( *a1 != a2 )
  {
    std::_Yarn<wchar_t>::_Tidy(a1);
    if ( a2 )
    {
      for ( i = a2; *(_WORD *)i; i += 2 )
      {
        ;
      }
      v5 = i - a2;
      v6 = malloc(v5 + 2);
      *a1 = v6;
      if ( v6 )
      {
        memcpy_0(v6, a2, v5 + 2);
      }
    }
  }
  return a1;
}

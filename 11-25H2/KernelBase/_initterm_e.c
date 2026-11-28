/*
 * XREFs of _initterm_e @ 0x1800F6880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __cdecl initterm_e(_PIFV *First, _PIFV *Last)
{
  int result; // eax
  _PIFV *i; // rbx

  result = 0;
  for ( i = First; i < Last; ++i )
  {
    if ( result )
      break;
    if ( *i )
      result = (*i)();
  }
  return result;
}

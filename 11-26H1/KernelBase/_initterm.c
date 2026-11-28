/*
 * XREFs of _initterm @ 0x1800F3F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __cdecl initterm(_PVFV *First, _PVFV *Last)
{
  _PVFV *v3; // rbx

  if ( First < Last )
  {
    v3 = First;
    do
    {
      if ( *v3 )
        (*v3)();
      ++v3;
    }
    while ( v3 < Last );
  }
}

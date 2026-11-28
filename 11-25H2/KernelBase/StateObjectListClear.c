/*
 * XREFs of StateObjectListClear @ 0x1800536AC
 * Callers:
 *     KeyStateListDestroy @ 0x180053844 (KeyStateListDestroy.c)
 * Callees:
 *     StateObjectListRemove @ 0x180053890 (StateObjectListRemove.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall StateObjectListClear(__int64 a1, void (__fastcall *a2)(__int64))
{
  __int64 v4; // rdx
  __int64 v5; // rax

  while ( 1 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( !v4 )
      break;
    v5 = StateObjectListRemove(a1, *(_QWORD *)(v4 + 16));
    a2(v5);
  }
}

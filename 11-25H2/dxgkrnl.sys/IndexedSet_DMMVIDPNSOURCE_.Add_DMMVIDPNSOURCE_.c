/*
 * XREFs of ??$Add@VDMMVIDPNSOURCE@@@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEAA?AW4SETSTATUS@0@PEAVDMMVIDPNSOURCE@@@Z
 * Callers:
 *     ?AddSource@DMMVIDPNSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDPNSOURCE@@@@@Z
 * Callees:
 *     ?Add@?$Set@VDMMVIDPNSOURCE@@@@QEAAEQEAVDMMVIDPNSOURCE@@@Z
 */

__int64 __fastcall IndexedSet<DMMVIDPNSOURCE>::Add<DMMVIDPNSOURCE>(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  int v3; // r8d
  __int64 v4; // r9
  __int64 v6; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == a1 + 24 )
  {
    return Set<DMMVIDPNSOURCE>::Add(a1, a2) != 0 ? 3 : 1;
  }
  v3 = 0;
  v4 = v2 - 8;
  if ( !v4 )
  {
    return Set<DMMVIDPNSOURCE>::Add(a1, a2) != 0 ? 3 : 1;
  }
  while ( *(_DWORD *)(v4 + 24) != *(_DWORD *)(a2 + 24) )
  {
    v6 = *(_QWORD *)(v4 + 8);
    v4 = v6 - 8;
    if ( v6 == a1 + 24 )
    {
      v4 = 0LL;
    }
    if ( !v4 )
    {
      return Set<DMMVIDPNSOURCE>::Add(a1, a2) != 0 ? 3 : 1;
    }
  }
  LOBYTE(v3) = v4 != a2;
  return (unsigned int)(v3 + 1);
}

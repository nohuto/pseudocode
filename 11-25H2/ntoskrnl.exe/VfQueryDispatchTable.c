/*
 * XREFs of VfQueryDispatchTable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void *__fastcall VfQueryDispatchTable(int a1, unsigned int a2)
{
  __int64 v2; // r8
  int v4; // ecx
  int v5; // ecx
  void *v6; // rax

  v2 = 0LL;
  if ( !(_QWORD)ViVerifierDriverAddedThunkListHead && !VfClearanceFlag )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    v6 = &VfWdmDispatchTable;
    if ( a2 > dword_140E01EE4 )
    {
      return 0LL;
    }
    return v6;
  }
  v4 = a1 - 2;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
    {
      if ( a2 <= dword_140E01F34 )
      {
        return &VfXdvDispatchTable;
      }
      return (void *)v2;
    }
    if ( v5 == 1 && ViFnXdvQueryDispatchTable )
    {
      return (void *)guard_dispatch_icall_no_overrides(4LL);
    }
  }
  else if ( ViFnXdvQueryDispatchTable )
  {
    return (void *)guard_dispatch_icall_no_overrides(2LL);
  }
  return (void *)v2;
}

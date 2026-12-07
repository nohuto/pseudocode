/*
 * XREFs of ?RemoveShadow@@YAXPEAUtagSHADOW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RemoveShadow(struct tagSHADOW *a1)
{
  struct tagSHADOW **i; // rdx
  struct tagSHADOW *v3; // rbx

  for ( i = (struct tagSHADOW **)(W32GetUserSessionState(a1) + 50896); ; i = (struct tagSHADOW **)((char *)v3 + 16) )
  {
    v3 = *i;
    if ( !*i )
    {
      break;
    }
    if ( v3 == a1 )
    {
      *i = (struct tagSHADOW *)*((_QWORD *)v3 + 2);
      HMAssignmentUnlock((__int64)a1);
      HMAssignmentUnlock((__int64)a1 + 8);
      Win32FreePool(v3);
      return;
    }
  }
}

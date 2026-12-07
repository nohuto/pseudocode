/*
 * XREFs of IopNotifyAlreadyRegisteredFileSystems
 * Callers:
 *     IoRegisterFsRegistrationChangeMountAware
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IopNotifyAlreadyRegisteredFileSystems(__int64 **a1, __int64 a2, char a3)
{
  __int64 *i; // rdi
  __int64 result; // rax
  __int64 v7; // rcx

  for ( i = *a1; i != (__int64 *)a1; result = guard_dispatch_icall_no_overrides(v7, a2) )
  {
    result = *i;
    if ( (__int64 **)*i == a1 && a3 )
    {
      break;
    }
    v7 = (__int64)(i - 10);
    LOBYTE(a2) = 1;
    i = (__int64 *)*i;
  }
  return result;
}

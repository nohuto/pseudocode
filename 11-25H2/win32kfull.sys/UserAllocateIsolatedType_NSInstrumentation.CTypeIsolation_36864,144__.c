/*
 * XREFs of ??$UserAllocateIsolatedType@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@@@YAPEAXXZ
 * Callers:
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 */

__int64 __fastcall UserAllocateIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx

  v2 = **(__int64 ***)(W32GetUserSessionState(a1, a2) + 20984);
  if ( v2 )
  {
    return NSInstrumentation::CTypeIsolation<36864,144>::Allocate(v2);
  }
  else
  {
    return 0LL;
  }
}

/*
 * XREFs of ?Destroy@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     RfontIsolationInitialize
 *     RfontIsolationUninitialize
 * Callees:
 *     ??1?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAA@XZ
 */

void __fastcall NSInstrumentation::CTypeIsolation<237568,928>::Destroy(PVOID P)
{
  NSInstrumentation::CTypeIsolation<237568,928>::~CTypeIsolation<237568,928>((__int64)P);
  ExFreePoolWithTag(P, 0);
}

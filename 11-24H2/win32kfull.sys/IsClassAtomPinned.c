/*
 * XREFs of ?IsClassAtomPinned@@YA_NG@Z
 * Callers:
 *     ?ValidateClassAtomForRegisterClass@@YAGPEAUtagPROCESSINFO@@G@Z
 *     DestroyClass
 * Callees:
 *     <none>
 */

bool __fastcall IsClassAtomPinned(__int64 a1)
{
  unsigned __int16 v1; // bx
  __int64 v2; // rcx

  v1 = a1;
  return (unsigned __int16)a1 >= *(_WORD *)(W32GetUserSessionState(a1) + 42520)
      && v1 <= *(_WORD *)(W32GetUserSessionState(v2) + 42522);
}

/*
 * XREFs of ?ValidateClassAtomForRegisterClass@@YAGPEAUtagPROCESSINFO@@G@Z
 * Callers:
 *     InternalRegisterClassEx
 * Callees:
 *     ?IsClassAtomPinned@@YA_NG@Z
 *     ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 */

__int64 __fastcall ValidateClassAtomForRegisterClass(struct tagPROCESSINFO *a1, unsigned __int16 a2)
{
  unsigned __int16 v4; // bx

  v4 = 0;
  if ( IsClassAtomPinned(a2) || a2 < 0xC000u || IsClassAtomRegistered(a1, a2) )
  {
    return a2;
  }
  return v4;
}

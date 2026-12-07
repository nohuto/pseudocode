/*
 * XREFs of ?CreateMarginPropAtom@WindowMargins@@YA_NPEBG@Z
 * Callers:
 *     SetupClassAtoms
 * Callees:
 *     <none>
 */

bool __fastcall WindowMargins::CreateMarginPropAtom(WindowMargins *this, const unsigned __int16 *a2)
{
  __int16 v2; // bx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = UserAddAtomEx((__int64)L"SysWndMargin", 1LL, 2LL);
  *(_WORD *)(W32GetUserSessionState(v4, v3) + 43448) = v2;
  return *(_WORD *)(W32GetUserSessionState(v6, v5) + 43448) != 0;
}

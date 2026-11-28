/*
 * XREFs of ?GetDisplayName@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180310A90
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetDisplayName(CShellDriveProps *this, unsigned __int16 *a2, UINT a3)
{
  return DisplayNameOfW(*((_QWORD *)this + 4), *((const ITEMIDLIST **)this + 5), 1u, a2, a3);
}

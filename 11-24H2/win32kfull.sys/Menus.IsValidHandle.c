/*
 * XREFs of ?IsValidHandle@Menus@@YA_NPEAX@Z
 * Callers:
 *     NtUserCreateWindowEx
 *     xxxCreateWindowEx
 * Callees:
 *     HMValidateHandleNoRip
 */

bool __fastcall Menus::IsValidHandle(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 24;
  return HMValidateHandleNoRip(a1, a2) != 0;
}

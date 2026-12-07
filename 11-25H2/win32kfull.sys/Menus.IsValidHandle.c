/*
 * XREFs of ?IsValidHandle@Menus@@YA_NPEAX@Z
 * Callers:
 *     NtUserCreateWindowEx
 *     xxxCreateWindowEx
 * Callees:
 *     HMValidateHandleNoRip
 */

bool __fastcall Menus::IsValidHandle(__int64 a1)
{
  return HMValidateHandleNoRip(a1, 24) != 0;
}

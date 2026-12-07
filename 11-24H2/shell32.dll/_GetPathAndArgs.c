/*
 * XREFs of ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 *     ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z
 *     _SaveLinkWithElevation
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetPathAndArgs(HWND *a1, unsigned __int16 *a2, __int64 a3, unsigned __int16 *a4, unsigned int a5)
{
  GetDlgItemTextW(a1[2], 13058, a2, 260);
  return PathSeperateArgs((__int64)a2, (__int64)a4, a5, 0LL);
}

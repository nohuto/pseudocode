/*
 * XREFs of ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x180496340
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180496000 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z @ 0x180496398 (-_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x180497AE4 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x1804982D8 (_SaveLinkWithElevation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetPathAndArgs(HWND *a1, unsigned __int16 *a2, __int64 a3, unsigned __int16 *a4, unsigned int a5)
{
  GetDlgItemTextW(a1[2], 13058, a2, 260);
  return PathSeperateArgs(a2, a4, a5, 0LL);
}

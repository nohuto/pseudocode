/*
 * XREFs of Def_IsPasteAvailable @ 0x18004AE78
 * Callers:
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801DE96C (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x18004BBEC (Def_ArePasteEffectsAvailable.c)
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, _DWORD *a2)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1);
  return (*(_BYTE *)a2 & 3) != 0;
}

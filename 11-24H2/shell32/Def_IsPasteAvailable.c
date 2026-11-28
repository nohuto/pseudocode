/*
 * XREFs of Def_IsPasteAvailable @ 0x18008D188
 * Callers:
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801E38BC (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x18008DEFC (Def_ArePasteEffectsAvailable.c)
 */

_BOOL8 __fastcall Def_IsPasteAvailable(struct IDropTarget *a1, _DWORD *a2)
{
  *a2 = 0;
  Def_ArePasteEffectsAvailable(a1);
  return (*(_BYTE *)a2 & 3) != 0;
}

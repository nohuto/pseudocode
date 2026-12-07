/*
 * XREFs of ?CloseAllFigures@PATH_CORE@@QEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?WalkUnclosedFigures@PATH_CORE@@AEAAK_N@Z
 */

__int64 __fastcall PATH_CORE::CloseAllFigures(PATH_CORE *this)
{
  return PATH_CORE::WalkUnclosedFigures(this, 1);
}

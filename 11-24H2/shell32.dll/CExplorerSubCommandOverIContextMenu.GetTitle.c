/*
 * XREFs of ?GetTitle@CExplorerSubCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CExplorerSubCommandOverIContextMenu::GetTitle(
        const WCHAR *this,
        struct IShellItemArray *a2,
        char **a3)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this + 32, a3);
}

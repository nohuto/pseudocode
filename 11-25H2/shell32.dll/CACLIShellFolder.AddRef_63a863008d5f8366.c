/*
 * XREFs of ?AddRef@CACLIShellFolder@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CBaseBar@@UEAAKXZ
 */

__int64 __fastcall CACLIShellFolder::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 48));
}

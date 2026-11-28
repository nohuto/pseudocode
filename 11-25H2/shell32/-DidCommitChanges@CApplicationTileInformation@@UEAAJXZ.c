/*
 * XREFs of ?DidCommitChanges@CApplicationTileInformation@@UEAAJXZ @ 0x180350D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CApplicationTileInformation::DidCommitChanges(CApplicationTileInformation *this)
{
  return (*((_BYTE *)this + 72) & 3) == 0;
}

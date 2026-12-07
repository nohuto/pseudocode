/*
 * XREFs of ?ReturnToApplication@CBatchListProxy@CBatch@DirectComposition@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 */

void __fastcall DirectComposition::CBatch::CBatchListProxy::ReturnToApplication(
        DirectComposition::CBatch::CBatchListProxy *this,
        char a2)
{
  DirectComposition::CBatch::ReturnToApplication(*((_BYTE **)this + 1), a2);
}

/*
 * XREFs of ?GetFrameFormat@CBridgeSourceEndpoint@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 */

__int64 __fastcall CBridgeSourceEndpoint::GetFrameFormat(const struct tWAVEFORMATEX **this, struct tWAVEFORMATEX **a2)
{
  return CloneWaveFormat(this[8], a2);
}

/*
 * XREFs of ?AddRef@ConnectionIndirector@BamoImpl@Microsoft@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CChannel@@UEAAKXZ
 */

__int64 __fastcall Microsoft::BamoImpl::ConnectionIndirector::AddRef(__int64 a1)
{
  return CChannel::AddRef((CChannel *)(a1 - 24));
}

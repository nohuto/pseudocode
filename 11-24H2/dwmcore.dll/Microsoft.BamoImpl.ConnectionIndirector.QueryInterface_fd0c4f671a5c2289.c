/*
 * XREFs of ?QueryInterface@ConnectionIndirector@BamoImpl@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Microsoft::BamoImpl::ConnectionIndirector::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return Microsoft::BamoImpl::ConnectionIndirector::QueryInterface(
           (Microsoft::BamoImpl::ConnectionIndirector *)(a1 - 8),
           a2,
           a3);
}

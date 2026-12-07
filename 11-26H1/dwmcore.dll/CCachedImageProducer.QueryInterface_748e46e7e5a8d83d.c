/*
 * XREFs of ?QueryInterface@CCachedImageProducer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCachedImageProducer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIBitmapResource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CCachedImageProducer::QueryInterface(__int64 this, _QWORD *a2, _QWORD *a3)
{
  return CMILCOMBaseT<IBitmapResource,IBitmapResource,CMilObjectDeleter>::InternalQueryInterface(this, a2, a3);
}

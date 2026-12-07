/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ
 * Callers:
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ
 *     ?AddRef@COperationStatusService@@W7EAAKXZ
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}

/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ @ 0x18015F7B0
 * Callers:
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x1802C8870 (-AddRef@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@W7EAAKXZ @ 0x1803BBE10 (-AddRef@COperationStatusService@@W7EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x1803BBE20 (-AddRef@CSharePointView@@WBA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ @ 0x1803BBE30 (-AddRef@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x18042BDA0 (-AddRef@CSharePointView@@WCA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x18042BDB0 (-AddRef@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x18042BDC0 (-AddRef@CSharePointView@@WDA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x18042BDD0 (-AddRef@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x18042BDE0 (-AddRef@CSharePointView@@WEA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x18042BDF0 (-AddRef@CLayoutFolder@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}

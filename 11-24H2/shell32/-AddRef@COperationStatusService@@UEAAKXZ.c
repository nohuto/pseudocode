/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ @ 0x180166780
 * Callers:
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x1802C6FF0 (-AddRef@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@W7EAAKXZ @ 0x1803B3F70 (-AddRef@COperationStatusService@@W7EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x1803B3F80 (-AddRef@CSharePointView@@WBA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ @ 0x1803B3F90 (-AddRef@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x180423920 (-AddRef@CSharePointView@@WCA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x180423930 (-AddRef@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x180423940 (-AddRef@CSharePointView@@WDA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x180423950 (-AddRef@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x180423960 (-AddRef@CSharePointView@@WEA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x180423970 (-AddRef@CLayoutFolder@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}

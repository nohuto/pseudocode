/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x180406B60
 * Callers:
 *     HDXA_DeleteAll @ 0x180090600 (HDXA_DeleteAll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::Release(a1 - 8);
}

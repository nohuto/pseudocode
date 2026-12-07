/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ
 * Callers:
 *     HDXA_DeleteAll
 * Callees:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::Release(a1 - 8);
}

/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x18040EFE0
 * Callers:
 *     HDXA_DeleteAll @ 0x18004E2F0 (HDXA_DeleteAll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::Release(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::Release(a1 - 8);
}

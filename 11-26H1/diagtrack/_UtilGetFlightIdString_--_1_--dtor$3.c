/*
 * XREFs of _UtilGetFlightIdString_::_1_::dtor$3 @ 0x180389B01
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 *__fastcall UtilGetFlightIdString_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return utl::out_ptr_t<utl::unique_ptr<IFlightsInfo,tlx::release_delete>,IFlightsInfo *,>::~out_ptr_t<utl::unique_ptr<IFlightsInfo,tlx::release_delete>,IFlightsInfo *,>((__int64 *)(a2 + 40));
}

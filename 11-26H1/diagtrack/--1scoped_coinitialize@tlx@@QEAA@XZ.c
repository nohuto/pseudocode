/*
 * XREFs of ??1scoped_coinitialize@tlx@@QEAA@XZ @ 0x1801DB9E8
 * Callers:
 *     _UtilGetFlightInfo_::_1_::dtor$0 @ 0x180372D4F (_UtilGetFlightInfo_--_1_--dtor$0.c)
 *     _UtilGetFlightIdString_::_1_::dtor$0 @ 0x180389ACB (_UtilGetFlightIdString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall tlx::scoped_coinitialize::~scoped_coinitialize(tlx::scoped_coinitialize *this)
{
  if ( *(int *)this >= 0 )
    CoUninitialize();
}

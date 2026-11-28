/*
 * XREFs of ??1scoped_coinitialize@tlx@@QEAA@XZ @ 0x1802E74BC
 * Callers:
 *     _UtilGetFlightIdString_::_1_::dtor$0 @ 0x1803777EB (_UtilGetFlightIdString_--_1_--dtor$0.c)
 *     _UtilGetFlightInfo_::_1_::dtor$0 @ 0x180377833 (_UtilGetFlightInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall tlx::scoped_coinitialize::~scoped_coinitialize(tlx::scoped_coinitialize *this)
{
  if ( *(int *)this >= 0 )
    CoUninitialize();
}

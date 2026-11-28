/*
 * XREFs of ??1scoped_coinitialize@tlx@@QEAA@XZ @ 0x1802E897C
 * Callers:
 *     _UtilGetFlightIdString_::_1_::dtor$0 @ 0x180378EF9 (_UtilGetFlightIdString_--_1_--dtor$0.c)
 *     _UtilGetFlightInfo_::_1_::dtor$0 @ 0x180378F41 (_UtilGetFlightInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall tlx::scoped_coinitialize::~scoped_coinitialize(tlx::scoped_coinitialize *this)
{
  if ( *(int *)this >= 0 )
    CoUninitialize();
}

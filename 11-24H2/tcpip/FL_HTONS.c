/*
 * XREFs of FL_HTONS @ 0x1401417CC
 * Callers:
 *     Fl8pPCFSetUDPFilter @ 0x140100310 (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFInitializeInterface @ 0x14012D490 (Fl8pPCFInitializeInterface.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x140131FFC (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFSetARPFilter @ 0x14019A25C (Fl8pPCFSetARPFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FL_HTONS(__int16 a1)
{
  return (unsigned __int16)__ROR2__(a1, 8);
}

/*
 * XREFs of ?IsError@details@fc@@YA_NW4__FC_Report_Kind@@@Z @ 0x18017B458
 * Callers:
 *     ?report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z @ 0x18017EDC0 (-report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall fc::details::IsError(int a1)
{
  return a1 > 1000
      && (a1 <= 1200
       || (unsigned int)(a1 - 1301) <= 3
       || (unsigned int)(a1 - 2200) <= 0xB
       || (unsigned int)(a1 - 2400) <= 8);
}

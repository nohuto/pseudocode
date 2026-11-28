/*
 * XREFs of IPSecSearchItomInterfaceOnLuid @ 0x140109B28
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1401096BC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecPauseOffloadOnInterface @ 0x1401098E8 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x140109A08 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018ECA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018F060 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecFindAndRefUpInterface @ 0x14027E004 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IPSecSearchItomInterfaceOnLuid(_QWORD *a1)
{
  __int64 *i; // rdx

  for ( i = (__int64 *)gIPSecItomIfDb; i != &gIPSecItomIfDb; i = (__int64 *)*i )
  {
    if ( i[6] == *a1 )
      return i;
  }
  return 0LL;
}

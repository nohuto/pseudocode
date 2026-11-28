/*
 * XREFs of IPSecSearchItomInterfaceOnLuid @ 0x140109DC8
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x14010995C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecPauseOffloadOnInterface @ 0x140109B88 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x140109CA8 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018EE50 (IPSecNlClientTaskOffloadDeleteInterface.c)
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

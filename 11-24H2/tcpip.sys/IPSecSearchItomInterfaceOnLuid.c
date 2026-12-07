/*
 * XREFs of IPSecSearchItomInterfaceOnLuid
 * Callers:
 *     IPSecFindAndRefUpInterface
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecPauseOffloadOnInterface
 *     IPSecResumeOffloadOnInterface
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 * Callees:
 *     <none>
 */

__int64 *__fastcall IPSecSearchItomInterfaceOnLuid(_QWORD *a1)
{
  __int64 *i; // rdx

  for ( i = (__int64 *)gIPSecItomIfDb; i != &gIPSecItomIfDb; i = (__int64 *)*i )
  {
    if ( i[6] == *a1 )
    {
      return i;
    }
  }
  return 0LL;
}

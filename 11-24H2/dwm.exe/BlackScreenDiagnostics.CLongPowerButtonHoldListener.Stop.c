/*
 * XREFs of ?Stop@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@QEAAXXZ
 * Callers:
 *     ?Run@CDwmAppHost@@QEAAJXZ
 *     ?Start@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@QEAAXP6AXAEBU_GUID@@@ZH@Z
 * Callees:
 *     <none>
 */

void __fastcall BlackScreenDiagnostics::CLongPowerButtonHoldListener::Stop(
        BlackScreenDiagnostics::CLongPowerButtonHoldListener *this)
{
  WNF_USER_SUBSCRIPTION *v2; // rcx

  if ( *(_BYTE *)this )
  {
    *(_BYTE *)this = 0;
    v2 = (WNF_USER_SUBSCRIPTION *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      if ( RtlUnsubscribeWnfStateChangeNotification(v2) >= 0 )
      {
        *((_QWORD *)this + 1) = 0LL;
      }
    }
  }
}

/*
 * XREFs of ?Start@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@QEAAXP6AXAEBU_GUID@@@ZH@Z
 * Callers:
 *     ?Run@CDwmAppHost@@QEAAJXZ
 * Callees:
 *     ?Stop@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@QEAAXXZ
 */

void __fastcall BlackScreenDiagnostics::CLongPowerButtonHoldListener::Start(
        BlackScreenDiagnostics::CLongPowerButtonHoldListener *this,
        void (*a2)(const struct _GUID *))
{
  *(_BYTE *)this = 1;
  *((_DWORD *)this + 5) = 5000;
  *((_QWORD *)this + 3) = BlackScreenDiagnostics::RunDiagnosticsFromLongPowerButtonHold;
  if ( RtlSubscribeWnfStateChangeNotification(
         (PWNF_USER_SUBSCRIPTION *)this + 1,
         (WNF_STATE_NAME)0x41C6013DA3BCF875LL,
         0,
         BlackScreenDiagnostics::CLongPowerButtonHoldListener::WnfCallback,
         this,
         0LL,
         0,
         0) < 0 )
  {
    BlackScreenDiagnostics::CLongPowerButtonHoldListener::Stop(this);
  }
}

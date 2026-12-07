/*
 * XREFs of SeInitServerSilo
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     KeBugCheckEx
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepInitializationPhase1
 *     SepReferenceLogonSessionSilo
 */

__int64 __fastcall SeInitServerSilo(_EJOB *a1)
{
  __int64 *ServerSiloGlobals; // rsi
  PESILO v3; // rcx
  _EJOB *v4; // rbp
  signed int LogonSessionTrack; // ebx

  if ( PsIsHostSilo(a1) )
  {
    KeBugCheckEx(0x33u, 0LL, 0LL, 0LL, 0LL);
  }
  ServerSiloGlobals = (__int64 *)PsGetServerSiloGlobals((__int64)a1);
  v4 = PsAttachSiloToCurrentThread(v3);
  LogonSessionTrack = SepCreateLogonSessionTrack((__int64)&SeSystemAuthenticationId);
  if ( LogonSessionTrack >= 0 )
  {
    LogonSessionTrack = SepReferenceLogonSessionSilo(&SeSystemAuthenticationId, (__int64)a1, ServerSiloGlobals + 92);
    if ( LogonSessionTrack >= 0 )
    {
      LogonSessionTrack = SepCreateLogonSessionTrack((__int64)&SeAnonymousAuthenticationId);
      if ( LogonSessionTrack < 0 )
      {
        goto LABEL_9;
      }
      LogonSessionTrack = SepReferenceLogonSessionSilo(
                            &SeAnonymousAuthenticationId,
                            (__int64)a1,
                            ServerSiloGlobals + 93);
      if ( LogonSessionTrack >= 0 )
      {
        LogonSessionTrack = SepInitializationPhase1() == 0 ? 0xC0000001 : 0;
        goto LABEL_9;
      }
    }
    SepDeleteLogonSessionTrack(&SeSystemAuthenticationId, 0);
  }
LABEL_9:
  PsDetachSiloFromCurrentThread(v4);
  return (unsigned int)LogonSessionTrack;
}

/*
 * XREFs of PsIsServiceSession
 * Callers:
 *     PopGetSettingNotificationName
 * Callees:
 *     PsGetServerSiloServiceSessionId
 *     PsGetSiloBySessionId
 */

bool __fastcall PsIsServiceSession(unsigned int a1)
{
  PESILO Silo; // [rsp+38h] [rbp+10h] BYREF

  Silo = 0LL;
  if ( !a1 )
  {
    return 1;
  }
  if ( (int)PsGetSiloBySessionId(a1, &Silo) >= 0 )
  {
    return PsGetServerSiloServiceSessionId(Silo) == a1;
  }
  return 0;
}

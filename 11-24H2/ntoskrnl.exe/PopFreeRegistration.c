/*
 * XREFs of PopFreeRegistration
 * Callers:
 *     PopDispatchNotificationsToList
 *     PopFreeSessionState
 * Callees:
 *     ExFreePoolWithTag
 *     PopUnreferencePowerSetting
 *     ZwDeleteWnfStateName
 */

void __fastcall PopFreeRegistration(_WNF_STATE_NAME *P)
{
  _WNF_STATE_NAME *v2; // rbx
  __int64 v3; // rsi

  v2 = P + 8;
  v3 = 3LL;
  do
  {
    if ( *v2 )
    {
      PopUnreferencePowerSetting(*v2);
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  if ( P[7].Data[0] || P[7].Data[1] )
  {
    ZwDeleteWnfStateName(P + 7);
  }
  ExFreePoolWithTag(P, 'teSP');
}

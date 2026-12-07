/*
 * XREFs of PopStateIsSessionSpecific
 * Callers:
 *     PopFindPowerSettingConfiguration
 *     PopGetListHead
 *     PopGetSettingNotificationName
 *     PopSetNewPolicyValue
 *     PopSetPowerSettingValue
 *     PoRegisterPowerSettingCallback
 * Callees:
 *     <none>
 */

char __fastcall PopStateIsSessionSpecific(_QWORD *a1)
{
  char v1; // dl
  unsigned int i; // r8d
  _QWORD *v4; // r10
  __int64 v5; // rcx

  v1 = 0;
  for ( i = 0; i < 2; ++i )
  {
    v4 = (_QWORD *)*((_QWORD *)&PopSessionSpecificGuids + i);
    v5 = *v4 - *a1;
    if ( *v4 == *a1 )
    {
      v5 = v4[1] - a1[1];
    }
    if ( !v5 )
    {
      return 1;
    }
  }
  return v1;
}

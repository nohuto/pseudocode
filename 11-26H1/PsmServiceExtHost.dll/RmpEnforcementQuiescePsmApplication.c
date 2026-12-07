/*
 * XREFs of ?RmpEnforcementQuiescePsmApplication@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?RmpSystemChangePsmApplicationState@@YAJPEAU_RM_ACTIVITY_HOST@@W4_PSM_APPLICATION_STATE@@K@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall RmpEnforcementQuiescePsmApplication(struct _RM_ACTIVITY_HOST *a1)
{
  if ( (int)RmpSystemChangePsmApplicationState(a1, 1, 0LL) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
}

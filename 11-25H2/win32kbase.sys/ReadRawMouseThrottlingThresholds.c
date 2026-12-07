/*
 * XREFs of ReadRawMouseThrottlingThresholds
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadRawMouseThrottlingThresholds@CMouseSensor@@QEAAXPEAU_UNICODE_STRING@@@Z
 */

void __fastcall ReadRawMouseThrottlingThresholds(struct _UNICODE_STRING *a1, __int64 a2)
{
  CMouseSensor *v3; // rcx

  v3 = *(CMouseSensor **)(W32GetUserSessionState(a1, a2) + 3136);
  if ( v3 )
  {
    CMouseSensor::ReadRawMouseThrottlingThresholds(v3, a1);
  }
}

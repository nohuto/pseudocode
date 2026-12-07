/*
 * XREFs of ?DxgKrnlTelemetryGlobal_LogGPUInventoryTelemetryEvent@@YA_NXZ
 * Callers:
 *     ?EnableDxgkrnlTelemetryProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     <none>
 */

char DxgKrnlTelemetryGlobal_LogGPUInventoryTelemetryEvent(void)
{
  if ( (unsigned int)++dword_14016CB44 <= 4 )
  {
    return 1;
  }
  if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_14016CB48) > 0xC92A69C000LL )
  {
    qword_14016CB48 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    return 1;
  }
  return 0;
}

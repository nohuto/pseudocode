/*
 * XREFs of PpmPerfUpdateMultimediaPowerModel
 * Callers:
 *     PpmDisableProfile
 *     PpmEnableProfile
 *     PpmPerfUpdateDomainPolicy
 * Callees:
 *     ZwUpdateWnfStateData
 */

NTSTATUS PpmPerfUpdateMultimediaPowerModel()
{
  NTSTATUS result; // eax

  if ( PpmPerfMultimediaQosSupported )
  {
    result = STATUS_WAIT_2;
  }
  else
  {
    result = PpmLowPowerProfile != 0;
  }
  if ( result != PpmPerfMultimediaPowerModel )
  {
    PpmPerfMultimediaPowerModel = result;
    return ZwUpdateWnfStateData(&WNF_PO_MULTIMEDIA_POWER_MODEL, &PpmPerfMultimediaPowerModel, 4u, 0LL, 0LL, 0, 0);
  }
  return result;
}

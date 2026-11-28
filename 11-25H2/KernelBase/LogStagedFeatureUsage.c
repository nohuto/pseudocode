/*
 * XREFs of LogStagedFeatureUsage @ 0x18009C030
 * Callers:
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x180118080 (wil_StagingConfig_LogStagedFeatureUsage.c)
 * Callees:
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x18009C0BC (McTemplateU0qq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall LogStagedFeatureUsage(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  void *v5; // rdx

  result = a3;
  if ( a3 == 3 )
  {
    if ( (Microsoft_Windows_FeatureConfigurationEnableBits & 0x40) == 0 )
      return result;
    v4 = a2;
    v5 = &AlwaysEnabledFeatureUsage;
    return McTemplateU0qq_EtwEventWriteTransfer(a1, v5, (unsigned int)a1, v4);
  }
  if ( a3 )
  {
    result = (unsigned int)a3 - 1;
    if ( a3 == 1 )
    {
      if ( (Microsoft_Windows_FeatureConfigurationEnableBits & 0x10) != 0 )
      {
        v4 = a2;
        v5 = &DisabledByDefaultFeatureUsage;
        return McTemplateU0qq_EtwEventWriteTransfer(a1, v5, (unsigned int)a1, v4);
      }
    }
    else if ( a3 == 2 && (Microsoft_Windows_FeatureConfigurationEnableBits & 0x20) != 0 )
    {
      return McTemplateU0qq_EtwEventWriteTransfer(a1, &EnabledByDefaultFeatureUsage, (unsigned int)a1, a2);
    }
  }
  else if ( (Microsoft_Windows_FeatureConfigurationEnableBits & 8) != 0 )
  {
    v4 = a2;
    v5 = &AlwaysDisabledFeatureUsage;
    return McTemplateU0qq_EtwEventWriteTransfer(a1, v5, (unsigned int)a1, v4);
  }
  return result;
}

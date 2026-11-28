/*
 * XREFs of LogStagedFeatureUsage @ 0x1800905D0
 * Callers:
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x18012A710 (wil_StagingConfig_LogStagedFeatureUsage.c)
 * Callees:
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180090658 (McTemplateU0qq_EtwEventWriteTransfer.c)
 */

void __fastcall LogStagedFeatureUsage(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r9
  void *v4; // rdx

  if ( a3 == 3 )
  {
    if ( (Microsoft_Windows_FeatureConfigurationEnableBits & 0x40) == 0 )
      return;
    v3 = a2;
    v4 = &AlwaysEnabledFeatureUsage;
LABEL_11:
    McTemplateU0qq_EtwEventWriteTransfer(a1, v4, (unsigned int)a1, v3);
    return;
  }
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      if ( (Microsoft_Windows_FeatureConfigurationEnableBits & 0x10) != 0 )
      {
        v3 = a2;
        v4 = &DisabledByDefaultFeatureUsage;
        goto LABEL_11;
      }
    }
    else if ( a3 == 2 && (Microsoft_Windows_FeatureConfigurationEnableBits & 0x20) != 0 )
    {
      v3 = a2;
      v4 = &EnabledByDefaultFeatureUsage;
      goto LABEL_11;
    }
  }
  else if ( (Microsoft_Windows_FeatureConfigurationEnableBits & 8) != 0 )
  {
    v3 = a2;
    v4 = &AlwaysDisabledFeatureUsage;
    goto LABEL_11;
  }
}

/*
 * XREFs of PerfDeleteInstance @ 0x180091720
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qjzq_EtwEventWriteTransfer @ 0x180090E38 (McTemplateU0qjzq_EtwEventWriteTransfer.c)
 *     PerfpCloseInstance @ 0x1800917B4 (PerfpCloseInstance.c)
 *     PerfpRegisterEventProvider @ 0x180091C00 (PerfpRegisterEventProvider.c)
 */

ULONG __stdcall PerfDeleteInstance(HANDLE Provider, PPERF_COUNTERSET_INSTANCE InstanceBlock)
{
  __int64 v4; // rcx

  PerfpRegisterEventProvider();
  if ( Provider )
  {
    if ( InstanceBlock )
    {
      PerfpCloseInstance(InstanceBlock);
      return 0;
    }
  }
  else if ( InstanceBlock )
  {
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
      McTemplateU0qjzq_EtwEventWriteTransfer(
        InstanceBlock->InstanceId,
        (__int64)&InstanceCloseFail,
        87,
        (__int64)InstanceBlock,
        (const wchar_t *)((char *)InstanceBlock + InstanceBlock->InstanceNameOffset),
        InstanceBlock->InstanceId);
    return 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzq_EtwEventWriteTransfer(v4, (__int64)&InstanceCloseFail, 87, (__int64)&PerfNullGuid, 0LL, 0);
  return 87;
}

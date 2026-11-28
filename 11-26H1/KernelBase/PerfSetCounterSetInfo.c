/*
 * XREFs of PerfSetCounterSetInfo @ 0x1800915A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qjj_EtwEventWriteTransfer @ 0x1800906CC (McTemplateU0qjj_EtwEventWriteTransfer.c)
 *     PerfpAddCounterSet @ 0x180091368 (PerfpAddCounterSet.c)
 *     PerfpRegisterEventProvider @ 0x180091C00 (PerfpRegisterEventProvider.c)
 */

ULONG __stdcall PerfSetCounterSetInfo(HANDLE ProviderHandle, PPERF_COUNTERSET_INFO Template, ULONG TemplateSize)
{
  unsigned __int64 v3; // rbx
  __int64 v6; // rdx
  unsigned __int64 NumCounters; // rcx
  ULONG result; // eax
  ULONG v9; // ebx
  char *v10; // r9

  v3 = TemplateSize;
  PerfpRegisterEventProvider();
  if ( ProviderHandle
    && Template
    && (unsigned int)v3 >= 0x28
    && (NumCounters = Template->NumCounters, (unsigned int)(NumCounters - 1) <= 0x7FFFFFD)
    && (NumCounters = 32 * NumCounters + 40, v3 >= NumCounters) )
  {
    result = PerfpAddCounterSet((char *)ProviderHandle, Template);
    v9 = result;
    if ( !result )
      return result;
  }
  else
  {
    v9 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    v10 = (char *)&PerfNullGuid;
    if ( !Template )
      Template = (PPERF_COUNTERSET_INFO)&PerfNullGuid;
    if ( ProviderHandle )
      v10 = (char *)ProviderHandle + 16;
    McTemplateU0qjj_EtwEventWriteTransfer(NumCounters, v6, v9, (__int64)v10, (__int64)Template);
  }
  return v9;
}

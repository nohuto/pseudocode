/*
 * XREFs of NtQuerySystemInformation
 * Callers:
 *     AlpcpInitSystem
 *     HalpTimerConfigureQpcBypass
 * Callees:
 *     ExpQuerySystemInformation
 *     KeQueryPrimaryGroupThread
 */

NTSTATUS NtQuerySystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v5; // rdx
  ULONG v6; // r11d
  SYSTEM_INFORMATION_CLASS v7; // r10d
  unsigned int v8; // r8d
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int32 v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  bool v18; // zf
  __int32 v19; // ecx
  __int32 v20; // ecx
  __int32 v21; // ecx
  __int16 PrimaryGroupThread; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v6 = SystemInformationLength;
  PrimaryGroupThread = 0;
  v7 = SystemInformationClass;
  if ( SystemInformationClass > SystemProcessorPerformanceInformationEx )
  {
    v10 = SystemInformationClass - 180;
    if ( !v10 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v11 = v10 - 30;
    if ( !v11 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v13 = v12 - 11;
    if ( !v13 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v14 = v13 - 9;
    if ( !v14 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v15 = v14 - 7;
    if ( !v15 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v18 = v17 == 14;
    goto LABEL_21;
  }
  if ( SystemInformationClass == SystemProcessorPerformanceInformationEx )
  {
    goto LABEL_23;
  }
  if ( SystemInformationClass <= SystemProcessorIdleCycleTimeInformation )
  {
    if ( SystemInformationClass != SystemProcessorIdleCycleTimeInformation
      && SystemInformationClass != SystemInterruptInformation
      && SystemInformationClass != SystemProcessorPerformanceInformation
      && SystemInformationClass != SystemProcessorIdleInformation
      && SystemInformationClass != SystemProcessorPowerInformation )
    {
      if ( SystemInformationClass != SystemLogicalProcessorInformation )
      {
LABEL_10:
        v8 = 0;
        return ExpQuerySystemInformation(v7, v5, v8, (unsigned __int64)SystemInformation, v6, ReturnLength);
      }
LABEL_24:
      v5 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)&PrimaryGroupThread;
      v8 = 2;
      return ExpQuerySystemInformation(v7, v5, v8, (unsigned __int64)SystemInformation, v6, ReturnLength);
    }
LABEL_23:
    PrimaryGroupThread = KeQueryPrimaryGroupThread((__int64)KeGetCurrentThread());
    goto LABEL_24;
  }
  v19 = SystemInformationClass - 100;
  if ( !v19 )
  {
    goto LABEL_23;
  }
  v20 = v19 - 7;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( !v21 )
    {
      goto LABEL_23;
    }
    v18 = v21 == 13;
LABEL_21:
    if ( !v18 )
    {
      goto LABEL_10;
    }
  }
  return STATUS_INVALID_INFO_CLASS;
}

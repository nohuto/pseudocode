/*
 * XREFs of WPP_RECORDER_SF_qsLqss
 * Callers:
 *     ACPIBusAndFilterIrpEject
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 *     ACPIBusAndFilterIrpSetLock
 *     ACPIBusIrpCancelRemoveOrStopDevice
 *     ACPIBusIrpDeviceEnumerated
 *     ACPIBusIrpDeviceUsageNotification
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIBusIrpQueryRemoveOrStopDevice
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStartDeviceCompletion
 *     ACPIBusIrpStartDeviceWorker
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 *     ACPIBusIrpUnhandled
 *     ACPICMButtonStartCompletion
 *     ACPICMButtonStartWorker
 *     ACPIDockIrpQueryCapabilities
 *     ACPIDockIrpQueryDeviceRelations
 *     ACPIDockIrpQueryInterface
 *     ACPIDockIrpQueryPnpDeviceState
 *     ACPIDockIrpRemoveDevice
 *     ACPIEcStartDeviceCompletion
 *     ACPIEcStartDeviceWorker
 *     ACPIFanStartDevice
 *     ACPIFilterIrpDeviceEnumeratedCompletion
 *     ACPIFilterIrpDeviceUsageNotification
 *     ACPIFilterIrpDeviceUsageNotificationCompletion
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIFilterIrpQueryDeviceRelations
 *     ACPIFilterIrpQueryIdCompletion
 *     ACPIFilterIrpRemoveDevice
 *     ACPIFilterIrpStartDevice
 *     ACPIFilterIrpStartDeviceWorker
 *     ACPIFilterIrpStopDevice
 *     ACPIFilterIrpStopDeviceCompletion
 *     ACPIInternalDeviceQueryDeviceRelations
 *     ACPIProcessorContainerStartDeviceCompletion
 *     ACPIProcessorContainerStartDeviceWorker
 *     ACPIRootIrpCancelRemoveOrStopDevice
 *     ACPIRootIrpCompleteRoutine
 *     ACPIRootIrpQueryBusRelations
 *     ACPIRootIrpQueryCapabilities
 *     ACPIRootIrpQueryDeviceRelations
 *     ACPIRootIrpQueryInterface
 *     ACPIRootIrpQueryRemoveOrStopDevice
 *     ACPIRootIrpRemoveDevice
 *     ACPIRootIrpStartDevice
 *     ACPIRootIrpStopDevice
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsLqss(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        const char *a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  const char *v11; // rdi
  PVOID v12; // r11
  const char *v13; // rbp
  __int64 v14; // rbx
  const char *v15; // rsi
  unsigned int MessageNumber; // r13d
  unsigned __int64 v18; // r9
  ULONG v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  WPP_TRACE_CONTROL_BLOCK *v27; // r14
  __int64 v28; // r9
  __int64 v29; // r9
  const char *v30; // r11
  __int64 v31; // r8
  __int64 v32; // r8
  const char *v33; // r10
  __int64 v34; // rcx
  __int64 v35; // rcx
  const char *v36; // rdx

  v11 = a7;
  v12 = AutoLogContext;
  v13 = a10;
  v14 = -1LL;
  v15 = a11;
  MessageNumber = a4;
  v18 = (unsigned __int64)a3 >> 16;
  v20 = WPP_GLOBAL_Control[v18].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v20, (a3 - 1) & 0x1F) )
  {
    v27 = &WPP_GLOBAL_Control[v18];
    if ( v27->Level >= a2 )
    {
      if ( a11 )
      {
        v28 = -1LL;
        do
        {
          ++v28;
        }
        while ( a11[v28] );
        v29 = v28 + 1;
      }
      else
      {
        v29 = 5LL;
      }
      v30 = a11;
      if ( !a11 )
      {
        v30 = "NULL";
      }
      if ( a10 )
      {
        v31 = -1LL;
        do
        {
          ++v31;
        }
        while ( a10[v31] );
        v32 = v31 + 1;
      }
      else
      {
        v32 = 5LL;
      }
      v33 = a10;
      if ( !a10 )
      {
        v33 = "NULL";
      }
      if ( a7 )
      {
        v34 = -1LL;
        do
        {
          ++v34;
        }
        while ( a7[v34] );
        v35 = v34 + 1;
      }
      else
      {
        v35 = 5LL;
      }
      v36 = a7;
      if ( !a7 )
      {
        v36 = "NULL";
      }
      ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
        v27->Logger,
        43LL,
        MessageGuid,
        MessageNumber,
        &a6,
        8LL,
        v36,
        v35,
        &a8,
        4LL,
        &a9,
        8LL,
        v33,
        v32,
        v30,
        v29,
        0LL);
      v12 = AutoLogContext;
    }
  }
  if ( v15 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v15[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !v15 )
  {
    v15 = "NULL";
  }
  if ( v13 )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v13[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  if ( v11 )
  {
    do
    {
      ++v14;
    }
    while ( v11[v14] );
    v25 = v14 + 1;
  }
  else
  {
    v25 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           v12,
           a2,
           a3,
           MessageGuid,
           MessageNumber,
           &a6,
           8LL,
           v11,
           v25,
           &a8,
           4LL,
           &a9,
           8LL,
           v13,
           v24,
           v15,
           v22,
           0LL);
}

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
        USHORT MessageNumber,
        LPGUID MessageGuid,
        char a6,
        const char *a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  const char *v11; // rdi
  PVOID v12; // r15
  const char *v13; // rsi
  __int64 v14; // rbx
  const char *v15; // rbp
  __int64 v16; // r12
  unsigned __int64 v18; // r14
  ULONG v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  bool v24; // zf
  unsigned __int64 v26; // r11
  __int64 v27; // rax
  __int64 v28; // r15
  const char *v29; // r9
  __int64 v30; // rax
  __int64 v31; // r14
  const char *v32; // r8
  __int64 v33; // rax
  __int64 v34; // rcx
  const char *v35; // rdx
  UCHAR v37; // [rsp+D8h] [rbp+10h]
  USHORT v38; // [rsp+E8h] [rbp+20h]

  v38 = MessageNumber;
  v37 = a2;
  v11 = a11;
  v12 = AutoLogContext;
  v13 = a10;
  v14 = -1LL;
  v15 = a7;
  v16 = 5LL;
  v18 = (unsigned __int64)a3 >> 16;
  v19 = WPP_GLOBAL_Control[v18].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v19, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v26 = v18;
    if ( WPP_GLOBAL_Control[v18].Level >= a2 )
    {
      if ( a11 )
      {
        v27 = -1LL;
        do
        {
          v24 = a11[++v27] == 0;
        }
        while ( !v24 );
        v28 = v27 + 1;
      }
      else
      {
        v28 = 5LL;
      }
      v29 = a11;
      if ( !a11 )
      {
        v29 = "NULL";
      }
      if ( a10 )
      {
        v30 = -1LL;
        do
        {
          v24 = a10[++v30] == 0;
        }
        while ( !v24 );
        v31 = v30 + 1;
      }
      else
      {
        v31 = 5LL;
      }
      v32 = a10;
      if ( !a10 )
      {
        v32 = "NULL";
      }
      if ( a7 )
      {
        v33 = -1LL;
        do
        {
          v24 = a7[++v33] == 0;
        }
        while ( !v24 );
        v34 = v33 + 1;
      }
      else
      {
        v34 = 5LL;
      }
      v35 = a7;
      if ( !a7 )
      {
        v35 = "NULL";
      }
      ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
        WPP_GLOBAL_Control[v26].Logger,
        43LL,
        MessageGuid,
        v38,
        &a6,
        8LL,
        v35,
        v34,
        &a8,
        4LL,
        &a9,
        8LL,
        v32,
        v31,
        v29,
        v28,
        0LL);
      a2 = v37;
      MessageNumber = v38;
      v12 = AutoLogContext;
    }
  }
  if ( v11 )
  {
    v20 = -1LL;
    do
    {
      v24 = v11[++v20] == 0;
    }
    while ( !v24 );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( v13 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v13[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  v24 = v15 == 0LL;
  if ( v15 )
  {
    do
    {
      v24 = v15[++v14] == 0;
    }
    while ( !v24 );
    v16 = v14 + 1;
    v24 = v15 == 0LL;
  }
  if ( v24 )
  {
    v15 = "NULL";
  }
  return WppAutoLogTrace(
           v12,
           a2,
           a3,
           MessageGuid,
           MessageNumber,
           &a6,
           8LL,
           v15,
           v16,
           &a8,
           4LL,
           &a9,
           8LL,
           v13,
           v23,
           v11,
           v21,
           0LL);
}

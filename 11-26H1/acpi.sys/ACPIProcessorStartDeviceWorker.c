/*
 * XREFs of ACPIProcessorStartDeviceWorker
 * Callers:
 *     ACPIProcessorStartDevice
 * Callees:
 *     ACPICheckModuleStarted
 *     ACPIInternalEvaluateOST
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetDeviceInterface
 *     ACPIProcessorBuildBootApicIds
 *     ACPIProcessorBuildHiddenApicIds
 *     ACPIProcessorContainerLinkChildProcessor
 *     ACPIProcessorGetInitialApicId
 *     ACPIThermalAcquireCoolingInterfaces
 *     WPP_RECORDER_SF_ddqss
 *     WPP_RECORDER_SF_Dqss
 */

void __fastcall ACPIProcessorStartDeviceWorker(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r14
  __int64 DeviceExtension; // rax
  _IRP *v4; // r15
  __int64 v5; // rdi
  int InitialApicId; // ebx
  __int64 v7; // rdx
  __int64 i; // rdx
  __int64 v9; // rax
  const char *v10; // rsi
  const char *v11; // rdx
  const char *v12; // rcx
  __int64 v13; // r8
  int started; // ebx
  __int64 v15; // rcx
  const char *v16; // rax
  __int64 v17; // rcx
  USHORT NodeNumber; // [rsp+90h] [rbp+40h] BYREF
  unsigned int Data; // [rsp+98h] [rbp+48h] BYREF
  int v20; // [rsp+A0h] [rbp+50h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 32);
  Data = 0;
  NodeNumber = 0;
  v20 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)v1);
  v4 = *(_IRP **)(a1 + 40);
  v5 = DeviceExtension;
  if ( *((_QWORD *)AcpiInformation + 4) )
  {
    InitialApicId = ACPIProcessorGetInitialApicId(DeviceExtension, &Data);
    if ( InitialApicId < 0 )
    {
      goto LABEL_43;
    }
    *(_DWORD *)(v5 + 192) = Data;
    ExAcquireFastMutex(&AcpiProcessorStartupLock);
    if ( !AcpiBootProcessorApicIds && (InitialApicId = ACPIProcessorBuildBootApicIds(), InitialApicId < 0)
      || !AcpiHiddenProcessorApicIds && (InitialApicId = ACPIProcessorBuildHiddenApicIds(), InitialApicId < 0) )
    {
      ExReleaseFastMutex(&AcpiProcessorStartupLock);
      goto LABEL_43;
    }
    ExReleaseFastMutex(&AcpiProcessorStartupLock);
    v7 = 0LL;
    v20 = 0;
    while ( (unsigned int)v7 < AcpiBootProcessorCount )
    {
      if ( *(_DWORD *)(AcpiBootProcessorApicIds + 4 * v7) == Data )
      {
        goto LABEL_35;
      }
      v7 = (unsigned int)(v7 + 1);
      v20 = v7;
    }
    v20 = 0;
    for ( i = 0LL; (unsigned int)i < AcpiHiddenProcessorCount; v20 = i )
    {
      if ( *(_DWORD *)(AcpiHiddenProcessorApicIds + 4 * i) == Data )
      {
        goto LABEL_35;
      }
      i = (unsigned int)(i + 1);
    }
    v9 = *(_QWORD *)(v5 + 8);
    if ( (v9 & 0x4000) == 0 )
    {
      v10 = byte_140073290;
      v11 = byte_140073290;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v12 = *(const char **)(v5 + 608);
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(v5 + 616);
        }
      }
      else
      {
        v12 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0xDu,
          (GUID *)&WPP_753fe4d36662374399d7f9e30a1e6541_Traceguids,
          *(_DWORD *)(v5 + 196),
          Data,
          v5,
          v12,
          v11);
      }
      if ( IoGetDeviceNumaNode(v1, &NodeNumber) )
      {
        v13 = 0xFFFFLL;
        NodeNumber = -1;
      }
      else
      {
        v13 = NodeNumber;
      }
      started = KeStartDynamicProcessor(*(unsigned int *)(v5 + 196), Data, v13, (__int64)&v20);
      if ( started < 0 )
      {
        v15 = *(_QWORD *)(v5 + 8);
        if ( (v15 & 0x200000000000LL) != 0 )
        {
          v16 = *(const char **)(v5 + 608);
          if ( (v15 & 0x400000000000LL) != 0 )
          {
            v10 = *(const char **)(v5 + 616);
          }
        }
        else
        {
          v16 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0xEu,
            (GUID *)&WPP_753fe4d36662374399d7f9e30a1e6541_Traceguids,
            started,
            v5,
            v16,
            v10);
        }
      }
      ACPIInternalEvaluateOST(v5, 0, (started >> 31) & 0xA3);
    }
  }
  else
  {
    Data = -1;
  }
LABEL_35:
  ACPIThermalAcquireCoolingInterfaces(v5);
  if ( (*(_DWORD *)(v5 + 8) & 0x4000LL) == 0 )
  {
    InitialApicId = ACPIInternalSetDeviceInterface(v1, &GUID_DEVICE_PROCESSOR);
    if ( InitialApicId < 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_39;
  }
  InitialApicId = IoSetDevicePropertyData(v1, &DEVPKEY_Spare_Processor_Apic_Id, 0, 0, 7u, 4u, &Data);
  if ( InitialApicId >= 0 )
  {
LABEL_39:
    *(_DWORD *)(v5 + 368) = 2;
  }
  v17 = *(_QWORD *)(v5 + 792);
  if ( _bittest64((const signed __int64 *)(v17 + 8), 0x25u) )
  {
    ACPICheckModuleStarted(v17, InitialApicId);
  }
  ACPIProcessorContainerLinkChildProcessor((_QWORD *)v5);
LABEL_43:
  v4->IoStatus.Status = InitialApicId;
  IofCompleteRequest(v4, 0);
}

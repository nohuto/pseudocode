/*
 * XREFs of ACPIBusIrpStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     AcpiArblibCommitResources
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInitStartDevice
 *     ACPIInternalGetDeviceExtension
 *     ACPIModuleFilterStartResources
 *     ACPIQueryGedDeviceInterface
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddMmConfigRangeAsBootReserved
 *     PcisuppAcquirePciInterfaces
 *     WPP_RECORDER_SF_L
 */

int __fastcall ACPIBusIrpStartDevice(PDEVICE_OBJECT DeviceObject, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rsi
  __int64 DeviceExtension; // rbx
  __int64 v6; // rcx
  int result; // eax
  _QWORD *Pool2; // rcx
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *v9; // rcx
  _DRIVER_PROXY_EXTENSION *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  PVOID v13; // rax
  unsigned int v14; // edi
  __int64 v15; // r14
  __int64 v16; // rsi
  PCLIENT_ID ClientId; // [rsp+28h] [rbp-48h]
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *WorkerStartContext; // [rsp+30h] [rbp-40h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+C0h] [rbp+50h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = a2;
  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  v6 = *(unsigned int *)(DeviceExtension + 8);
  if ( (v6 & 0x2000000) == 0 )
  {
    goto LABEL_10;
  }
  result = PcisuppAcquirePciInterfaces(DeviceObject);
  if ( result < 0 )
  {
    return result;
  }
  if ( *(_QWORD *)(DeviceExtension + 296) )
  {
    goto LABEL_10;
  }
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 248), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 272), SynchronizationEvent, 0);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  if ( AcpiDriverProxyExtension )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'SpcA');
    if ( !Pool2 )
    {
      return -1073741670;
    }
    AcpiGetDriverProxyWrappedEndpoint(Pool2, (__int64)PciRootBusBiosMethodDispatcherOnResumeWorker);
    WorkerStartContext = v9;
    v10 = AcpiDriverProxyExtension;
    *(_QWORD *)(v11 + 8) = DeviceExtension;
    *(_DWORD *)(v11 + 40) = 2;
    *(_QWORD *)(v11 + 16) = 1LL;
    *(_BYTE *)(v11 + 24) = 0;
    *(_QWORD *)(v11 + 48) = DeviceExtension + 272;
    *(_QWORD *)(v11 + 56) = DeviceExtension + 248;
    result = IoDriverProxyCreateHotSwappableWorkerThread(
               v10,
               &ThreadHandle,
               0,
               &ObjectAttributes,
               0LL,
               0LL,
               WorkerStartContext);
  }
  else
  {
    result = PsCreateSystemThread(
               &ThreadHandle,
               0,
               &ObjectAttributes,
               0LL,
               0LL,
               (PKSTART_ROUTINE)PciRootBusBiosMethodDispatcherOnResume,
               (PVOID)DeviceExtension);
  }
  if ( result >= 0 )
  {
    Object = 0LL;
    ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    *(_QWORD *)(DeviceExtension + 296) = Object;
    ZwClose(ThreadHandle);
    v3 = a2;
LABEL_10:
    if ( _bittest64((const signed __int64 *)(DeviceExtension + 1008), 0x26u) )
    {
      v12 = ACPIQueryGedDeviceInterface((_QWORD *)DeviceExtension);
      if ( v12 < 0 )
      {
        v6 = (__int64)&WPP_RECORDER_INITIALIZED;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(ClientId) = v12;
          WPP_RECORDER_SF_L(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            8u,
            0x3Cu,
            (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
            ClientId);
        }
      }
    }
    if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) && *(_BYTE *)(DeviceExtension + 184) )
    {
      ACPIModuleFilterStartResources(v6, *(_QWORD *)(v2 + 8), *(_QWORD *)(v2 + 16));
      v13 = *(PVOID *)(v2 + 8);
      v14 = 0;
      Object = v13;
      while ( v14 < 3 )
      {
        v15 = v14;
        v16 = *(_QWORD *)(DeviceExtension + 8LL * v14 + 192);
        result = AcpiArblibCommitResources(v16, (unsigned __int8 *)v13);
        if ( result < 0 )
        {
          return result;
        }
        if ( *(_DWORD *)(v16 + 168) == 3 )
        {
          result = ArbAddInaccessibleAllocationRange(v16 + 136, *(struct _RTL_RANGE_LIST **)(v16 + 176));
          if ( result < 0 )
          {
            return result;
          }
          result = ArbAddMmConfigRangeAsBootReserved(v16 + 136, *(struct _RTL_RANGE_LIST **)(v16 + 176));
          if ( result < 0 )
          {
            return result;
          }
        }
        ++v14;
        *(_BYTE *)(*(_QWORD *)(DeviceExtension + 8 * v15 + 192) + 130LL) = 1;
        v13 = Object;
      }
      v3 = a2;
    }
    result = ACPIInitStartDevice(
               (ULONG_PTR)DeviceObject,
               v2,
               (void (__fastcall *)(__int64, __int64, __int64))ACPIBusIrpStartDeviceCompletion,
               v3,
               v3);
    if ( result >= 0 )
    {
      return 259;
    }
  }
  return result;
}

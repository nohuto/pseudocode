/*
 * XREFs of PiInitializeDevice
 * Callers:
 *     PiCMCreateDevice
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoDeleteDevice
 *     IopCreateRootEnumeratedDeviceObject
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PiDevCfgGetFailedInstallProblemStatus
 *     PipAllocateDeviceNode
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAllocateDeviceInstancePath
 *     PnpConcatenateUnicodeStrings
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpQueryAndSaveDeviceNodeCapabilities
 *     PnpSetPlugPlayEvent
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     PpDevNodeInsertIntoTree
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PsReferenceSiloContext
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 */

__int64 __fastcall PiInitializeDevice(UNICODE_STRING *a1)
{
  WCHAR *Pool2; // r12
  struct _KTHREAD *CurrentThread; // rax
  struct _DEVICE_OBJECT *v4; // rax
  struct _DEVICE_OBJECT *v5; // rsi
  unsigned __int16 *v6; // r14
  int DeviceInstancePath; // ebx
  int v8; // eax
  unsigned __int16 Length; // r15
  int RootEnumeratedDeviceObject; // eax
  int DeviceNode; // eax
  __int64 v13; // rdi
  __int16 v14; // ax
  int FailedInstallProblemStatus; // r8d
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int16 *v20; // [rsp+40h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-21h] BYREF
  PVOID SiloContext; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+58h] [rbp-11h] BYREF
  PVOID P; // [rsp+60h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-1h] BYREF
  int v27; // [rsp+D8h] [rbp+6Fh] BYREF
  int v28; // [rsp+E0h] [rbp+77h] BYREF
  int v29; // [rsp+E8h] [rbp+7Fh] BYREF

  v29 = 0;
  Pool2 = 0LL;
  v27 = 0;
  v28 = 0;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  P = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  Handle = 0LL;
  PpDevNodeLockTree(1);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v4 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)a1, 0x43706E50u);
  SiloContext = v4;
  v5 = v4;
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'CpnP');
    v6 = v20;
    DeviceInstancePath = 0;
LABEL_10:
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
    goto LABEL_11;
  }
  v8 = PnpUnicodeStringToWstr(&v20, 0LL, &a1->Length);
  v6 = v20;
  DeviceInstancePath = v8;
  if ( v8 < 0
    || (DeviceInstancePath = PiPnpRtlBeginOperation((__int64 **)&P), DeviceInstancePath < 0)
    || (DeviceInstancePath = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v6, 16, 0, 983103, 0, (__int64)&Handle, 0LL),
        DeviceInstancePath < 0) )
  {
LABEL_8:
    if ( v5 )
    {
      IoDeleteDevice(v5);
    }
    goto LABEL_10;
  }
  *(_DWORD *)&DestinationString.Length = 0;
  v27 = 512;
  DestinationString.Buffer = 0LL;
  Length = 0;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '  pP');
  if ( !Pool2 )
  {
    DeviceInstancePath = -1073741670;
    goto LABEL_8;
  }
  if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v6, (char *)Handle, 5, &v28, Pool2, &v27, 0) >= 0
    && v28 == 1
    && v27 )
  {
    if ( RtlInitUnicodeStringEx(&DestinationString, Pool2) >= 0 )
    {
      Length = DestinationString.Length;
    }
    else
    {
      *(_DWORD *)&DestinationString.Length = 0;
      Length = 0;
      DestinationString.Buffer = 0LL;
    }
  }
  RootEnumeratedDeviceObject = IopCreateRootEnumeratedDeviceObject((PDEVICE_OBJECT *)&SiloContext);
  v5 = (struct _DEVICE_OBJECT *)SiloContext;
  DeviceInstancePath = RootEnumeratedDeviceObject;
  if ( RootEnumeratedDeviceObject < 0 )
  {
    goto LABEL_8;
  }
  *((_DWORD *)SiloContext + 12) |= 0x1000u;
  DeviceNode = PipAllocateDeviceNode((__int64)v5, (__int64)&v23);
  v13 = v23;
  if ( !v23 )
  {
    if ( DeviceNode == -1073740946 )
    {
      DeviceNode = -1073741670;
    }
    DeviceInstancePath = DeviceNode;
    if ( DeviceNode >= 0 )
    {
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  PipSetDevNodeFlags(v23, 0x11u);
  PipSetDevNodeState(v13, 772);
  v27 = 4;
  if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v6, (char *)Handle, 11, &v28, (wchar_t *)&v29, &v27, 0) >= 0 )
  {
    if ( v28 == 4 && v27 == 4 )
    {
      v14 = v29;
    }
    else
    {
      v14 = 0;
      v29 = 0;
    }
    if ( (v14 & 0x20) != 0 )
    {
      FailedInstallProblemStatus = 0;
      v16 = 18;
LABEL_43:
      PipSetDevNodeProblem(v13, v16, FailedInstallProblemStatus);
      goto LABEL_44;
    }
    if ( (v14 & 0x2000) != 0 )
    {
      FailedInstallProblemStatus = 0;
      v16 = 16;
      goto LABEL_43;
    }
    if ( (v14 & 0x40) != 0 )
    {
      FailedInstallProblemStatus = PiDevCfgGetFailedInstallProblemStatus(v6, (char *)Handle);
      v16 = 28;
      goto LABEL_43;
    }
  }
LABEL_44:
  DeviceInstancePath = PnpAllocateDeviceInstancePath(v13, (unsigned int)a1->Length + 2);
  if ( DeviceInstancePath < 0 )
  {
    goto LABEL_8;
  }
  RtlCopyUnicodeString((PUNICODE_STRING)(v13 + 40), a1);
  if ( !Length || (int)PnpConcatenateUnicodeStrings((PUNICODE_STRING)(v13 + 56), &DestinationString) < 0 )
  {
    *(_DWORD *)(v13 + 56) = 0;
    *(_QWORD *)(v13 + 64) = 0LL;
  }
  DeviceInstancePath = PnpMapDeviceObjectToDeviceInstance(*(_QWORD *)(v13 + 32), v13 + 40);
  if ( DeviceInstancePath < 0 )
  {
    goto LABEL_8;
  }
  PpDevNodeInsertIntoTree((__int64)IopRootDeviceNode, v13);
  PsReferenceSiloContext(v5);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  PnpQueryAndSaveDeviceNodeCapabilities(v13);
  PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v17, *(unsigned __int16 **)(v13 + 48), 1);
  PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v18, *(unsigned __int16 **)(v13 + 48), 14);
  PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v19, *((unsigned __int16 **)IopRootDeviceNode + 6), 15);
  PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ENUMERATED, *(_QWORD **)(v13 + 32));
LABEL_11:
  PpDevNodeUnlockTree(1);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  if ( v6 )
  {
    PnpUnicodeStringToWstrFree(v6, (__int64)a1);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)DeviceInstancePath;
}

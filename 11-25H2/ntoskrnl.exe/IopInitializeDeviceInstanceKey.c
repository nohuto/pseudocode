/*
 * XREFs of IopInitializeDeviceInstanceKey
 * Callers:
 *     IopGetRootDevices
 * Callees:
 *     _CmGetDeviceRegProp
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoDeleteDevice
 *     IopCreateRootEnumeratedDeviceObject
 *     IopGetRegistryValue
 *     IopIsRootEnumeratedDeviceObjectActive
 *     memmove
 *     ObfDereferenceObject
 *     PiDevCfgGetFailedInstallProblemStatus
 *     PipAllocateDeviceNode
 *     PipClearDevNodeProblem
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAllocateDeviceInstancePath
 *     PnpClearDeviceTemporaryProperties
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpIsDeviceInstanceEnabled
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpQueryAndSaveDeviceNodeCapabilities
 *     PpDevCfgProcessDevice
 *     PpDevCfgProcessDeviceOperations
 *     PpDeviceRegistration
 *     PpDevNodeInsertIntoTree
 *     PsReferenceSiloContext
 *     RtlCopyUnicodeString
 */

__int64 __fastcall IopInitializeDeviceInstanceKey(HANDLE KeyHandle, PCUNICODE_STRING SourceString, __int64 a3)
{
  int v6; // ebx
  unsigned int v7; // ebx
  PVOID Pool2; // rax
  PVOID v9; // r14
  int v11; // ebx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  int RootEnumeratedDeviceObject; // r14d
  struct _DEVICE_OBJECT *v16; // r15
  struct _DEVICE_OBJECT *v17; // rcx
  char *v18; // rbx
  int DeviceRegProp; // eax
  __int16 v20; // ax
  int FailedInstallProblemStatus; // r8d
  int v22; // edx
  PVOID v23; // r12
  int v24; // r12d
  int v25; // eax
  PVOID v26; // r12
  int v27; // [rsp+40h] [rbp-20h] BYREF
  int v28; // [rsp+44h] [rbp-1Ch] BYREF
  PVOID P; // [rsp+48h] [rbp-18h] BYREF
  PVOID SiloContext; // [rsp+50h] [rbp-10h] BYREF
  PVOID v31; // [rsp+58h] [rbp-8h] BYREF
  int v32; // [rsp+B0h] [rbp+50h] BYREF
  int v33; // [rsp+B8h] [rbp+58h] BYREF

  P = 0LL;
  v33 = 0;
  v28 = 0;
  v31 = 0LL;
  if ( IopGetRegistryValue(KeyHandle, L"Phantom", 0, &P) >= 0 )
  {
    v11 = *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u ? *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) : 0;
    ExFreePoolWithTag(P, 0);
    if ( v11 )
    {
      return 1LL;
    }
  }
  v6 = *(_DWORD *)(a3 + 4);
  if ( *(_DWORD *)(a3 + 8) == v6 )
  {
    v7 = 8 * v6 + 1024;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'ddpP');
    v9 = Pool2;
    if ( !Pool2 )
    {
      *(_DWORD *)a3 = -1073741670;
      return 0LL;
    }
    memmove(Pool2, *(const void **)(a3 + 16), 8LL * *(unsigned int *)(a3 + 8));
    ExFreePoolWithTag(*(PVOID *)(a3 + 16), 0);
    *(_DWORD *)(a3 + 4) = v7 >> 3;
    *(_QWORD *)(a3 + 16) = v9;
  }
  v12 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)SourceString, 0x746C6644u);
  SiloContext = v12;
  if ( !v12 )
  {
    RootEnumeratedDeviceObject = IopCreateRootEnumeratedDeviceObject((PDEVICE_OBJECT *)&SiloContext);
    if ( RootEnumeratedDeviceObject >= 0 )
    {
      v16 = (struct _DEVICE_OBJECT *)SiloContext;
      v17 = (struct _DEVICE_OBJECT *)SiloContext;
      *((_DWORD *)SiloContext + 12) |= 0x1000u;
      v17->DeviceObjectExtension->ExtensionFlags |= 0x10u;
      if ( (unsigned int)PipAllocateDeviceNode(v17, (__int64)&v31) == -1073740946 || (v18 = (char *)v31) == 0LL )
      {
        IoDeleteDevice(v16);
        RootEnumeratedDeviceObject = -1073741670;
      }
      else
      {
        RootEnumeratedDeviceObject = PnpAllocateDeviceInstancePath((__int64)v31, (unsigned int)SourceString->Length + 2);
        if ( RootEnumeratedDeviceObject >= 0 )
        {
          RtlCopyUnicodeString((PUNICODE_STRING)(v18 + 40), SourceString);
          PipSetDevNodeFlags((__int64)v18, 0x11u);
          PipSetDevNodeState((__int64)v18, 772);
          PpDevNodeInsertIntoTree((__int64)IopRootDeviceNode, (__int64)v18);
          PsReferenceSiloContext(v16);
          v32 = 0;
          v27 = 4;
          DeviceRegProp = CmGetDeviceRegProp(
                            *(_QWORD **)&PiPnpRtlCtx,
                            *((const wchar_t **)v18 + 6),
                            KeyHandle,
                            11,
                            &v33,
                            (wchar_t *)&v32,
                            &v27,
                            0);
          if ( DeviceRegProp < 0 )
          {
            FailedInstallProblemStatus = -1073741275;
            if ( DeviceRegProp == -1073741275 )
            {
              v22 = 1;
              goto LABEL_38;
            }
          }
          else
          {
            if ( v33 == 4 && v27 == 4 )
            {
              v20 = v32;
            }
            else
            {
              v20 = 0;
              v32 = 0;
            }
            if ( (v20 & 0x20) != 0 )
            {
              FailedInstallProblemStatus = 0;
              v22 = 18;
LABEL_38:
              PipSetDevNodeProblem((__int64)v18, v22, FailedInstallProblemStatus);
              goto LABEL_39;
            }
            if ( (v20 & 0x2000) != 0 )
            {
              FailedInstallProblemStatus = 0;
              v22 = 16;
              goto LABEL_38;
            }
            if ( (v20 & 0x40) != 0 )
            {
              FailedInstallProblemStatus = PiDevCfgGetFailedInstallProblemStatus(
                                             *((unsigned __int16 **)v18 + 6),
                                             KeyHandle);
              v22 = 28;
              goto LABEL_38;
            }
          }
LABEL_39:
          if ( IopGetRegistryValue(KeyHandle, L"NoResourceAtInitTime", 0, &P) >= 0 )
          {
            v23 = P;
            if ( *((_DWORD *)P + 1) == 4
              && *((_DWORD *)P + 3) >= 4u
              && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
            {
              PipSetDevNodeFlags((__int64)v18, 0x100u);
            }
            ExFreePoolWithTag(v23, 0);
          }
          PnpQueryAndSaveDeviceNodeCapabilities((__int64)v18);
          if ( (*((_DWORD *)v18 + 140) & 0x4000) != 0
            && ((*((_DWORD *)v18 + 99) & 0x2000) == 0 || *((_DWORD *)v18 + 101) != 1) )
          {
            PipClearDevNodeProblem((__int64)v18);
            PipSetDevNodeProblem((__int64)v18, 29, 0);
          }
          v24 = *((_DWORD *)v18 + 99) & 0x6000;
          if ( PnpBootMode )
          {
            *((_DWORD *)v18 + 176) |= 0x1000u;
            v28 = 2;
          }
          PnpClearDeviceTemporaryProperties(*((unsigned __int16 **)v18 + 6), (__int64)KeyHandle);
          if ( (*((_DWORD *)v18 + 140) & 0x4000) == 0 && (v32 & 1) == 0 )
          {
            if ( v24 )
            {
              PpDevCfgProcessDevice((__int64)v18, KeyHandle, v28);
            }
            else
            {
              PpDevCfgProcessDeviceOperations((__int64)v18, KeyHandle);
            }
          }
          if ( (*((_DWORD *)v18 + 99) & 0x2000) == 0 || (v25 = *((_DWORD *)v18 + 101), v25 != 22) && v25 != 29 )
          {
            if ( !(unsigned int)PnpIsDeviceInstanceEnabled(KeyHandle, (unsigned __int16 *)v18 + 20, 1) )
            {
              PipClearDevNodeProblem((__int64)v18);
              PipSetDevNodeProblem((__int64)v18, 22, 0);
            }
          }
          PpDeviceRegistration((unsigned __int16 *)v18 + 20, 1, (UNICODE_STRING *)(v18 + 56), 0);
          PnpMapDeviceObjectToDeviceInstance(*((_QWORD *)v18 + 4), (__int64)(v18 + 40));
          v31 = 0LL;
          if ( (int)PnpGetDeviceResourcesFromRegistry(v16, 0, 4, &v31, &v28) >= 0 )
          {
            v26 = v31;
            if ( v31 )
            {
              if ( (int)guard_dispatch_icall_no_overrides(4LL, *((_QWORD *)v18 + 4), v31) >= 0 )
              {
                PipSetDevNodeFlags((__int64)v18, 0x40u);
              }
              ExFreePoolWithTag(v26, 0);
            }
          }
          PsReferenceSiloContext(v16);
          *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL * *(unsigned int *)(a3 + 8)) = v16;
          goto LABEL_20;
        }
        IoDeleteDevice(v16);
      }
    }
    *(_DWORD *)a3 = RootEnumeratedDeviceObject;
    return 0LL;
  }
  if ( !IopIsRootEnumeratedDeviceObjectActive((__int64)v12) )
  {
    ObfDereferenceObject(v14);
    return 1LL;
  }
  *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL * *(unsigned int *)(a3 + 8)) = v13;
LABEL_20:
  ++*(_DWORD *)(a3 + 8);
  return 1LL;
}

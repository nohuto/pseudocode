/*
 * XREFs of PiControlGetPropertyData
 * Callers:
 *     <none>
 * Callees:
 *     _CmGetDeviceRegProp
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoGetDeviceProperty
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PiControlCopyUserModeCallersBuffer
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlGetDevicePowerData
 *     PiControlGetDeviceStack
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpGetDeviceDependencyList
 *     PpHotSwapGetDevnodeRemovalPolicy
 */

__int64 __fastcall PiControlGetPropertyData(__int64 a1, unsigned __int16 *a2, __int64 a3, char a4)
{
  unsigned int v4; // ecx
  wchar_t *Pool2; // rdi
  const void *v8; // rbx
  unsigned int v9; // esi
  struct _KTHREAD *CurrentThread; // rax
  struct _DEVICE_OBJECT *v11; // r13
  __int64 v12; // rdx
  __int64 DeviceNode; // rbx
  unsigned int *v14; // rsi
  unsigned int v15; // r14d
  unsigned int v16; // eax
  unsigned int v17; // eax
  DEVICE_REGISTRY_PROPERTY v18; // edx
  int DeviceStack; // eax
  int DeviceDependencyList; // ebx
  PVOID v22; // rax
  char *v23; // rcx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  int v36; // edx
  unsigned int v37; // edx
  int DeviceRegProp; // eax
  PVOID P[2]; // [rsp+40h] [rbp-10h] BYREF
  int v40; // [rsp+88h] [rbp+38h] BYREF

  v4 = *a2;
  Pool2 = 0LL;
  v40 = 0;
  *(_OWORD *)P = 0LL;
  WORD1(P[0]) = v4;
  LOWORD(P[0]) = v4;
  if ( (unsigned __int16)(v4 - 1) <= 0x18Fu && (v4 & 1) == 0 )
  {
    v8 = (const void *)*((_QWORD *)a2 + 1);
    v9 = v4;
    if ( !a4 )
    {
      P[1] = *((PVOID *)a2 + 1);
LABEL_5:
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
      v11 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)P, 0x43706E50u);
      PiControlFreeUserModeCallersBuffer(a4, P[1]);
      if ( !v11 || (DeviceNode = (__int64)v11->DeviceObjectExtension->DeviceNode) == 0 )
      {
        DeviceDependencyList = -1073741810;
        goto LABEL_20;
      }
      if ( (unsigned int)(*(_DWORD *)(DeviceNode + 300) - 789) <= 1 )
      {
        DeviceDependencyList = -1073741738;
        goto LABEL_20;
      }
      v14 = (unsigned int *)(a2 + 16);
      v15 = *((_DWORD *)a2 + 8);
      if ( v15 )
      {
        if ( a4 )
        {
          Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, *((unsigned int *)a2 + 8), '  pP');
          if ( !Pool2 )
          {
            DeviceDependencyList = -1073741670;
            goto LABEL_20;
          }
        }
        else
        {
          Pool2 = (wchar_t *)*((_QWORD *)a2 + 3);
        }
      }
      v16 = *((_DWORD *)a2 + 4);
      if ( v16 > 8 )
      {
        v28 = v16 - 10;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( !v29 )
          {
            v18 = DevicePropertyInstallState;
            goto LABEL_15;
          }
          v30 = v29 - 2;
          if ( !v30 )
          {
            *v14 = 4;
            if ( v15 < 4 )
            {
              DeviceDependencyList = -1073741789;
              goto LABEL_20;
            }
            v31 = *(_DWORD *)(DeviceNode + 684);
            DeviceDependencyList = 0;
            *(_DWORD *)Pool2 = v31;
            goto LABEL_18;
          }
          v34 = v30 - 1;
          if ( !v34 )
          {
            DeviceStack = PiControlGetDeviceStack(DeviceNode, v15, Pool2, (unsigned int *)a2 + 8);
            goto LABEL_16;
          }
          v35 = v34 - 1;
          if ( v35 )
          {
            if ( v35 != 1 )
            {
              goto LABEL_78;
            }
            v36 = 1;
          }
          else
          {
            v36 = 0;
          }
          DeviceDependencyList = PnpGetDeviceDependencyList(DeviceNode, v36, Pool2, v15 >> 1, (unsigned int *)a2 + 8);
          v37 = 2 * *v14;
          *v14 = v37;
          if ( (int)(DeviceDependencyList + 0x80000000) >= 0 && DeviceDependencyList != -1073741789 )
          {
            goto LABEL_20;
          }
          if ( v37 <= 2 )
          {
            *v14 = 0;
            DeviceDependencyList = -1073741772;
          }
        }
        else
        {
          if ( v15 < 4 )
          {
            DeviceDependencyList = -1073741789;
          }
          else
          {
            PpHotSwapGetDevnodeRemovalPolicy(DeviceNode, 0, (unsigned int *)Pool2);
            DeviceDependencyList = 0;
          }
          *v14 = 4;
        }
      }
      else
      {
        if ( v16 == 8 )
        {
          v18 = DevicePropertyAddress;
          goto LABEL_15;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          v18 = DevicePropertyPhysicalDeviceObjectName;
LABEL_15:
          DeviceStack = IoGetDeviceProperty(v11, v18, v15, Pool2, (PULONG)a2 + 8);
LABEL_16:
          DeviceDependencyList = DeviceStack;
          goto LABEL_17;
        }
        v25 = v17 - 1;
        if ( !v25 )
        {
          v18 = DevicePropertyBusTypeGuid;
          goto LABEL_15;
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          v18 = DevicePropertyLegacyBusType;
          goto LABEL_15;
        }
        v27 = v26 - 1;
        if ( !v27 )
        {
          v18 = DevicePropertyBusNumber;
          goto LABEL_15;
        }
        v32 = v27 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( !v33 )
          {
            v18 = DevicePropertyRemovalPolicy;
            goto LABEL_15;
          }
          if ( v33 == 1 )
          {
            DeviceRegProp = CmGetDeviceRegProp(
                              *(_QWORD **)&PiPnpRtlCtx,
                              *(unsigned __int16 **)(DeviceNode + 48),
                              0LL,
                              34,
                              &v40,
                              Pool2,
                              (int *)a2 + 8,
                              0);
            DeviceDependencyList = DeviceRegProp;
            if ( DeviceRegProp < 0 )
            {
              if ( DeviceRegProp != -1073741275 )
              {
                goto LABEL_20;
              }
              DeviceDependencyList = -1073741772;
              goto LABEL_17;
            }
            if ( v40 != 4 )
            {
              DeviceDependencyList = -1073741584;
              goto LABEL_20;
            }
LABEL_18:
            if ( a4 )
            {
              if ( v15 )
              {
                v23 = (char *)*((_QWORD *)a2 + 3);
                if ( v23 )
                {
                  v24 = PiControlCopyUserModeCallersBuffer(v23, Pool2, v15, 1, a4, 0);
                  if ( v24 < 0 )
                  {
                    DeviceDependencyList = v24;
                  }
                }
              }
              else
              {
                *((_QWORD *)a2 + 3) = 0LL;
              }
            }
            else
            {
              *((_QWORD *)a2 + 3) = Pool2;
            }
            goto LABEL_20;
          }
LABEL_78:
          DeviceDependencyList = -1073741811;
          goto LABEL_20;
        }
        DeviceDependencyList = PiControlGetDevicePowerData(DeviceNode, v12, v15, Pool2, (_DWORD *)a2 + 8);
        if ( DeviceDependencyList == -2147483643 )
        {
          DeviceDependencyList = -1073741789;
        }
      }
LABEL_17:
      if ( DeviceDependencyList >= 0 )
      {
        goto LABEL_18;
      }
LABEL_20:
      ExReleaseResourceLite(&IopDeviceTreeLock);
      KeLeaveCriticalRegion();
      if ( v11 )
      {
        ObfDereferenceObjectWithTag(v11, 'CpnP');
      }
      PiControlFreeUserModeCallersBuffer(a4, Pool2);
      return (unsigned int)DeviceDependencyList;
    }
    v22 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, '  pP');
    P[1] = v22;
    if ( v22 )
    {
      DeviceDependencyList = PiControlCopyUserModeCallersBuffer((char *)v22, v8, v9, 2, a4, 1);
      if ( DeviceDependencyList >= 0 )
      {
        goto LABEL_5;
      }
      ExFreePoolWithTag(P[1], 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
    return (unsigned int)DeviceDependencyList;
  }
  return 3221225485LL;
}

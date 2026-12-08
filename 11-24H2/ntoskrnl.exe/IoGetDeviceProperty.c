/*
 * XREFs of IoGetDeviceProperty
 * Callers:
 *     ArbQueryConflict
 *     ArbShareDriverExclusive
 *     HalpDmaGetReservedRegionsForDeviceResources
 *     IoGetDmaAdapter
 *     IopIsPciRootBus
 *     IopProcessSetInterfaceState
 *     IopQueryDeviceHardwareIdForPdcTask
 *     IoWMISuggestInstanceName
 *     KseDsCallbackHookAddDevice
 *     PiControlGetPropertyData
 *     PiRebalanceOptOut
 *     PopDiagQueryDevicePropertyString
 *     PopGenerateDeviceFriendlyName
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterTargetDeviceProtection
 *     PopWakeSourceGetDeviceProperty
 *     PoStoreRequester
 *     SshpGenerateDeviceFriendlyName
 *     SshpGenerateDeviceVerboseDescription
 *     VfIsPCIBus
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memmove
 *     memset_0
 *     ObQueryNameStringMode
 *     PiGetDeviceRegistryProperty
 *     PiGetDeviceRegProperty
 *     PnpBusTypeGuidGet
 *     PnpDetermineResourceListSize
 *     PpHotSwapGetDevnodeRemovalPolicy
 *     PpIrpQueryCapabilities
 *     PpvUtilFailDriver
 */

NTSTATUS __stdcall IoGetDeviceProperty(
        PDEVICE_OBJECT DeviceObject,
        DEVICE_REGISTRY_PROPERTY DeviceProperty,
        ULONG BufferLength,
        PVOID PropertyBuffer,
        PULONG ResultLength)
{
  __int16 v5; // bx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  PVOID DeviceNode; // rsi
  unsigned int v13; // ebx
  int v14; // edi
  int v15; // r15d
  NTSTATUS DeviceRegProperty; // ebx
  bool v17; // zf
  const void **Pool2; // rax
  const void **v20; // rdi
  int NameStringMode; // eax
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  int v31; // eax
  int v32; // eax
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  int v35; // eax
  ULONG v36; // eax
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  struct _CM_RESOURCE_LIST *v39; // rcx
  ULONG v40; // eax
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  struct _CM_RESOURCE_LIST *v43; // rcx
  struct _CM_RESOURCE_LIST *v44; // rbx
  __int64 v45; // rdi
  unsigned int v46; // r15d
  ULONG *v47; // rdx
  ULONG v48; // eax
  unsigned int v49; // [rsp+40h] [rbp-61h] BYREF
  int v50; // [rsp+44h] [rbp-5Dh] BYREF
  int v51; // [rsp+48h] [rbp-59h] BYREF
  struct _FILE_OBJECT *v52; // [rsp+50h] [rbp-51h]
  __int128 v53; // [rsp+58h] [rbp-49h] BYREF
  int v54; // [rsp+70h] [rbp-31h] BYREF
  int v55; // [rsp+78h] [rbp-29h]
  const void *retaddr; // [rsp+F8h] [rbp+57h]

  v5 = DeviceProperty;
  v52 = (struct _FILE_OBJECT *)DeviceObject;
  v53 = 0LL;
  memset_0(&v54, 0, 0x40uLL);
  v11 = v5 & 0xFFF;
  v51 = 0;
  v50 = 0;
  *ResultLength = 0;
  if ( !DeviceObject )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (*((_DWORD *)DeviceNode + 99) & 0x20000) != 0 )
  {
    if ( v11 != 18 && (v11 != 15 || !DeviceNode) )
    {
      PpvUtilFailDriver(2LL, retaddr, DeviceObject, 0LL);
    }
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( v11 <= 0xB )
  {
    if ( v11 != 11 )
    {
      if ( v11 == 5 )
      {
        v15 = 8;
      }
      else
      {
        if ( v11 <= 5 )
        {
          if ( !v11 )
          {
            v14 = 1;
            v15 = 1;
            goto LABEL_11;
          }
          v13 = v11 - 1;
          if ( !v13 )
          {
            v14 = 7;
            v15 = 2;
            goto LABEL_11;
          }
          v37 = v13 - 1;
          if ( !v37 )
          {
            v14 = 7;
            v15 = 3;
LABEL_11:
            if ( *((_QWORD *)DeviceNode + 6) )
            {
              *ResultLength = BufferLength;
              DeviceRegProperty = PiGetDeviceRegProperty(
                                    *((unsigned __int16 **)DeviceNode + 6),
                                    0LL,
                                    v14,
                                    v15,
                                    PropertyBuffer,
                                    ResultLength);
              v17 = DeviceRegProperty == STATUS_NOT_FOUND;
              goto LABEL_13;
            }
            return STATUS_INVALID_DEVICE_REQUEST;
          }
          v38 = v37 - 1;
          if ( !v38 )
          {
            *ResultLength = BufferLength;
            return PiGetDeviceRegistryProperty(
                     (__int64)DeviceObject,
                     0LL,
                     v9,
                     v10,
                     (WCHAR *)PropertyBuffer,
                     ResultLength);
          }
          if ( v38 == 1 )
          {
            v39 = (struct _CM_RESOURCE_LIST *)*((_QWORD *)DeviceNode + 69);
            if ( v39 )
            {
              v40 = PnpDetermineResourceListSize(v39);
              *ResultLength = v40;
              if ( v40 <= BufferLength )
              {
                memmove(PropertyBuffer, *((const void **)DeviceNode + 69), v40);
                return 0;
              }
              return STATUS_BUFFER_TOO_SMALL;
            }
            return 0;
          }
          return STATUS_INVALID_PARAMETER_2;
        }
        v26 = v11 - 6;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            v33 = v27 - 1;
            if ( v33 )
            {
              v34 = v33 - 1;
              if ( v34 )
              {
                if ( v34 != 1 )
                {
                  return STATUS_INVALID_PARAMETER_2;
                }
                v15 = 14;
              }
              else
              {
                v15 = 13;
              }
            }
            else
            {
              v15 = 12;
            }
          }
          else
          {
            v15 = 10;
          }
        }
        else
        {
          v15 = 9;
        }
      }
LABEL_21:
      v14 = 1;
      goto LABEL_11;
    }
    v49 = BufferLength + 16;
    Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, BufferLength + 16, 'oipP');
    v20 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    NameStringMode = ObQueryNameStringMode(v52, (__int64)Pool2, v49, ResultLength, 0);
    DeviceRegProperty = NameStringMode;
    if ( NameStringMode == -1073741820 )
    {
      DeviceRegProperty = STATUS_BUFFER_TOO_SMALL;
    }
    else if ( NameStringMode >= 0 )
    {
      v35 = *(unsigned __int16 *)v20;
      if ( (_WORD)v35 )
      {
        v36 = v35 + 2;
        *ResultLength = v36;
        if ( v36 > BufferLength )
        {
          DeviceRegProperty = STATUS_BUFFER_TOO_SMALL;
        }
        else
        {
          memmove(PropertyBuffer, v20[1], *(unsigned __int16 *)v20);
          *(_WORD *)((char *)PropertyBuffer + *(unsigned __int16 *)v20) = 0;
        }
      }
      else
      {
        *ResultLength = 0;
      }
      goto LABEL_26;
    }
    *ResultLength -= 16;
LABEL_26:
    ExFreePoolWithTag(v20, 0);
    return DeviceRegProperty;
  }
  v15 = 17;
  if ( v11 <= 0x11 )
  {
    if ( v11 == 17 )
    {
      v14 = 4;
      goto LABEL_11;
    }
    v22 = v11 - 12;
    if ( !v22 )
    {
      DeviceRegProperty = PnpBusTypeGuidGet(*((_WORD *)DeviceNode + 232), &v53);
      if ( DeviceRegProperty < 0 )
      {
        return DeviceRegProperty;
      }
      *ResultLength = 16;
      if ( BufferLength >= 0x10 )
      {
        *(_OWORD *)PropertyBuffer = v53;
        return DeviceRegProperty;
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      if ( *((_DWORD *)DeviceNode + 114) == -1 )
      {
        return STATUS_OBJECT_NAME_NOT_FOUND;
      }
      *ResultLength = 4;
      if ( BufferLength < 4 )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      v25 = *((_DWORD *)DeviceNode + 114);
LABEL_33:
      *(_DWORD *)PropertyBuffer = v25;
      return 0;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      if ( *((int *)DeviceNode + 115) < 0 )
      {
        return STATUS_OBJECT_NAME_NOT_FOUND;
      }
      *ResultLength = 4;
      if ( BufferLength < 4 )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      v25 = *((_DWORD *)DeviceNode + 115);
      goto LABEL_33;
    }
    v30 = v24 - 1;
    if ( !v30 )
    {
      v15 = 23;
      goto LABEL_21;
    }
    if ( v30 != 1 )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
    if ( (int)PpIrpQueryCapabilities(DeviceObject, &v54) < 0 )
    {
      return STATUS_OBJECT_NAME_NOT_FOUND;
    }
    v31 = v55;
    if ( v55 == -1 )
    {
      return STATUS_OBJECT_NAME_NOT_FOUND;
    }
    *ResultLength = 4;
    if ( BufferLength < 4 )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    *(_DWORD *)PropertyBuffer = v31;
    return 0;
  }
  v28 = v11 - 18;
  if ( v28 )
  {
    v29 = v28 - 1;
    if ( !v29 )
    {
      *ResultLength = 4;
      if ( BufferLength < 4 )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      PpHotSwapGetDevnodeRemovalPolicy((__int64)DeviceNode, 1, (unsigned int *)PropertyBuffer);
      return 0;
    }
    v41 = v29 - 1;
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( v42 )
      {
        if ( v42 != 1 )
        {
          return STATUS_INVALID_PARAMETER_2;
        }
        v15 = 37;
        goto LABEL_21;
      }
      ExAcquireFastMutex(&PiResourceListLock);
      v43 = (struct _CM_RESOURCE_LIST *)*((_QWORD *)DeviceNode + 52);
      if ( !v43 || (v44 = (struct _CM_RESOURCE_LIST *)*((_QWORD *)DeviceNode + 53)) == 0LL )
      {
        *ResultLength = 0;
        DeviceRegProperty = 0;
LABEL_119:
        KeReleaseGuardedMutex(&PiResourceListLock);
        return DeviceRegProperty;
      }
      v45 = (unsigned int)PnpDetermineResourceListSize(v43);
      v46 = PnpDetermineResourceListSize(v44);
      *ResultLength = v46 + v45;
      if ( v46 + (unsigned int)v45 <= BufferLength )
      {
        memmove(PropertyBuffer, *((const void **)DeviceNode + 52), (unsigned int)v45);
        memmove((char *)PropertyBuffer + v45, *((const void **)DeviceNode + 53), v46);
LABEL_118:
        DeviceRegProperty = 0;
        goto LABEL_119;
      }
    }
    else
    {
      ExAcquireFastMutex(&PiResourceListLock);
      v47 = (ULONG *)*((_QWORD *)DeviceNode + 55);
      if ( !v47 )
      {
        *ResultLength = 0;
        goto LABEL_118;
      }
      v48 = *v47;
      *ResultLength = *v47;
      if ( v48 <= BufferLength )
      {
        memmove(PropertyBuffer, v47, *v47);
        goto LABEL_118;
      }
    }
    DeviceRegProperty = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_119;
  }
  if ( DeviceNode == IopRootDeviceNode )
  {
    v32 = 0;
    DeviceRegProperty = 0;
LABEL_67:
    *ResultLength = 4;
    if ( BufferLength >= 4 )
    {
      *(_DWORD *)PropertyBuffer = v32;
      return DeviceRegProperty;
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( !*((_QWORD *)DeviceNode + 6) )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  while ( 1 )
  {
    v49 = 4;
    DeviceRegProperty = CmGetDeviceRegProp(
                          *(_QWORD **)&PiPnpRtlCtx,
                          *((unsigned __int16 **)DeviceNode + 6),
                          0LL,
                          11,
                          &v50,
                          (wchar_t *)&v51,
                          (int *)&v49,
                          0);
    if ( DeviceRegProperty < 0 || v50 != 4 || v49 != 4 )
    {
      break;
    }
    if ( (v51 & 0x20) != 0 )
    {
      v32 = 1;
    }
    else if ( (v51 & 0x40) != 0 )
    {
      v32 = 2;
    }
    else
    {
      v32 = (v51 & 0x400) != 0 ? 3 : 0;
    }
    DeviceNode = (PVOID)*((_QWORD *)DeviceNode + 2);
    if ( v32 || DeviceNode == IopRootDeviceNode )
    {
      goto LABEL_67;
    }
  }
  v32 = 2;
  if ( DeviceRegProperty >= 0 )
  {
    goto LABEL_67;
  }
  if ( DeviceRegProperty == STATUS_NOT_FOUND )
  {
    return STATUS_OBJECT_NAME_NOT_FOUND;
  }
  v17 = DeviceRegProperty == STATUS_NO_SUCH_DEVICE;
LABEL_13:
  if ( v17 )
  {
    return STATUS_OBJECT_NAME_NOT_FOUND;
  }
  return DeviceRegProperty;
}

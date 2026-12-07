/*
 * XREFs of IoReportDetectedDevice
 * Callers:
 *     HalpDriverEntry
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDevice
 *     _CmOpenDeviceRegKey
 *     _CmSetDeviceRegProp
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoDeleteDevice
 *     IopCreateLegacyDeviceIds
 *     IopCreateRootEnumeratedDeviceObject
 *     IopDoDeferredSetInterfaceState
 *     IopDuplicateDetection
 *     IopGetOriginalServiceName
 *     IopGetRootDeviceId
 *     IopIsReportedAlready
 *     IopWriteAllocatedResourcesToRegistry
 *     IoReportResourceUsageInternal
 *     KeLeaveCriticalRegion
 *     memmove
 *     ObfDereferenceObject
 *     PipAllocateDeviceNode
 *     PipAreDriversLoaded
 *     PipClearDevNodeProblem
 *     PipIsDevNodeDNStarted
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAllocateDeviceInstancePath
 *     PnpCleanupDeviceRegistryValues
 *     PnpDetermineResourceListSize
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDeviceObjectToDeviceInstance
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpSetRegistryDword
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     PpDeviceRegistration
 *     PpDevNodeInsertIntoTree
 *     PpDevNodeLockTree
 *     PpDevNodeRemoveFromTree
 *     PpDevNodeUnlockTree
 *     PsReferenceSiloContext
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeString
 *     RtlStringCbLengthW
 *     RtlStringCchPrintfExW
 *     RtlUpcaseUnicodeString
 *     ZwClose
 *     ZwDeleteKey
 *     ZwSetValueKey
 */

NTSTATUS __stdcall IoReportDetectedDevice(
        PDRIVER_OBJECT DriverObject,
        INTERFACE_TYPE LegacyBusType,
        ULONG BusNumber,
        ULONG SlotNumber,
        PCM_RESOURCE_LIST ResourceList,
        PIO_RESOURCE_REQUIREMENTS_LIST ResourceRequirements,
        BOOLEAN ResourceAssigned,
        PDEVICE_OBJECT *DeviceObject)
{
  PDRIVER_EXTENSION DriverExtension; // r15
  UNICODE_STRING *p_ServiceKeyName; // r15
  PDEVICE_OBJECT v13; // rax
  PVOID DeviceNode; // rdi
  NTSTATUS result; // eax
  wchar_t *Buffer; // rdx
  wchar_t *i; // rcx
  __int16 v18; // ax
  UNICODE_STRING *v19; // rcx
  int appended; // ebx
  int v21; // eax
  int v22; // r13d
  struct _KTHREAD *CurrentThread; // rax
  __int64 v24; // rdi
  unsigned __int16 Length; // cx
  size_t v26; // r12
  wchar_t *v27; // rax
  signed __int64 v28; // rcx
  __int16 v29; // cx
  _QWORD *v30; // rax
  struct _DEVICE_OBJECT *v31; // r12
  PVOID v32; // rcx
  int v33; // eax
  PVOID Pool2; // rax
  int v35; // r8d
  int v36; // edx
  __int64 v37; // rcx
  int DeviceInstancePath; // eax
  NTSTATUS v39; // eax
  int v40; // r8d
  int v41; // edx
  int v42; // eax
  wchar_t *v43; // r13
  PDRIVER_OBJECT v44; // rbx
  bool v45; // zf
  UNICODE_STRING *v46; // rbx
  int LegacyDeviceIds; // eax
  unsigned int v48; // eax
  int v49; // ecx
  _DWORD *v50; // r15
  HANDLE v51; // rbx
  ULONG v52; // eax
  HANDLE v53; // rbx
  ULONG v54; // eax
  unsigned int v55; // ebx
  _DWORD *v56; // rax
  _DWORD *v57; // rsi
  struct _DRIVER_OBJECT *v58; // r8
  void *v59; // rdx
  int Data; // [rsp+20h] [rbp-E0h]
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+30h] [rbp-D0h]
  int v63; // [rsp+38h] [rbp-C8h]
  int v64; // [rsp+40h] [rbp-C0h]
  char v65; // [rsp+50h] [rbp-B0h] BYREF
  char v66; // [rsp+51h] [rbp-AFh] BYREF
  char v67; // [rsp+52h] [rbp-AEh] BYREF
  char v68; // [rsp+53h] [rbp-ADh]
  unsigned int cbMax[3]; // [rsp+54h] [rbp-ACh] BYREF
  BOOL v70; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING Destination; // [rsp+68h] [rbp-98h] BYREF
  __int64 v72; // [rsp+78h] [rbp-88h] BYREF
  int v73; // [rsp+80h] [rbp-80h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp-78h] BYREF
  HANDLE v75; // [rsp+90h] [rbp-70h] BYREF
  PVOID SiloContext; // [rsp+98h] [rbp-68h] BYREF
  int v77; // [rsp+A0h] [rbp-60h]
  PDRIVER_OBJECT v78; // [rsp+A8h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+C0h] [rbp-40h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+C8h] [rbp-38h] BYREF
  size_t pcbLength; // [rsp+D0h] [rbp-30h] BYREF
  PVOID v83; // [rsp+D8h] [rbp-28h]
  PVOID P; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v85; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v86; // [rsp+F8h] [rbp-8h] BYREF
  PDEVICE_OBJECT *v87; // [rsp+108h] [rbp+8h]
  wchar_t pszDest[200]; // [rsp+110h] [rbp+10h] BYREF

  DriverExtension = DriverObject->DriverExtension;
  v83 = ResourceRequirements;
  p_ServiceKeyName = &DriverExtension->ServiceKeyName;
  v87 = DeviceObject;
  v78 = DriverObject;
  v66 = 0;
  v13 = *DeviceObject;
  *(_QWORD *)&Destination.Length = 26214400LL;
  DeviceNode = 0LL;
  psz = 0LL;
  memset(cbMax, 0, sizeof(cbMax));
  pcbLength = 0LL;
  v73 = 0;
  v75 = 0LL;
  v65 = 0;
  v72 = 0LL;
  v70 = 0;
  Destination.Buffer = pszDest;
  KeyHandle = 0LL;
  v68 = 0;
  SiloContext = 0LL;
  P = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  if ( v13 )
  {
    DeviceNode = v13->DeviceObjectExtension->DeviceNode;
    v72 = (__int64)DeviceNode;
    if ( !DeviceNode )
    {
      return STATUS_INVALID_PARAMETER_8;
    }
LABEL_13:
    appended = PiPnpRtlBeginOperation((__int64 **)&P);
    if ( appended >= 0 )
    {
      PpDevNodeLockTree(1);
      if ( DeviceNode || (v78->Flags & 4) != 0 )
      {
        v22 = 0;
      }
      else
      {
        v21 = IopDuplicateDetection(LegacyBusType, BusNumber, SlotNumber, &v72);
        v22 = 0;
        appended = v21;
        if ( v21 >= 0 )
        {
          v70 = v72 != 0;
        }
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      v24 = v72;
      if ( v72 )
      {
LABEL_90:
        if ( v70 )
        {
          if ( (unsigned int)PipAreDriversLoaded(v24)
            || (*(_DWORD *)(v24 + 396) & 0x6000) != 0
            && ((v48 = *(_DWORD *)(v24 + 404), v48 > 0x1C) || (v49 = 268697602, !_bittest(&v49, v48))) )
          {
            ObfDereferenceObject(*(PVOID *)(v24 + 32));
            appended = -1073741810;
            goto LABEL_31;
          }
          if ( !SiloContext )
          {
            PipClearDevNodeProblem(v24);
          }
        }
        if ( !*(_QWORD *)&cbMax[1] )
        {
          appended = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(v24 + 32), (__int64)&cbMax[1], 983103);
          if ( appended < 0 )
          {
LABEL_31:
            if ( v65 )
            {
              if ( KeyHandle )
              {
                ZwDeleteKey(KeyHandle);
              }
              if ( v75 )
              {
                ZwDeleteKey(v75);
              }
              if ( *(_QWORD *)&cbMax[1] )
              {
                ZwDeleteKey(*(HANDLE *)&cbMax[1]);
              }
              PnpCleanupDeviceRegistryValues((unsigned __int16 *)(v24 + 40));
              PpDevNodeRemoveFromTree((_QWORD *)v24);
              IoDeleteDevice(*(PDEVICE_OBJECT *)(v24 + 32));
              ObfDereferenceObject(*(PVOID *)(v24 + 32));
            }
            goto LABEL_39;
          }
        }
        goto LABEL_99;
      }
      appended = RtlAppendUnicodeToString(&Destination, L"\\");
      if ( appended >= 0 )
      {
        Length = Destination.Length;
        v77 = Destination.Length;
        v26 = (400 - (unsigned __int64)Destination.Length) >> 1;
        v27 = &pszDest[(unsigned __int64)Destination.Length >> 1];
        for ( *(_QWORD *)&DestinationString.Length = v27; ; v27 = *(wchar_t **)&DestinationString.Length )
        {
          Destination.Length = Length;
          LODWORD(v62) = v22;
          ppszDestEnd = v27;
          RtlStringCchPrintfExW(v27, v26, &ppszDestEnd, 0LL, 0, L"%04u", v62);
          v28 = &ppszDestEnd[-((unsigned __int64)Destination.Length >> 1)] - pszDest;
          if ( (_DWORD)v28 == -1 )
          {
            v29 = 400 - Destination.Length;
          }
          else
          {
            v29 = 2 * v28;
          }
          Destination.Length += v29;
          appended = CmCreateDevice(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)Destination.Buffer,
                       983103,
                       (HANDLE *)&cbMax[1],
                       &v65,
                       0);
          if ( appended < 0 )
          {
            goto LABEL_31;
          }
          if ( v65 )
          {
            goto LABEL_50;
          }
          v70 = 0;
          if ( IopIsReportedAlready((__int64)&Destination, *(char **)&cbMax[1], p_ServiceKeyName, ResourceList, &v70) )
          {
            break;
          }
          ZwClose(*(HANDLE *)&cbMax[1]);
          Length = v77;
          ++v22;
        }
        v30 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&Destination, 0x746C6644u);
        SiloContext = v30;
        if ( !v30 )
        {
          appended = -1073741823;
          v24 = 0LL;
          goto LABEL_31;
        }
        v24 = *(_QWORD *)(v30[39] + 40LL);
        v72 = v24;
LABEL_50:
        if ( v24 )
        {
          goto LABEL_90;
        }
        appended = IopCreateRootEnumeratedDeviceObject((PDEVICE_OBJECT *)&SiloContext);
        if ( appended < 0 )
        {
          goto LABEL_31;
        }
        v31 = (struct _DEVICE_OBJECT *)SiloContext;
        v32 = SiloContext;
        v68 = 1;
        *((_DWORD *)SiloContext + 12) |= 0x1000u;
        v33 = PipAllocateDeviceNode((__int64)v32, (__int64)&v72);
        v24 = v72;
        if ( v33 == -1073740946 || !v72 )
        {
          IoDeleteDevice(v31);
          appended = -1073741670;
          goto LABEL_31;
        }
        if ( (v78->Flags & 4) == 0 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, p_ServiceKeyName->Length, 'HpnP');
          *(_QWORD *)(v24 + 64) = Pool2;
          if ( !Pool2 )
          {
            goto LABEL_56;
          }
          *(_WORD *)(v24 + 58) = p_ServiceKeyName->Length;
          DeviceInstancePath = RtlUpcaseUnicodeString((PUNICODE_STRING)(v24 + 56), p_ServiceKeyName, 0);
          appended = DeviceInstancePath;
          if ( DeviceInstancePath < 0 )
          {
            goto LABEL_61;
          }
        }
        DeviceInstancePath = PnpAllocateDeviceInstancePath(v24, (unsigned int)Destination.Length + 2);
        appended = DeviceInstancePath;
        if ( DeviceInstancePath < 0 )
        {
          goto LABEL_61;
        }
        v39 = RtlUpcaseUnicodeString((PUNICODE_STRING)(v24 + 40), &Destination, 0);
        appended = v39;
        if ( v39 < 0 )
        {
          v40 = v39;
          v41 = 3;
LABEL_65:
          PipSetDevNodeProblem(v24, v41, v40);
          goto LABEL_31;
        }
        *(_WORD *)(*(_QWORD *)(v24 + 48) + 2 * ((unsigned __int64)*(unsigned __int16 *)(v24 + 40) >> 1)) = 0;
        v73 = 32;
        v42 = CmSetDeviceRegProp(
                *(__int64 *)&PiPnpRtlCtx,
                *(WCHAR **)(v24 + 48),
                *(void **)&cbMax[1],
                11,
                4u,
                &v73,
                4u,
                0);
        appended = v42;
        if ( v42 < 0 )
        {
          goto LABEL_68;
        }
        v66 = -1;
        v42 = PnpSetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                *(_QWORD *)(v24 + 48),
                1,
                *(__int64 *)&cbMax[1],
                0LL,
                (__int64)&DEVPKEY_Device_Reported,
                17,
                (__int64)&v66,
                1u,
                0);
        appended = v42;
        if ( v42 < 0 )
        {
          goto LABEL_68;
        }
        v42 = PnpUnicodeStringToWstr(&psz, cbMax, &p_ServiceKeyName->Length);
        appended = v42;
        if ( v42 < 0 )
        {
          goto LABEL_68;
        }
        v43 = (wchar_t *)psz;
        appended = RtlStringCbLengthW(psz, cbMax[0], &pcbLength);
        if ( appended < 0 )
        {
          PnpUnicodeStringToWstrFree(v43, (__int64)p_ServiceKeyName);
          v40 = appended;
          v41 = 19;
          goto LABEL_65;
        }
        appended = CmSetDeviceRegProp(
                     *(__int64 *)&PiPnpRtlCtx,
                     *(WCHAR **)(v24 + 48),
                     *(void **)&cbMax[1],
                     5,
                     1u,
                     v43,
                     (int)pcbLength + 2,
                     0);
        PnpUnicodeStringToWstrFree(v43, (__int64)p_ServiceKeyName);
        if ( appended < 0 )
        {
          v35 = appended;
          goto LABEL_69;
        }
        v75 = 0LL;
        v42 = CmOpenDeviceRegKey(
                *(_QWORD **)&PiPnpRtlCtx,
                *(unsigned __int16 **)(v24 + 48),
                19,
                0,
                983103,
                1,
                (__int64)&v75,
                0LL);
        appended = v42;
        if ( v42 < 0 )
        {
          goto LABEL_68;
        }
        v42 = PnpSetRegistryDword(v75, L"DeviceReported");
        appended = v42;
        if ( v42 < 0 )
        {
          goto LABEL_68;
        }
        v44 = v78;
        if ( (v78->Flags & 4) == 0 )
        {
          PpDeviceRegistration(&Destination.Length, 1, 0LL, 1);
        }
        v45 = (v44->Flags & 4) == 0;
        v46 = (UNICODE_STRING *)&v85;
        Destination.Buffer = 0LL;
        if ( v45 )
        {
          v46 = p_ServiceKeyName;
        }
        *(_DWORD *)&Destination.Length = 0;
        cbMax[0] = 400;
        if ( IopGetOriginalServiceName(v46, pszDest, cbMax) >= 0 && cbMax[0] > 2 )
        {
          WORD1(v86) = 400;
          *((_QWORD *)&v86 + 1) = pszDest;
          LOWORD(v86) = LOWORD(cbMax[0]) - 2;
          v46 = (UNICODE_STRING *)&v86;
        }
        LegacyDeviceIds = IopCreateLegacyDeviceIds((__int64)v31, &v46->Length, (__int64)ResourceList);
        appended = LegacyDeviceIds;
        v37 = v24;
        if ( LegacyDeviceIds < 0 )
        {
          v35 = LegacyDeviceIds;
          v36 = 19;
          goto LABEL_59;
        }
        PipSetDevNodeFlags(v24, 0x11u);
        *(_DWORD *)(v24 + 660) = *((_DWORD *)IopRootDeviceNode + 165);
        PipSetDevNodeState(v24, 772);
        PpDevNodeInsertIntoTree((__int64)IopRootDeviceNode, v24);
        DeviceInstancePath = PnpMapDeviceObjectToDeviceInstance((__int64)v31, v24 + 40);
        appended = DeviceInstancePath;
        if ( DeviceInstancePath < 0 )
        {
LABEL_61:
          v35 = DeviceInstancePath;
          goto LABEL_57;
        }
        PsReferenceSiloContext(v31);
LABEL_99:
        v50 = v83;
        if ( !ResourceList && !v83 )
        {
          goto LABEL_106;
        }
        v42 = CmOpenDeviceRegKey(
                *(_QWORD **)&PiPnpRtlCtx,
                *(unsigned __int16 **)(v24 + 48),
                20,
                0,
                983103,
                1,
                (__int64)&KeyHandle,
                0LL);
        appended = v42;
        if ( v42 >= 0 )
        {
          if ( !ResourceList
            || (v51 = KeyHandle,
                DestinationString = 0LL,
                RtlInitUnicodeString(&DestinationString, L"BootConfig"),
                v52 = PnpDetermineResourceListSize(ResourceList),
                v42 = ZwSetValueKey(v51, &DestinationString, 0, 8u, ResourceList, v52),
                appended = v42,
                v42 >= 0) )
          {
            if ( !v50
              || (v53 = KeyHandle,
                  DestinationString = 0LL,
                  RtlInitUnicodeString(&DestinationString, L"BasicConfigVector"),
                  v42 = ZwSetValueKey(v53, &DestinationString, 0, 0xAu, v50, *v50),
                  appended = v42,
                  v42 >= 0) )
            {
LABEL_106:
              if ( ResourceAssigned )
              {
                PipSetDevNodeFlags(v24, 0x100u);
                PnpSetRegistryDword(*(HANDLE *)&cbMax[1], L"NoResourceAtInitTime");
                v54 = PnpDetermineResourceListSize(ResourceList);
                IopWriteAllocatedResourcesToRegistry(v24, ResourceList, v54);
              }
              else if ( ResourceList && ResourceList->Count && ResourceList->List[0].PartialResourceList.Count )
              {
                v55 = PnpDetermineResourceListSize(ResourceList);
                v56 = ExAllocatePool2(POOL_FLAG_PAGED, v55, 'GpnP');
                v57 = v56;
                if ( !v56 )
                {
LABEL_56:
                  v35 = -1073741670;
                  appended = -1073741670;
LABEL_57:
                  v36 = 3;
                  goto LABEL_58;
                }
                memmove(v56, ResourceList, v55);
                pszFormat = *(NTSTRSAFE_PCWSTR *)(v24 + 32);
                v58 = (struct _DRIVER_OBJECT *)*((_QWORD *)pszFormat + 1);
                v67 = 0;
                appended = IoReportResourceUsageInternal(
                             0LL,
                             v59,
                             v58,
                             0LL,
                             Data,
                             (__int64)pszFormat,
                             v57,
                             v63,
                             v64,
                             &v67);
                ExFreePoolWithTag(v57, 'GpnP');
                if ( appended >= 0 && !v67 )
                {
LABEL_120:
                  *(_DWORD *)(v24 + 660) = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 660LL);
                  IopDoDeferredSetInterfaceState(v24);
                  PipSetDevNodeState(v24, 777);
                  if ( v68 )
                  {
                    PipSetDevNodeFlags(v24, 0x80000000);
                  }
                  *v87 = *(PDEVICE_OBJECT *)(v24 + 32);
                  goto LABEL_39;
                }
                if ( !(unsigned int)PipIsDevNodeDNStarted(v24) )
                {
                  PipSetDevNodeProblem(v24, 12, appended);
                }
                appended = -1073741800;
              }
              else
              {
                PipSetDevNodeFlags(v24, 0x100u);
              }
              if ( appended < 0 )
              {
                goto LABEL_31;
              }
              goto LABEL_120;
            }
          }
        }
LABEL_68:
        v35 = v42;
LABEL_69:
        v36 = 19;
LABEL_58:
        v37 = v24;
LABEL_59:
        PipSetDevNodeProblem(v37, v36, v35);
        goto LABEL_31;
      }
    }
LABEL_39:
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
    PpDevNodeUnlockTree(1);
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    if ( v75 )
    {
      ZwClose(v75);
    }
    if ( *(_QWORD *)&cbMax[1] )
    {
      ZwClose(*(HANDLE *)&cbMax[1]);
    }
    if ( P )
    {
      PiPnpRtlEndOperation((PVOID **)P);
    }
    return appended;
  }
  if ( (DriverObject->Flags & 4) != 0 )
  {
    Buffer = p_ServiceKeyName->Buffer;
    for ( i = &Buffer[((unsigned __int64)p_ServiceKeyName->Length >> 1) - 1]; i != Buffer; --i )
    {
      if ( *i == 92 )
      {
        *((_QWORD *)&v85 + 1) = i + 1;
        v18 = p_ServiceKeyName->Length
            - 2 * ((__int64)(unsigned int)((_DWORD)i + 2 - LODWORD(p_ServiceKeyName->Buffer)) >> 1);
        v19 = (UNICODE_STRING *)&v85;
        LOWORD(v85) = v18;
        WORD1(v85) = v18;
        goto LABEL_12;
      }
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  else
  {
    v19 = p_ServiceKeyName;
LABEL_12:
    result = IopGetRootDeviceId(v19, &Destination);
    if ( result >= 0 )
    {
      goto LABEL_13;
    }
  }
  return result;
}

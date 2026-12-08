/*
 * XREFs of PiPnpRtlSetObjectProperty
 * Callers:
 *     PiCMSetObjectProperty
 *     PiDevCfgMigrateDevice
 *     PiDevCfgProcessDevice
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgSetObjectProperty
 *     PiDqIrpPropertySet
 *     PiSwPropertySet
 *     PnpSetDeviceInterfacePropertyData
 *     PnpSetDevicePropertyData
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmIsRootEnumeratedDevice
 *     _CmSplitDevicePanelId
 *     _CmUpdateDevicePanelInterface
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiAuditDeviceEnableDisableRequest
 *     PiAuditDeviceOperation
 *     RtlInitUnicodeString
 *     SeAuditingWithTokenForSubcategory
 */

__int64 __fastcall PiPnpRtlSetObjectProperty(
        _QWORD *a1,
        unsigned __int16 *a2,
        int a3,
        char *a4,
        __int64 a5,
        const DEVPROPKEY *a6,
        int a7,
        STRSAFE_PCNZWCH pszSrc,
        ULONG a9,
        int a10)
{
  int v11; // r14d
  int v13; // r12d
  __int64 v14; // rax
  _QWORD *v15; // r13
  int v16; // eax
  int v17; // ebx
  int v18; // esi
  __int64 v19; // rax
  unsigned int v20; // eax
  unsigned int i; // edx
  __int64 v23; // r8
  unsigned int pid; // ecx
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int j; // edx
  __int64 *v32; // r8
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  struct _KTHREAD *v44; // rax
  struct _KTHREAD *v45; // rax
  char v46; // [rsp+60h] [rbp-81h]
  char v47; // [rsp+61h] [rbp-80h]
  int v48; // [rsp+64h] [rbp-7Dh] BYREF
  int v49; // [rsp+68h] [rbp-79h] BYREF
  int v50; // [rsp+6Ch] [rbp-75h] BYREF
  int v51; // [rsp+70h] [rbp-71h] BYREF
  int v52; // [rsp+74h] [rbp-6Dh] BYREF
  int v53; // [rsp+78h] [rbp-69h]
  char *v54; // [rsp+80h] [rbp-61h]
  _QWORD *v55; // [rsp+88h] [rbp-59h]
  unsigned int v56; // [rsp+90h] [rbp-51h] BYREF
  unsigned int v57; // [rsp+94h] [rbp-4Dh] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-49h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-39h]
  __int128 v60; // [rsp+B0h] [rbp-31h] BYREF
  GUID Guid; // [rsp+C0h] [rbp-21h] BYREF

  v55 = a1;
  v11 = 5;
  v54 = a4;
  v59 = a5;
  v57 = 0;
  v13 = 0;
  v56 = 0;
  v48 = 0;
  v52 = 0;
  v50 = 0;
  v53 = 0;
  v49 = 0;
  v51 = 0;
  v47 = 0;
  v46 = 0;
  DestinationString = 0LL;
  Guid = 0LL;
  v60 = 0LL;
  if ( a3 == 1 )
  {
    for ( i = 0; i < 0x10; ++i )
    {
      v23 = *((_QWORD *)&PiPnpRtlDeviceReadOnlyProps + i);
      if ( a6->pid == *(_DWORD *)(v23 + 16) )
      {
        v30 = *(_QWORD *)&a6->fmtid.Data1 - *(_QWORD *)v23;
        if ( *(_QWORD *)&a6->fmtid.Data1 == *(_QWORD *)v23 )
        {
          v30 = *(_QWORD *)a6->fmtid.Data4 - *(_QWORD *)(v23 + 8);
        }
        if ( !v30 )
        {
          return (unsigned int)-1073741790;
        }
      }
    }
    pid = a6->pid;
    if ( pid == 12 )
    {
      v26 = *(_QWORD *)&DEVPKEY_Device_ConfigFlags.fmtid.Data1;
      v25 = *(_QWORD *)DEVPKEY_Device_ConfigFlags.fmtid.Data4;
      v40 = *(_QWORD *)&a6->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_ConfigFlags.fmtid.Data1;
      if ( *(_QWORD *)&a6->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_ConfigFlags.fmtid.Data1 )
      {
        v40 = *(_QWORD *)a6->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_ConfigFlags.fmtid.Data4;
      }
      if ( !v40 && (!pszSrc || a9 != 4) )
      {
        return (unsigned int)-1073741811;
      }
LABEL_29:
      v27 = a6->pid;
      switch ( v27 )
      {
        case 0xAu:
          v36 = *(_QWORD *)&a6->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_ClassGuid.fmtid.Data1;
          if ( *(_QWORD *)&a6->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_ClassGuid.fmtid.Data1 )
          {
            v36 = *(_QWORD *)a6->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_ClassGuid.fmtid.Data4;
          }
          if ( !v36 )
          {
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
            v47 = 1;
          }
          break;
        case 0xCu:
          v41 = *(_QWORD *)&a6->fmtid.Data1 - v26;
          if ( *(_QWORD *)&a6->fmtid.Data1 == v26 )
          {
            v41 = *(_QWORD *)a6->fmtid.Data4 - v25;
          }
          if ( !v41 )
          {
            v44 = KeGetCurrentThread();
            --v44->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
            v47 = 1;
            if ( SeAuditingWithTokenForSubcategory(138, 0LL) )
            {
              v46 = 1;
              v48 = 4;
              if ( (int)CmGetDeviceRegProp(v55, a2, v54, 11, &v52, (wchar_t *)&v50, &v48, 0) < 0 || v48 != 4 || v52 != 4 )
              {
                v50 = 0;
              }
              v53 = *(_DWORD *)pszSrc;
            }
          }
          break;
        case 5u:
          v28 = *(_QWORD *)&a6->fmtid.Data1 - DEVPKEY_Device_InstallError;
          if ( *(_QWORD *)&a6->fmtid.Data1 == DEVPKEY_Device_InstallError )
          {
            v28 = *(_QWORD *)a6->fmtid.Data4 - 0x293B573F92A15394LL;
          }
          if ( !v28 )
          {
            v45 = KeGetCurrentThread();
            --v45->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
            v47 = 1;
            if ( SeAuditingWithTokenForSubcategory(138, 0LL) )
            {
              v48 = 4;
              v46 = 1;
              if ( (int)PnpGetObjectProperty(
                          v55,
                          a2,
                          1u,
                          v54,
                          0LL,
                          (__int64)&DEVPKEY_Device_InstallError,
                          &v49,
                          &v51,
                          4u,
                          (__int64)&v48,
                          0) < 0
                || v48 != 4
                || v49 != 23 )
              {
                v51 = 0;
              }
              if ( a9 == 4 && a7 == 23 )
              {
                v13 = *(_DWORD *)pszSrc;
              }
            }
          }
          break;
      }
      goto LABEL_7;
    }
    if ( pid == 3 )
    {
      v29 = *(_QWORD *)&a6->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_HardwareIds.fmtid.Data1;
      if ( *(_QWORD *)&a6->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_HardwareIds.fmtid.Data1 )
      {
        v29 = *(_QWORD *)a6->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_HardwareIds.fmtid.Data4;
      }
      if ( !v29 )
      {
        goto LABEL_128;
      }
    }
    if ( pid != 4 )
    {
      if ( pid == 2 )
      {
        v39 = *(_QWORD *)&a6->fmtid.Data1 - DEVPKEY_Device_PanelId;
        if ( *(_QWORD *)&a6->fmtid.Data1 == DEVPKEY_Device_PanelId )
        {
          v39 = *(_QWORD *)a6->fmtid.Data4 + 0x5292C1A216403965LL;
        }
        if ( !v39 )
        {
          if ( !pszSrc
            || a9 < 2
            || a7 != 18
            || pszSrc[((unsigned __int64)a9 >> 1) - 1]
            || (int)CmSplitDevicePanelId(pszSrc, &Guid, &v57, &v56) < 0
            || (int)PnpGetObjectProperty(
                      v55,
                      a2,
                      1u,
                      v54,
                      0LL,
                      (__int64)&DEVPKEY_Device_ContainerId,
                      &v49,
                      &v60,
                      0x10u,
                      (__int64)&v48,
                      0) < 0
            || v49 != 13
            || v48 != 16 )
          {
            return (unsigned int)-1073741811;
          }
          v43 = v60 - *(_QWORD *)&Guid.Data1;
          if ( (_QWORD)v60 == *(_QWORD *)&Guid.Data1 )
          {
            v43 = *((_QWORD *)&v60 + 1) - *(_QWORD *)Guid.Data4;
          }
          if ( v43 )
          {
            return (unsigned int)-1073741811;
          }
        }
      }
      goto LABEL_28;
    }
    v34 = *(_QWORD *)&a6->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_CompatibleIds.fmtid.Data1;
    if ( *(_QWORD *)&a6->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_CompatibleIds.fmtid.Data1 )
    {
      v34 = *(_QWORD *)a6->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_CompatibleIds.fmtid.Data4;
    }
    if ( !v34 )
    {
LABEL_128:
      if ( !CmIsRootEnumeratedDevice(a2) )
      {
        return (unsigned int)-1073741790;
      }
    }
LABEL_28:
    v25 = *(_QWORD *)DEVPKEY_Device_ConfigFlags.fmtid.Data4;
    v26 = *(_QWORD *)&DEVPKEY_Device_ConfigFlags.fmtid.Data1;
    goto LABEL_29;
  }
  if ( a3 != 3 )
  {
    if ( a3 != 5 )
    {
      goto LABEL_7;
    }
    for ( j = 0; j < 5; ++j )
    {
      v32 = (__int64 *)PiPnpRtlContainerReadOnlyProps[j];
      if ( a6->pid == *((_DWORD *)v32 + 4) )
      {
        v38 = *(_QWORD *)&a6->fmtid.Data1 - *v32;
        if ( *(_QWORD *)&a6->fmtid.Data1 == *v32 )
        {
          v38 = *(_QWORD *)a6->fmtid.Data4 - v32[1];
        }
        if ( !v38 )
        {
          return (unsigned int)-1073741790;
        }
      }
    }
    if ( a6->pid != 105 )
    {
      goto LABEL_7;
    }
    v33 = *(_QWORD *)&a6->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceContainer_ConfigFlags.fmtid.Data1;
    if ( *(_QWORD *)&a6->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceContainer_ConfigFlags.fmtid.Data1 )
    {
      v33 = *(_QWORD *)a6->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceContainer_ConfigFlags.fmtid.Data4;
    }
    if ( v33 || a7 == 7 )
    {
      goto LABEL_7;
    }
    return (unsigned int)-1073741811;
  }
  if ( a6->pid == 256 )
  {
    v14 = *(_QWORD *)&a6->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
    if ( *(_QWORD *)&a6->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
    {
      v14 = *(_QWORD *)a6->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
    }
    if ( !v14 )
    {
      return (unsigned int)-1073741790;
    }
  }
LABEL_7:
  v15 = v55;
  v16 = PnpSetObjectProperty(
          (__int64)v55,
          (__int64)a2,
          a3,
          (__int64)v54,
          v59,
          (__int64)a6,
          a7,
          (__int64)pszSrc,
          a9,
          a10);
  v17 = v16;
  v18 = a3 - 1;
  if ( v18 )
  {
    if ( v18 == 2 && v16 >= 0 && a6->pid == 9 )
    {
      v19 = *(_QWORD *)&a6->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_PhysicalDeviceLocation.fmtid.Data1;
      if ( *(_QWORD *)&a6->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_PhysicalDeviceLocation.fmtid.Data1 )
      {
        v19 = *(_QWORD *)a6->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_PhysicalDeviceLocation.fmtid.Data4;
      }
      if ( !v19 )
      {
        CmUpdateDevicePanelInterface(v15, a2, v54);
      }
    }
    goto LABEL_17;
  }
  v20 = a6->pid;
  if ( v20 == 12 )
  {
    v42 = *(_QWORD *)&a6->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_ConfigFlags.fmtid.Data1;
    if ( *(_QWORD *)&a6->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_ConfigFlags.fmtid.Data1 )
    {
      v42 = *(_QWORD *)a6->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_ConfigFlags.fmtid.Data4;
    }
    if ( !v42 && v46 && SeAuditingWithTokenForSubcategory(138, 0LL) )
    {
      RtlInitUnicodeString(&DestinationString, a2);
      PiAuditDeviceEnableDisableRequest((unsigned __int16 **)&DestinationString, v50, v53, v17 >= 0);
    }
    goto LABEL_17;
  }
  if ( v20 == 5 )
  {
    v35 = *(_QWORD *)&a6->fmtid.Data1 - DEVPKEY_Device_InstallError;
    if ( *(_QWORD *)&a6->fmtid.Data1 == DEVPKEY_Device_InstallError )
    {
      v35 = *(_QWORD *)a6->fmtid.Data4 - 0x293B573F92A15394LL;
    }
    if ( !v35 && v46 && SeAuditingWithTokenForSubcategory(138, 0LL) )
    {
      RtlInitUnicodeString(&DestinationString, a2);
      if ( v51 == -536870328 )
      {
        if ( v13 == -536870328 )
        {
          goto LABEL_17;
        }
        v11 = 6;
      }
      else if ( v13 != -536870328 )
      {
        goto LABEL_17;
      }
      PiAuditDeviceOperation((unsigned __int16 **)&DestinationString, v11, v17 >= 0);
    }
  }
LABEL_17:
  if ( v47 )
  {
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v17;
}

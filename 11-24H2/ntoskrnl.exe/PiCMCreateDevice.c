/*
 * XREFs of PiCMCreateDevice
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmCreateDevice
 *     _CmGetDeviceRegProp
 *     _CmIsRootDevice
 *     _CmOpenDeviceRegKey
 *     _CmValidateDeviceName
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopIsRootEnumeratedDeviceObjectActive
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureCreateDeviceInputData
 *     PiCMGenerateDeviceInstance
 *     PiCMReturnBufferResultData
 *     PiControlFreeUserModeCallersBuffer
 *     PiInitializeDevice
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiPnpRtlEnsureObjectCached
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     RtlStringCchLengthW
 *     ZwClose
 */

__int64 __fastcall PiCMCreateDevice(
        unsigned __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  wchar_t *v7; // r12
  wchar_t *v8; // rdi
  char v9; // r13
  int v10; // r14d
  wchar_t *v11; // r15
  int DeviceInputData; // esi
  int inited; // ebx
  wchar_t *v14; // rsi
  char v15; // r13
  int v16; // r15d
  wchar_t *Pool2; // rax
  __int64 v18; // rcx
  int v19; // r9d
  int v20; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v22; // rcx
  wchar_t *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rcx
  struct _KTHREAD *v26; // rax
  __int64 v27; // rdx
  int DeviceInstanceCsConfigFlags; // eax
  char v29; // dl
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // r8d
  int v34; // eax
  struct _KTHREAD *v35; // rax
  char PreviousMode; // bl
  _BYTE v38[3]; // [rsp+59h] [rbp-88h] BYREF
  unsigned int v39; // [rsp+5Ch] [rbp-85h] BYREF
  wchar_t *v40; // [rsp+60h] [rbp-81h]
  int v41[4]; // [rsp+68h] [rbp-79h] BYREF
  HANDLE v42; // [rsp+78h] [rbp-69h] BYREF
  int v43; // [rsp+80h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-59h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-51h] BYREF
  int v46; // [rsp+98h] [rbp-49h] BYREF
  int v47; // [rsp+9Ch] [rbp-45h] BYREF
  int v48; // [rsp+A0h] [rbp-41h] BYREF
  PVOID P; // [rsp+A8h] [rbp-39h] BYREF
  UNICODE_STRING v50; // [rsp+B0h] [rbp-31h] BYREF
  NTSTRSAFE_PCWSTR pszSrc[2]; // [rsp+C0h] [rbp-21h] BYREF
  PCWSTR SourceString[2]; // [rsp+D0h] [rbp-11h]
  __int64 v53; // [rsp+E0h] [rbp-1h]
  UNICODE_STRING DestinationString; // [rsp+E8h] [rbp+7h] BYREF

  v53 = 0LL;
  v39 = 0;
  v41[0] = 0;
  Handle = 0LL;
  v7 = 0LL;
  *a6 = 0;
  v8 = 0LL;
  v48 = 0;
  v9 = 0;
  v46 = 0;
  v10 = 0;
  v43 = 0;
  v11 = 0LL;
  v47 = 0;
  v42 = 0LL;
  P = 0LL;
  pcchLength = 0LL;
  v40 = 0LL;
  v50 = 0LL;
  *(_OWORD *)pszSrc = 0LL;
  *(_OWORD *)SourceString = 0LL;
  DestinationString = 0LL;
  DeviceInputData = PiCMCaptureCreateDeviceInputData(a1, a2, a5, (__int64)pszSrc);
  if ( DeviceInputData < 0 )
  {
    goto LABEL_84;
  }
  if ( !PiAuDoesClientHaveAccess(2u) )
  {
    inited = -1073741790;
LABEL_72:
    v33 = a4;
    goto LABEL_73;
  }
  v14 = (wchar_t *)pszSrc[1];
  if ( !pszSrc[1] || LODWORD(SourceString[0]) < 2 || !SourceString[1] || (unsigned int)v53 < 2 || !a3 || a4 < 0x14 )
  {
    inited = -1073741811;
    goto LABEL_72;
  }
  v15 = BYTE4(pszSrc[0]);
  if ( (HIDWORD(pszSrc[0]) & 0xFFFFFFF0) != 0 )
  {
    inited = -1073741811;
LABEL_12:
    v9 = 0;
    goto LABEL_72;
  }
  v16 = BYTE4(pszSrc[0]) & 2;
  if ( !CmIsRootDevice(SourceString[1]) )
  {
    inited = -1073741811;
LABEL_15:
    v11 = 0LL;
    goto LABEL_12;
  }
  inited = PiPnpRtlBeginOperation((__int64 **)&P);
  if ( inited < 0 )
  {
    goto LABEL_15;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '4pnP');
  v8 = Pool2;
  if ( !Pool2 )
  {
    inited = -1073741670;
    v11 = 0LL;
    v9 = 0;
    goto LABEL_72;
  }
  if ( (v15 & 4) == 0 )
  {
    inited = CmValidateDeviceName(v18, v14);
LABEL_24:
    if ( inited < 0 )
    {
      goto LABEL_32;
    }
    if ( (v15 & 4) == 0 )
    {
      inited = RtlStringCchCopyExW(v8, 0xC8uLL, v14, 0LL, 0LL, 0x800u);
      if ( inited < 0 )
      {
        v11 = 0LL;
        v7 = 0LL;
        v9 = 0;
        goto LABEL_72;
      }
    }
    inited = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v8, 16, 0, 131103, 0, (__int64)&v42, 0LL);
    if ( (int)(inited + 0x80000000) >= 0 && inited != -1073741810 )
    {
      goto LABEL_32;
    }
    if ( v16 )
    {
      v11 = 0LL;
      if ( v42 )
      {
        inited = -1073741771;
LABEL_32:
        v7 = 0LL;
LABEL_33:
        v11 = 0LL;
        v9 = 0;
        goto LABEL_72;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      v38[0] = 0;
      v9 = 1;
      inited = CmCreateDevice(*(__int64 *)&PiPnpRtlCtx, (__int64)v8, 131078, &Handle, v38, 0);
      if ( inited >= 0 )
      {
        if ( !v38[0] )
        {
          inited = -1073741771;
          ZwClose(Handle);
LABEL_37:
          v10 = pcchLength;
          v7 = v11;
          goto LABEL_72;
        }
        v46 = 1;
        inited = PnpCtxRegSetValue(v22, Handle, L"Phantom", 4u, &v46, 4u);
        ZwClose(Handle);
        if ( inited >= 0 )
        {
          ExReleaseResourceLite(&PnpRegistryDeviceResource);
          KeLeaveCriticalRegion();
          v9 = 0;
          v7 = 0LL;
          v11 = 0LL;
          goto LABEL_98;
        }
      }
LABEL_105:
      v11 = v40;
      goto LABEL_37;
    }
    v11 = 0LL;
    if ( v42 )
    {
      if ( RtlInitUnicodeStringEx(&DestinationString, v8) < 0 )
      {
        v7 = 0LL;
      }
      else
      {
        PpDevNodeLockTree(0);
        v23 = (wchar_t *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
        v7 = v23;
        if ( v23 )
        {
          v24 = *(_QWORD *)(*((_QWORD *)v23 + 39) + 40LL);
        }
        else
        {
          v24 = 0LL;
        }
        PpDevNodeUnlockTree(0);
        if ( v24 )
        {
          if ( IopIsRootEnumeratedDeviceObjectActive((__int64)v7) )
          {
            inited = -1073741771;
            goto LABEL_33;
          }
        }
        else
        {
          PiPnpRtlEnsureObjectCached(v25, v8);
        }
      }
    }
    else
    {
      v26 = KeGetCurrentThread();
      --v26->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      v38[0] = 0;
      v9 = 1;
      inited = CmCreateDevice(*(__int64 *)&PiPnpRtlCtx, (__int64)v8, 131103, &v42, v38, 0);
      if ( inited < 0 )
      {
        goto LABEL_105;
      }
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegion();
      v9 = 0;
      v10 = pcchLength;
      v7 = 0LL;
      if ( !v38[0] )
      {
        inited = -1073741771;
        goto LABEL_72;
      }
      v15 = BYTE4(pszSrc[0]);
    }
    inited = RtlInitUnicodeStringEx(&v50, v8);
    if ( inited >= 0 )
    {
      v39 = 4;
      if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v8, (char *)v42, 11, v41, (wchar_t *)&v43, (int *)&v39, 0) < 0 )
      {
        v43 = 0;
      }
      DeviceInstanceCsConfigFlags = PnpGetDeviceInstanceCsConfigFlags(&v50.Length, v27, &v47);
      v29 = v47;
      if ( DeviceInstanceCsConfigFlags < 0 )
      {
        v29 = 0;
      }
      if ( (v43 & 0x12) != 0 || (v29 & 2) != 0 )
      {
        inited = -1073741808;
        goto LABEL_71;
      }
      inited = PiInitializeDevice(&v50);
      if ( inited >= 0 )
      {
        v39 = 4;
        if ( (int)PnpCtxRegQueryValue(v30, v42, L"Phantom", v41, &v48, &v39) < 0 || v41[0] != 4 || (v32 = v48, v39 != 4) )
        {
          v32 = 0;
        }
        if ( v32 )
        {
          PnpCtxRegDeleteValue(v31, v42, L"Phantom");
        }
        if ( (v15 & 8) != 0 )
        {
          v39 = 512;
          v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '4pnP');
          if ( !v11 )
          {
            inited = -1073741670;
            goto LABEL_71;
          }
          if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v8, (char *)v42, 5, v41, v11, (int *)&v39, 0) >= 0
            && v41[0] == 1
            && v39 <= 0x200 )
          {
            if ( *v11 )
            {
              inited = RtlInitUnicodeStringEx(&v50, v8);
              if ( inited < 0 )
              {
                goto LABEL_71;
              }
              inited = PpDeviceRegistration(&v50.Length, 1, 0LL, 0);
              if ( inited < 0 )
              {
                goto LABEL_71;
              }
            }
          }
        }
        v9 = 0;
        goto LABEL_98;
      }
    }
LABEL_71:
    v9 = 0;
    goto LABEL_72;
  }
  v20 = PiCMGenerateDeviceInstance(v14, v16 != 0, Pool2, v19);
  inited = v20;
  if ( !v16 )
  {
    goto LABEL_24;
  }
  v7 = 0LL;
  v9 = 0;
  v11 = 0LL;
  if ( v20 < 0 )
  {
    goto LABEL_72;
  }
LABEL_98:
  inited = RtlStringCchLengthW(v8, 0xC8uLL, &pcchLength);
  if ( inited < 0 )
  {
    v10 = 0;
    goto LABEL_72;
  }
  v33 = a4;
  v10 = pcchLength + 1;
  if ( (unsigned __int64)a4 - 20 < 2 * (pcchLength + 1) )
  {
    inited = -1073741789;
  }
  if ( inited >= 0 )
  {
    v34 = PiCMReturnBufferResultData(inited, 2 * v10, 0, v8, 2 * v10, SHIDWORD(v53), a3, a4, a6);
    goto LABEL_74;
  }
LABEL_73:
  v34 = PiCMReturnBufferResultData(inited, 2 * v10, 0, 0LL, 0, SHIDWORD(v53), a3, v33, a6);
LABEL_74:
  DeviceInputData = v34;
  if ( v42 )
  {
    ZwClose(v42);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, '4pnP');
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, '4pnP');
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( v9 )
  {
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
LABEL_84:
  v35 = KeGetCurrentThread();
  PreviousMode = v35->PreviousMode;
  if ( pszSrc[1] )
  {
    PiControlFreeUserModeCallersBuffer(v35->PreviousMode, (void *)pszSrc[1]);
  }
  if ( SourceString[1] )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, (void *)SourceString[1]);
  }
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  return (unsigned int)DeviceInputData;
}

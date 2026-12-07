/*
 * XREFs of IopRegisterDeviceInterface
 * Callers:
 *     IoRegisterDeviceInterface
 *     PiCMRegisterDeviceInterface
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiSwIrpInterfaceRegister
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDeviceInterface
 *     _CmDeleteDeviceInterface
 *     _CmGetDeviceInterfaceName
 *     _CmValidateDeviceInterfaceName
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     _PnpStringFromGuid
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiDmAddCacheReferenceForObject
 *     PiDmListAddObject
 *     PiDmLookupObject
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     PiDmObjectReleaseLock
 *     PiDmRemoveCacheReferenceForObject
 *     PipCheckForDenyExecute
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     RtlCompareMemory
 *     ZwClose
 */

__int64 __fastcall IopRegisterDeviceInterface(wchar_t *a1, int *a2, const wchar_t *a3, char a4, PVOID *a5, __int64 a6)
{
  PVOID *v6; // r12
  __int64 v7; // rsi
  HANDLE v8; // r13
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // r15
  int DeviceInterfaceName; // edi
  char *v13; // r8
  wchar_t *Pool2; // rax
  _DWORD *v15; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v17; // r14
  _WORD *v18; // rbx
  int v19; // edi
  __int64 v20; // rax
  char v21; // si
  unsigned __int16 *v22; // r13
  int ObjectProperty; // eax
  char v24; // si
  int v26; // esi
  __int64 v27; // rax
  _WORD *v28; // rbx
  __int64 v29; // rax
  unsigned int v30; // edi
  wchar_t *v31; // rax
  size_t v32; // [rsp+30h] [rbp-D0h]
  size_t v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  char v35; // [rsp+60h] [rbp-A0h] BYREF
  char v36; // [rsp+61h] [rbp-9Fh]
  unsigned int v37; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  int v40; // [rsp+78h] [rbp-88h]
  int v41; // [rsp+7Ch] [rbp-84h] BYREF
  int v42; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *v43; // [rsp+88h] [rbp-78h]
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+98h] [rbp-68h] BYREF
  const wchar_t *v46; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-50h]
  int Source2[6]; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t Str2[40]; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t v51[40]; // [rsp+120h] [rbp+20h] BYREF

  v6 = a5;
  v43 = a1;
  v48 = a6;
  v7 = 0LL;
  v38 = 0LL;
  v8 = 0LL;
  v44 = 0LL;
  v9 = 0LL;
  v39 = 0LL;
  LOBYTE(v40) = 0;
  v10 = 0LL;
  P = 0LL;
  v11 = 0LL;
  v35 = 0;
  v45 = 0LL;
  v42 = 0;
  v41 = 0;
  *a5 = 0LL;
  v36 = a4;
  v46 = a3;
  *(_OWORD *)Source2 = 0LL;
  DeviceInterfaceName = PnpStringFromGuid(a2, Str2);
  if ( DeviceInterfaceName < 0 )
  {
    goto LABEL_27;
  }
  v37 = 512;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, '  pP');
  *a5 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_59;
  }
  LODWORD(v32) = 512;
  DeviceInterfaceName = CmGetDeviceInterfaceName((__int64)&v37, Str2, v43, v46, 0, Pool2, v32, &v37);
  if ( DeviceInterfaceName != -1073741789 )
  {
    goto LABEL_4;
  }
  ExFreePoolWithTag(*a5, 0);
  v30 = v37;
  v31 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v37, '  pP');
  *a5 = v31;
  if ( !v31 )
  {
LABEL_59:
    DeviceInterfaceName = -1073741670;
    goto LABEL_27;
  }
  LODWORD(v33) = v30;
  DeviceInterfaceName = CmGetDeviceInterfaceName((__int64)&v37, Str2, v43, v46, 0, v31, v33, &v37);
LABEL_4:
  if ( DeviceInterfaceName < 0 )
  {
LABEL_27:
    if ( !*a5 )
    {
      goto LABEL_28;
    }
    ExFreePoolWithTag(*a5, 0);
    v27 = 0LL;
    goto LABEL_47;
  }
  v15 = (_DWORD *)v48;
  if ( v48 )
  {
    *v15 = PipCheckForDenyExecute(Str2) ? 0x800000 : 0;
  }
  CurrentThread = KeGetCurrentThread();
  v17 = -1LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v18 = *a5;
  v19 = 0;
  PiDmObjectManagerAcquireSharedLock(&PiDmDeviceInterfaceManager);
  v20 = PiDmLookupObject((__int64)&PiDmDeviceInterfaceManager, v18);
  v10 = v20;
  if ( v20 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
  }
  else
  {
    v19 = -1073741772;
  }
  PiDmObjectManagerReleaseLock(&PiDmDeviceInterfaceManager);
  if ( v19 >= 0 )
  {
    PiDmObjectAcquireSharedLock((volatile signed __int64 *)v10);
    v26 = *(_DWORD *)(v10 + 32);
    PiDmObjectReleaseLock((signed __int64 *)v10);
    v21 = v26 & 1;
  }
  else
  {
    v21 = v40;
  }
  DeviceInterfaceName = PiDmAddCacheReferenceForObject(4u, Str2, &v45);
  if ( DeviceInterfaceName < 0 )
  {
    goto LABEL_49;
  }
  v22 = v43;
  DeviceInterfaceName = PiDmAddCacheReferenceForObject(1u, v43, &v39);
  if ( DeviceInterfaceName < 0 )
  {
    goto LABEL_49;
  }
  ObjectProperty = PnpGetObjectProperty(
                     *(_QWORD **)&PiPnpRtlCtx,
                     v22,
                     1u,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_ContainerId,
                     &v42,
                     Source2,
                     0x10u,
                     (__int64)&v41,
                     0);
  DeviceInterfaceName = ObjectProperty;
  if ( ObjectProperty == -1073741275 )
  {
    *(_OWORD *)Source2 = 0LL;
  }
  else if ( ObjectProperty < 0 )
  {
LABEL_49:
    v8 = (HANDLE)v44;
    v11 = v45;
LABEL_25:
    v7 = v38;
    v9 = v39;
    goto LABEL_26;
  }
  if ( RtlCompareMemory(&CPER_EMPTY_GUID, Source2, 0x10uLL) != 16 )
  {
    DeviceInterfaceName = PnpStringFromGuid(Source2, v51);
    if ( DeviceInterfaceName < 0 )
    {
      goto LABEL_49;
    }
    DeviceInterfaceName = PiDmAddCacheReferenceForObject(5u, v51, &v38);
    if ( DeviceInterfaceName < 0 )
    {
      goto LABEL_49;
    }
  }
  if ( !v21 )
  {
    DeviceInterfaceName = PiPnpRtlBeginOperation((__int64 **)&P);
    if ( DeviceInterfaceName < 0 )
    {
      goto LABEL_49;
    }
    DeviceInterfaceName = CmCreateDeviceInterface(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (const WCHAR *)*a5,
                            2u,
                            (HANDLE *)&v44,
                            &v35,
                            0);
    if ( DeviceInterfaceName < 0 )
    {
      goto LABEL_49;
    }
  }
  if ( !v10 )
  {
    v28 = *a5;
    DeviceInterfaceName = 0;
    PiDmObjectManagerAcquireSharedLock(&PiDmDeviceInterfaceManager);
    v29 = PiDmLookupObject((__int64)&PiDmDeviceInterfaceManager, v28);
    v10 = v29;
    if ( v29 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
    }
    else
    {
      DeviceInterfaceName = -1073741772;
    }
    PiDmObjectManagerReleaseLock(&PiDmDeviceInterfaceManager);
    if ( DeviceInterfaceName < 0 )
    {
      goto LABEL_49;
    }
  }
  v11 = v45;
  PiDmListAddObject(0, v45, (volatile signed __int64 *)v10, 0LL);
  v24 = v35;
  do
  {
    ++v17;
  }
  while ( v22[v17] );
  v34 = (__int64)v22;
  v8 = (HANDLE)v44;
  DeviceInterfaceName = PnpSetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          (unsigned __int16 *)*a5,
                          3u,
                          v44,
                          0LL,
                          (__int64)&DEVPKEY_Device_InstanceId,
                          18,
                          v34,
                          2 * (int)v17 + 2,
                          v35 != 0 ? 0x20000 : 0);
  if ( DeviceInterfaceName < 0 )
  {
    if ( v24 )
    {
      CmDeleteDeviceInterface(*(_QWORD **)&PiPnpRtlCtx, (const WCHAR *)*a5, 0);
    }
    goto LABEL_25;
  }
  v9 = v39;
  PiDmListAddObject(1, v39, (volatile signed __int64 *)v10, 0LL);
  v7 = v38;
  if ( v38 )
  {
    PiDmListAddObject(2, v38, (volatile signed __int64 *)v10, 0LL);
  }
LABEL_26:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( DeviceInterfaceName < 0 )
  {
    goto LABEL_27;
  }
  if ( !v36 )
  {
    v6 = (PVOID *)*a5;
    DeviceInterfaceName = CmValidateDeviceInterfaceName(0LL, (const WCHAR *)*a5);
    if ( DeviceInterfaceName >= 0 )
    {
      v27 = 0x5C003F003F005CLL;
LABEL_47:
      *v6 = (PVOID)v27;
    }
  }
LABEL_28:
  if ( v8 )
  {
    ZwClose(v8);
  }
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  if ( v10 )
  {
    PiDmObjectRelease((char *)v10);
  }
  if ( v11 )
  {
    PiDmRemoveCacheReferenceForObject(*(_DWORD *)(v11 + 28), *(_WORD **)(v11 + 16), v13);
    PiDmObjectRelease((char *)v11);
  }
  if ( v9 )
  {
    PiDmRemoveCacheReferenceForObject(*(_DWORD *)(v9 + 28), *(_WORD **)(v9 + 16), v13);
    PiDmObjectRelease((char *)v9);
  }
  if ( v7 )
  {
    PiDmRemoveCacheReferenceForObject(*(_DWORD *)(v7 + 28), *(_WORD **)(v7 + 16), v13);
    PiDmObjectRelease((char *)v7);
  }
  return (unsigned int)DeviceInterfaceName;
}

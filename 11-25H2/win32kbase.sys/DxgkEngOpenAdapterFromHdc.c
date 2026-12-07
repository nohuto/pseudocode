/*
 * XREFs of ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     _guard_dispatch_icall
 *     RtlCopyVolatileMemory
 *     UserIsCurrentProcessDwm
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall DxgkEngOpenAdapterFromHdc(struct _D3DKMT_OPENADAPTERFROMHDC *a1)
{
  struct _D3DKMT_OPENADAPTERFROMHDC *v2; // rdx
  NTSTATUS DeviceObjectPointer; // r14d
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // r15d
  __int64 v11; // rcx
  const WCHAR *v13; // rdx
  PDEVICE_OBJECT v14; // rcx
  __int64 DxgkWin32kInterface; // rax
  volatile void *p_hAdapter; // rcx
  volatile void *p_AdapterLuid; // rcx
  volatile void *p_VidPnSourceId; // rcx
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rdx
  _DEVICE_OBJECT *v35; // rcx
  PFILE_OBJECT FileObject; // [rsp+20h] [rbp-E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE Source[24]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 Destination; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h]
  struct OBJECT *v41[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v42; // [rsp+118h] [rbp+10h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+128h] [rbp+20h] BYREF

  Destination = 0LL;
  v40 = 0LL;
  v2 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (struct _D3DKMT_OPENADAPTERFROMHDC *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v2, 0x18uLL);
  DeviceObjectPointer = STATUS_INVALID_PARAMETER;
  v42 = 0;
  FileObject = 0LL;
  DeviceObject = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v41, (HDC)Destination, v4, v5);
  if ( v41[0] )
  {
    v6 = *((_QWORD *)v41[0] + 6);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 48);
      GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
        v7);
      v9 = *(unsigned int *)(v6 + 40);
      v10 = 1;
      v11 = *(_DWORD *)(v6 + 40) & 1;
      if ( (*(_DWORD *)(v6 + 40) & 1) != 0 && (v9 & 0x20000) == 0 )
      {
        v8 = *(_QWORD *)(v6 + 2568);
        if ( ((v8 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v8 + 160) >> 23) & 1 )
        {
          v42 = *(_DWORD *)(v8 + 248);
          v13 = *(const WCHAR **)(v6 + 2568);
LABEL_11:
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, v13);
          DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject);
          goto LABEL_12;
        }
      }
      if ( !(_DWORD)v11 )
      {
        goto LABEL_35;
      }
      if ( (v9 & 0x20000) != 0 )
      {
        goto LABEL_12;
      }
      v11 = *(_QWORD *)(v6 + 2568);
      if ( v11 && *(_QWORD *)(v11 + 296) && (*(_DWORD *)(v11 + 164) & 4) != 0 )
      {
        v42 = *(_DWORD *)(v11 + 248);
        v35 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v6 + 2568) + 296LL);
      }
      else
      {
LABEL_35:
        if ( (v9 & 0x20000) != 0 )
        {
          goto LABEL_12;
        }
        v20 = *(_QWORD *)(v6 + 2568);
        if ( !v20 || (*(_DWORD *)(v20 + 160) & 0x4000000) == 0 )
        {
          goto LABEL_12;
        }
        v21 = *(_QWORD *)(W32GetSessionState(v11, 0x20000LL, v9, v8) + 88);
        if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v23, v22, v24)
          || !*(_QWORD *)(v21 + 2936)
          || (v28 = *(_QWORD *)(W32GetUserGdiSessionState(v26) + 40), PsGetCurrentProcess(v30, v29, v31, v32) == v28)
          || UserIsCurrentProcessDwm(v33, v25, v9) )
        {
          v10 = 0;
        }
        if ( !v10 )
        {
          goto LABEL_12;
        }
        v42 = *(_DWORD *)(*(_QWORD *)(v6 + 2568) + 248LL);
        v34 = *(_QWORD *)(W32GetSessionState(v42, v25, v9, v27) + 88);
        if ( *(_DWORD *)(v34 + 2920) )
        {
          v13 = (const WCHAR *)(v34 + 2944);
          goto LABEL_11;
        }
        v35 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v6 + 2568) + 296LL);
        if ( !v35 )
        {
LABEL_12:
          if ( v7 )
          {
            GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              v7,
              v9);
          }
          goto LABEL_14;
        }
      }
      DeviceObject = v35;
      ObfReferenceObject(v35);
      DeviceObjectPointer = 0;
      goto LABEL_12;
    }
  }
LABEL_14:
  memset(Source, 0, sizeof(Source));
  if ( DeviceObjectPointer < 0 )
  {
    goto LABEL_25;
  }
  v14 = DeviceObject;
  *(_QWORD *)Source = DeviceObject;
  if ( FileObject )
  {
    ObfReferenceObject(DeviceObject);
    ObfDereferenceObject(FileObject);
    FileObject = 0LL;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v14);
  DeviceObjectPointer = (*(__int64 (__fastcall **)(_BYTE *))(DxgkWin32kInterface + 64))(Source);
  ObfDereferenceObject(DeviceObject);
  DeviceObject = 0LL;
  if ( DeviceObjectPointer < 0 )
  {
LABEL_25:
    *(_DWORD *)&Source[8] = 0;
    *(_QWORD *)&Source[12] = 0LL;
    v42 = 0;
  }
  p_hAdapter = &a1->hAdapter;
  if ( (unsigned __int64)&a1->hAdapter >= MmUserProbeAddress )
  {
    p_hAdapter = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(p_hAdapter, &Source[8], 4uLL);
  p_AdapterLuid = &a1->AdapterLuid;
  if ( (unsigned __int64)&a1->AdapterLuid >= MmUserProbeAddress )
  {
    p_AdapterLuid = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(p_AdapterLuid, &Source[12], 8uLL);
  p_VidPnSourceId = &a1->VidPnSourceId;
  if ( (unsigned __int64)&a1->VidPnSourceId >= MmUserProbeAddress )
  {
    p_VidPnSourceId = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(p_VidPnSourceId, &v42, 4uLL);
  APIDCOBJ::~APIDCOBJ(v41);
  return (unsigned int)DeviceObjectPointer;
}

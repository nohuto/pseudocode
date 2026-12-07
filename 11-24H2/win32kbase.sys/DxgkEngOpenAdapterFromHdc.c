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
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r8
  int v7; // r15d
  __int64 v8; // rcx
  __int64 v9; // r9
  const WCHAR *v11; // rdx
  PDEVICE_OBJECT v12; // rcx
  __int64 DxgkWin32kInterface; // rax
  volatile void *p_hAdapter; // rcx
  volatile void *p_AdapterLuid; // rcx
  volatile void *p_VidPnSourceId; // rcx
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  _DEVICE_OBJECT *v32; // rcx
  PFILE_OBJECT FileObject; // [rsp+20h] [rbp-E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE Source[24]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 Destination; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A8h]
  _QWORD v38[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+118h] [rbp+10h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+128h] [rbp+20h] BYREF

  Destination = 0LL;
  v37 = 0LL;
  v2 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (struct _D3DKMT_OPENADAPTERFROMHDC *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v2, 0x18uLL);
  DeviceObjectPointer = STATUS_INVALID_PARAMETER;
  v39 = 0;
  FileObject = 0LL;
  DeviceObject = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v38, (HDC)Destination);
  if ( v38[0] )
  {
    v4 = *(_QWORD *)(v38[0] + 48LL);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 48);
      GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
        v5);
      v6 = *(unsigned int *)(v4 + 40);
      v7 = 1;
      v8 = *(_DWORD *)(v4 + 40) & 1;
      if ( (*(_DWORD *)(v4 + 40) & 1) != 0 && (v6 & 0x20000) == 0 )
      {
        v9 = *(_QWORD *)(v4 + 2568);
        if ( ((v9 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v9 + 160) >> 23) & 1 )
        {
          v39 = *(_DWORD *)(v9 + 248);
          v11 = *(const WCHAR **)(v4 + 2568);
LABEL_11:
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, v11);
          DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject);
          goto LABEL_12;
        }
      }
      if ( !(_DWORD)v8 )
      {
        goto LABEL_35;
      }
      if ( (v6 & 0x20000) != 0 )
      {
        goto LABEL_12;
      }
      v8 = *(_QWORD *)(v4 + 2568);
      if ( v8 && *(_QWORD *)(v8 + 296) && (*(_DWORD *)(v8 + 164) & 4) != 0 )
      {
        v39 = *(_DWORD *)(v8 + 248);
        v32 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v4 + 2568) + 296LL);
      }
      else
      {
LABEL_35:
        if ( (v6 & 0x20000) != 0 )
        {
          goto LABEL_12;
        }
        v18 = *(_QWORD *)(v4 + 2568);
        if ( !v18 || (*(_DWORD *)(v18 + 160) & 0x4000000) == 0 )
        {
          goto LABEL_12;
        }
        v19 = *(_QWORD *)(W32GetSessionState(v8) + 88);
        if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v21, v20, v22)
          || !*(_QWORD *)(v19 + 2936)
          || (v24 = *(_QWORD *)(W32GetUserGdiSessionState(v23) + 40), PsGetCurrentProcess(v26, v25, v27, v28) == v24)
          || UserIsCurrentProcessDwm(v30, v29, v6) )
        {
          v7 = 0;
        }
        if ( !v7 )
        {
          goto LABEL_12;
        }
        v39 = *(_DWORD *)(*(_QWORD *)(v4 + 2568) + 248LL);
        v31 = *(_QWORD *)(W32GetSessionState(v39) + 88);
        if ( *(_DWORD *)(v31 + 2920) )
        {
          v11 = (const WCHAR *)(v31 + 2944);
          goto LABEL_11;
        }
        v32 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v4 + 2568) + 296LL);
        if ( !v32 )
        {
LABEL_12:
          if ( v5 )
          {
            GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              v5,
              v6);
          }
          goto LABEL_14;
        }
      }
      DeviceObject = v32;
      ObfReferenceObject(v32);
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
  v12 = DeviceObject;
  *(_QWORD *)Source = DeviceObject;
  if ( FileObject )
  {
    ObfReferenceObject(DeviceObject);
    ObfDereferenceObject(FileObject);
    FileObject = 0LL;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v12);
  DeviceObjectPointer = (*(__int64 (__fastcall **)(_BYTE *))(DxgkWin32kInterface + 64))(Source);
  ObfDereferenceObject(DeviceObject);
  DeviceObject = 0LL;
  if ( DeviceObjectPointer < 0 )
  {
LABEL_25:
    *(_DWORD *)&Source[8] = 0;
    *(_QWORD *)&Source[12] = 0LL;
    v39 = 0;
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
  RtlCopyVolatileMemory(p_VidPnSourceId, &v39, 4uLL);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v38);
  return (unsigned int)DeviceObjectPointer;
}

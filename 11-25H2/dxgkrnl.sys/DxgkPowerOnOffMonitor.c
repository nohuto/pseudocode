/*
 * XREFs of DxgkPowerOnOffMonitor
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?SetDisplayStateCallback@CTTMDEVICE@@CAJ_KW4_TERMINAL_DISPLAY_STATE@@K@Z
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorFlushUsb4PowerOnWorkQueue@@YAXXZ
 *     ?MonitorGetUsb4PowerFlushEvent@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoInvalidateChildRelations
 *     DpiPdoSetDevicePower
 *     DpiPdoSetMonitorDriverInterfaceState
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkReportMonitorPowerRapidHpdTriggerEvent
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkPowerOnOffMonitor(
        struct _DEVICE_OBJECT *a1,
        unsigned int a2,
        unsigned int *a3,
        PNAMED_PIPE_CREATE_PARAMETERS a4,
        char a5,
        GUID *a6)
{
  char *DeviceExtension; // rdi
  GUID *v7; // r13
  PNAMED_PIPE_CREATE_PARAMETERS v8; // r12
  bool v9; // zf
  struct _DEVICE_OBJECT *v11; // rbx
  __int64 v12; // rsi
  unsigned int v13; // r15d
  __int64 v14; // r8
  int v16; // ecx
  PVOID v17; // rbx
  int v18; // ecx
  __int64 v19; // rax
  char *v20; // r8
  char *v21; // r14
  unsigned int v22; // r13d
  char *v23; // r15
  __int64 v24; // rcx
  _DEVICE_OBJECT *v25; // rcx
  __int64 v26; // rbx
  _DEVICE_OBJECT *AttachedDeviceReference; // r12
  PIRP v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rax
  int v31; // r14d
  LARGE_INTEGER v32; // rax
  __int64 v33; // r12
  unsigned int v34; // ebx
  ULONG v35; // r15d
  NTSTATUS v36; // eax
  int v37; // eax
  char *v38; // rbx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v39; // r14
  _QWORD *v40; // rcx
  __int64 v41; // rax
  int v42; // eax
  __int64 v43; // r8
  unsigned int v44; // edi
  _QWORD *v45; // rbx
  PVOID *v46; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C9h]
  unsigned int v49; // [rsp+50h] [rbp-99h]
  _QWORD *P; // [rsp+68h] [rbp-81h]
  LARGE_INTEGER v54; // [rsp+78h] [rbp-71h]
  ULONG InputBuffer; // [rsp+80h] [rbp-69h] BYREF
  PVOID Object; // [rsp+88h] [rbp-61h] BYREF
  unsigned int *v57; // [rsp+90h] [rbp-59h]
  PKWAIT_BLOCK WaitBlockArray; // [rsp+98h] [rbp-51h]
  LARGE_INTEGER v59; // [rsp+A0h] [rbp-49h] BYREF
  _KEVENT Event; // [rsp+A8h] [rbp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-29h] BYREF
  __int128 v62; // [rsp+D0h] [rbp-19h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v7 = a6;
  v62 = 0LL;
  v8 = a4;
  v9 = *((_DWORD *)DeviceExtension + 905) == -1;
  v57 = a3;
  v11 = a1;
  LODWORD(v12) = 0;
  v13 = 0;
  v49 = 0;
  P = 0LL;
  WaitBlockArray = 0LL;
  if ( !v9 )
  {
    KeWaitForSingleObject(&::Event, Executive, 0, 0, 0LL);
  }
  if ( (int)v8->NamedPipeType <= 1 )
  {
    if ( !(unsigned int)Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline() )
    {
      MonitorFlushUsb4PowerOnWorkQueue();
    }
    a5 = 1;
  }
  else
  {
    DisplayLogSetMonitorPowerStage((__int64)a6, 1LL, 0LL, (__int64)&v62);
    LODWORD(v12) = DpiAcquireCoreSyncAccessSafe(v11, 1);
    if ( (int)v12 >= 0 )
    {
      if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        DxgkReportMonitorPowerRapidHpdTriggerEvent(*((_QWORD *)DeviceExtension + 504), 1u);
      }
      MonitorEnableDisableMonitor(
        *((_QWORD *)DeviceExtension + 504),
        a2,
        v57,
        0,
        (__int64)Timeout,
        (unsigned int *)1,
        a6);
      DpiReleaseCoreSyncAccessSafe(v11, 1, v14);
    }
    DisplayLogSetMonitorPowerStage((__int64)a6, 2147483649LL, (unsigned int)v12, (__int64)&v62);
  }
  KeEnterCriticalRegion();
  if ( DeviceExtension[484] )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceSharedLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  v16 = *((_DWORD *)DeviceExtension + 59);
  if ( v16 != 2 && (*((_DWORD *)DeviceExtension + 60) != 2 || ((v16 - 3) & 0xFFFFFFFC) != 0 || v16 == 4) )
  {
    if ( DeviceExtension[484] )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
    goto LABEL_92;
  }
  if ( !(unsigned int)Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_35;
  }
  MonitorGetUsb4PowerFlushEvent((DxgkCompositionObject **)&Object, *((_QWORD *)DeviceExtension + 504));
  v17 = Object;
  if ( !Object )
  {
    goto LABEL_34;
  }
  if ( DeviceExtension[484] )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  KeWaitForSingleObject(v17, Executive, 0, 0, 0LL);
  KeEnterCriticalRegion();
  if ( DeviceExtension[484] )
  {
    DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
  }
  ExAcquireResourceSharedLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  v18 = *((_DWORD *)DeviceExtension + 59);
  if ( v18 == 2 || *((_DWORD *)DeviceExtension + 60) == 2 && ((v18 - 3) & 0xFFFFFFFC) == 0 && v18 != 4 )
  {
LABEL_34:
    wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((DxgkCompositionObject **)&Object);
    v11 = a1;
LABEL_35:
    if ( DeviceExtension[3649] && v8->NamedPipeType == 1 )
    {
      DisplayLogSetMonitorPowerStage((__int64)a6, 2LL, 0LL, (__int64)&v62);
      DpiFdoInvalidateChildRelations(v11, 6u, (__int128 *)a6);
      DisplayLogSetMonitorPowerStage((__int64)a6, 2147483650LL, 0LL, (__int64)&v62);
    }
    DisplayLogSetMonitorPowerStage((__int64)a6, 4LL, 0LL, (__int64)&v62);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(DeviceExtension + 3440), 1u);
    if ( a5 )
    {
      v19 = *((unsigned int *)DeviceExtension + 950);
      if ( (_DWORD)v19 )
      {
        P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 56 * v19, 'trpD');
        if ( !P )
        {
          WdLogSingleEntry1(6LL, 0LL);
          WdLogGlobalForLineNumber = 12171;
        }
        WaitBlockArray = (PKWAIT_BLOCK)&P[*((unsigned int *)DeviceExtension + 950)];
      }
    }
    v20 = DeviceExtension + 3600;
    v21 = (char *)*((_QWORD *)DeviceExtension + 450);
    if ( v21 != DeviceExtension + 3600 )
    {
      v22 = 0;
      do
      {
        v23 = v21 - 32;
        v21 = *(char **)v21;
        if ( *(_DWORD *)v23 == 1 )
        {
          if ( *v57 == -1 )
          {
            goto LABEL_51;
          }
          v24 = 0LL;
          if ( a2 )
          {
            do
            {
              if ( v57[v24] == *((_DWORD *)v23 + 6) )
              {
                break;
              }
              v24 = (unsigned int)(v24 + 1);
            }
            while ( (unsigned int)v24 < a2 );
            if ( (unsigned int)v24 < a2 )
            {
LABEL_51:
              v25 = (_DEVICE_OBJECT *)*((_QWORD *)v23 + 6);
              if ( v25 )
              {
                v26 = (__int64)v25->DeviceExtension;
                AttachedDeviceReference = IoGetAttachedDeviceReference(v25);
                if ( AttachedDeviceReference )
                {
                  memset(&Event, 0, sizeof(Event));
                  IoStatusBlock = 0LL;
                  KeInitializeEvent(&Event, NotificationEvent, 0);
                  InputBuffer = a4->NamedPipeType;
                  v28 = IoBuildDeviceIoControlRequest(
                          0x23242Fu,
                          AttachedDeviceReference,
                          &InputBuffer,
                          4u,
                          0LL,
                          0,
                          1u,
                          &Event,
                          &IoStatusBlock);
                  if ( v28 )
                  {
                    v28->IoStatus.Status = STATUS_NOT_SUPPORTED;
                    LODWORD(v12) = IofCallDriver(AttachedDeviceReference, v28);
                    if ( (_DWORD)v12 == 259 )
                    {
                      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                      LODWORD(v12) = IoStatusBlock.Status;
                    }
                    if ( (int)v12 < 0 )
                    {
                      KeEnterCriticalRegion();
                      if ( *(_BYTE *)(v26 + 484) )
                      {
                        DpiCheckForOutstandingD3Requests(v26);
                      }
                      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 168), 1u);
                      LODWORD(v12) = DpiPdoSetDevicePower(*((PDEVICE_OBJECT *)v23 + 6), a4->NamedPipeType, 0);
                      if ( *(_BYTE *)(v26 + 484) )
                      {
                        DpiEnableD3Requests(*(_QWORD *)(v26 + 24));
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 168));
                      KeLeaveCriticalRegion();
                    }
                    else if ( P )
                    {
                      ObfReferenceObject(*(PVOID *)(v26 + 24));
                      if ( a4->NamedPipeType == 1 )
                      {
                        v29 = v26 + 1008;
                      }
                      else
                      {
                        v29 = v26 + 984;
                      }
                      v30 = v22++;
                      P[v30] = v29;
                    }
                  }
                  else
                  {
                    LODWORD(v12) = -1073741670;
                    WdLogSingleEntry1(6LL, -1073741670LL);
                    WdLogGlobalForLineNumber = 12326;
                  }
                  ObfDereferenceObject(AttachedDeviceReference);
                }
                else
                {
                  LODWORD(v12) = -1073741823;
                  WdLogSingleEntry1(2LL, -1073741823LL);
                  WdLogGlobalForLineNumber = 12343;
                }
                v8 = a4;
                v20 = DeviceExtension + 3600;
              }
              *((_DWORD *)v23 + 17) = v8->NamedPipeType;
            }
          }
        }
      }
      while ( v21 != v20 );
      v49 = v22;
      v13 = v22;
      v7 = a6;
    }
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
    KeLeaveCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
    if ( v13 )
    {
      v31 = 10;
      v32.QuadPart = -1000000LL * v13;
      v54 = v32;
LABEL_78:
      v33 = 0LL;
      v34 = v13;
      --v31;
      while ( 1 )
      {
        v59 = v32;
        v35 = v34;
        if ( v34 > 0x40 )
        {
          v35 = 64;
        }
        v36 = KeWaitForMultipleObjects(v35, (PVOID *)&P[v33], WaitAll, Executive, 0, 0, &v59, WaitBlockArray);
        v12 = v36;
        if ( v36 == STATUS_TIMEOUT )
        {
          if ( v31 )
          {
            WdLogSingleEntry1(3LL, 258LL);
            WdLogGlobalForLineNumber = 12413;
          }
          else
          {
            WdLogSingleEntry1(2LL, 258LL);
            WdLogGlobalForLineNumber = 12425;
          }
        }
        else if ( v36 )
        {
          DisplayLogSetMonitorPowerStage((__int64)v7, 2147483652LL, (unsigned int)v36, (__int64)&v62);
          WdLogSingleEntry1(2LL, v12);
          v8 = a4;
          WdLogGlobalForLineNumber = 12434;
          goto LABEL_113;
        }
        v32 = v54;
        v33 = v35 + (unsigned int)v33;
        v34 -= v35;
        if ( !v34 )
        {
          if ( (_DWORD)v12 != 258 || (v13 = v49, !v31) )
          {
            v8 = a4;
            break;
          }
          goto LABEL_78;
        }
      }
    }
    DisplayLogSetMonitorPowerStage((__int64)v7, 2147483652LL, (unsigned int)v12, (__int64)&v62);
    goto LABEL_91;
  }
  if ( DeviceExtension[484] )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((DxgkCompositionObject **)&Object);
LABEL_91:
  v11 = a1;
LABEL_92:
  if ( v8->NamedPipeType == 1 )
  {
    DisplayLogSetMonitorPowerStage((__int64)v7, 8LL, 0LL, (__int64)&v62);
    KeEnterCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
    }
    ExAcquireResourceSharedLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(DeviceExtension + 3440), 1u);
    v37 = DpiAcquireCoreSyncAccessSafe(v11, 1);
    LODWORD(v12) = v37;
    if ( v37 < 0 )
    {
      WdLogSingleEntry1(4LL, v37);
      WdLogGlobalForLineNumber = 12580;
    }
    else
    {
      v38 = (char *)*((_QWORD *)DeviceExtension + 450);
      while ( v38 != DeviceExtension + 3600 )
      {
        v39 = (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v38;
        v38 = *(char **)v38;
        if ( IsInternalVideoOutput(*(v39 - 7)) && !*((_BYTE *)v39 + 34) )
        {
          MonitorRemovePhysicalMonitor(
            *((DXGADAPTER **)DeviceExtension + 504),
            *((unsigned int *)v39 - 2),
            0,
            0LL,
            (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v7);
          v40 = (_QWORD *)*((_QWORD *)v39 + 2);
          if ( v40 )
          {
            v41 = v40[8];
            if ( v41 )
            {
              if ( *(_BYTE *)(v41 + 944) )
              {
                v42 = DpiPdoSetMonitorDriverInterfaceState(v40, 0);
                LODWORD(v12) = v42;
                if ( v42 < 0 )
                {
                  WdLogSingleEntry1(3LL, v42);
                  WdLogGlobalForLineNumber = 12535;
                }
              }
            }
          }
        }
      }
      if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        DxgkReportMonitorPowerRapidHpdTriggerEvent(*((_QWORD *)DeviceExtension + 504), 0);
      }
      MonitorEnableDisableMonitor(*((_QWORD *)DeviceExtension + 504), a2, v57, 1, (__int64)Timeout, 0LL, v7);
      DpiReleaseCoreSyncAccessSafe(a1, 1, v43);
    }
    DisplayLogSetMonitorPowerStage((__int64)v7, 2147483656LL, (unsigned int)v12, (__int64)&v62);
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
    KeLeaveCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
  }
LABEL_113:
  if ( P )
  {
    v44 = v49;
    if ( v49 )
    {
      v45 = &P[v49];
      do
      {
        v46 = (PVOID *)(*--v45 - 984LL);
        if ( v8->NamedPipeType != 1 )
        {
          v46 = (PVOID *)(*v45 - 960LL);
        }
        ObfDereferenceObject(*v46);
        --v44;
      }
      while ( v44 );
    }
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v12;
}

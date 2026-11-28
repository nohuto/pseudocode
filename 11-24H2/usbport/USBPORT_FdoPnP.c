/*
 * XREFs of USBPORT_FdoPnP @ 0x18001EB78
 * Callers:
 *     USBPORT_DispatchPnP @ 0x18001C5A0 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_PassIrp @ 0x18001D8AC (USBPORT_PassIrp.c)
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x18001DDD4 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18001FD10 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_FreeHighResTimer @ 0x180021BEC (USBPORT_FreeHighResTimer.c)
 *     USBPORT_FreeWorkItem @ 0x1800268C0 (USBPORT_FreeWorkItem.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x180029B54 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_StopDevice @ 0x18002C224 (USBPORT_StopDevice.c)
 *     USBPORT_WmiRegisterLog @ 0x18002E66C (USBPORT_WmiRegisterLog.c)
 *     USBPORT_ClearBusContextList @ 0x1800304EC (USBPORT_ClearBusContextList.c)
 *     USBPORT_DeferredStartDevice @ 0x18003328C (USBPORT_DeferredStartDevice.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x180033384 (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x180034A08 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_SetHcPnpState @ 0x180034AB4 (USBPORT_SetHcPnpState.c)
 *     USBPORT_SetRhPnpState @ 0x180034BDC (USBPORT_SetRhPnpState.c)
 *     USBPORT_StopRootHubPdo @ 0x180034C4C (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1800390CC (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039180 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003AA10 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_SetRootHubPdo @ 0x18003AEFC (USBPORT_SetRootHubPdo.c)
 *     USBPORT_LogFree @ 0x1800418B4 (USBPORT_LogFree.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x18004240C (USBPORT_InitializeEmergencyWorkerThread.c)
 *     USBPORT_RuntimePMContextFree @ 0x180042E7C (USBPORT_RuntimePMContextFree.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

NTSTATUS __fastcall USBPORT_FdoPnP(_DEVICE_OBJECT *Object, PIRP Irp)
{
  ULONG_PTR DeviceExtension; // rsi
  void *v5; // rdx
  _DWORD *v6; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned __int8 *p_MinorFunction; // rbx
  __int64 v9; // rcx
  int v10; // ecx
  __int64 v11; // rcx
  _QWORD *P; // r12
  NTSTATUS RootHubDeviceHandle; // ebx
  void *v14; // r8
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  void *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rbx
  void *v25; // rdx
  void *v26; // rdx
  int v27; // eax
  void *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rax
  _DEVICE_OBJECT *v31; // rbx
  ULONG_PTR v32; // r15
  void *v33; // rcx
  __int64 v34; // rax
  void (__fastcall *v35)(_QWORD); // rax
  void *v36; // rdx
  __int64 v37; // r8
  void *v38; // r8
  __int64 v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  void *v44; // rcx
  void *v45; // rdx
  void *v46; // rdx
  __int64 v47; // rcx
  NTSTATUS started; // r15d
  void *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  void *v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  KIRQL v55; // al
  KSPIN_LOCK *v56; // rcx
  ULONG_PTR v57; // rbx
  void *v58; // rdx
  __int64 v59; // rcx
  void *v60; // rdx
  __int64 v61; // rcx
  void *v62; // rdx
  unsigned int v63; // ecx
  __int64 v64; // rcx
  int v65; // ecx
  int v66; // ecx
  int v67; // eax
  void *v68; // r8
  int v69; // r15d
  __int64 v70; // rdx
  __int64 v71; // rax
  _QWORD *v72; // rbx
  unsigned int Options; // r13d
  __int64 v74; // rdx
  unsigned int Flags; // eax
  unsigned int v76; // eax
  void *v77; // rdx
  void *v78; // rdx
  __int64 v79; // rcx
  void *v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rcx
  NTSTATUS Status; // edi
  _IO_SECURITY_CONTEXT *SecurityContext; // rbx
  _IO_STACK_LOCATION *v85; // rax
  unsigned int *Information; // r15
  KIRQL v87; // al
  KSPIN_LOCK *v88; // rcx
  ULONG_PTR v89; // rbx
  __int64 v90; // rcx
  NTSTATUS v91; // eax
  unsigned int v92; // ebx
  __int64 Pool2; // rax
  ULONG_PTR v94; // rbx
  struct _KEVENT Event; // [rsp+40h] [rbp-29h] BYREF
  struct _KEVENT Objecta; // [rsp+58h] [rbp-11h] BYREF
  struct _KEVENT v97; // [rsp+70h] [rbp+7h] BYREF
  int v98; // [rsp+D0h] [rbp+67h]
  __int64 v99; // [rsp+D8h] [rbp+6Fh] BYREF

  DeviceExtension = (ULONG_PTR)Object->DeviceExtension;
  USBPORT_AssertSig(DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v5 = Object->DeviceExtension;
  v6 = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  p_MinorFunction = &CurrentStackLocation->MinorFunction;
  if ( *((_QWORD *)v5 + 5) )
  {
    v9 = *((_QWORD *)v5 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v5 + 6) & *((_DWORD *)v5 + 8));
    *(_DWORD *)v9 = 1349406822;
    *(_QWORD *)(v9 + 8) = *p_MinorFunction;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  v10 = *p_MinorFunction;
  *(_DWORD *)(DeviceExtension + 68) = v10;
  *(_BYTE *)((((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(DeviceExtension + 72), 1u) + 1) & 0xF)
           + DeviceExtension
           + 76) = v10;
  P = (_QWORD *)USBPORT_Core_AllocIoRequest(Object, Irp, 1886285894LL);
  if ( !P )
  {
    RootHubDeviceHandle = -1073741670;
    v14 = 0LL;
LABEL_5:
    USBPORT_Core_IoCompleteIrp(v11, Irp, v14, RootHubDeviceHandle, 0LL);
    return RootHubDeviceHandle;
  }
  if ( *(_DWORD *)(DeviceExtension + 64) == 7 )
  {
    RootHubDeviceHandle = -1073741738;
LABEL_9:
    v14 = P;
    goto LABEL_5;
  }
  v16 = *p_MinorFunction;
  if ( v16 > 6 )
  {
    v63 = v16 - 7;
    if ( v63 )
    {
      v64 = v63 - 2;
      if ( !(_DWORD)v64 )
      {
        SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
        if ( SecurityContext && WORD1(SecurityContext->SecurityQos) && LOWORD(SecurityContext->SecurityQos) >= 0x40u )
        {
          memset(&v97, 0, sizeof(v97));
          KeInitializeEvent(&v97, NotificationEvent, 0);
          v85 = Irp->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&v85[-1].MajorFunction = *(_OWORD *)&v85->MajorFunction;
          *(_OWORD *)&v85[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v85->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)(&v85[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v85->Parameters.SetQuota + 6);
          v85[-1].FileObject = v85->FileObject;
          v85[-1].Control = 0;
          Status = USBPORT_PassIrp(
                     (__int64)Object,
                     (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                     &v97,
                     1,
                     1,
                     1,
                     Irp,
                     P);
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&v97, Executive, 0, 0, 0LL);
            Status = Irp->IoStatus.Status;
          }
          if ( Status >= 0 )
          {
            *(_OWORD *)(DeviceExtension + 444) = *(_OWORD *)&SecurityContext->SecurityQos;
            *(_OWORD *)(DeviceExtension + 460) = *(_OWORD *)&SecurityContext->DesiredAccess;
            *(_OWORD *)(DeviceExtension + 476) = *(_OWORD *)&SecurityContext[1].AccessState;
            *(_OWORD *)(DeviceExtension + 492) = *(_OWORD *)&SecurityContext[2].SecurityQos;
          }
        }
        else
        {
          Status = -1073741823;
        }
        USBPORT_Core_IoCompleteIrp(v64, Irp, P, Status, 0LL);
        return Status;
      }
      v65 = v64 - 11;
      if ( v65 )
      {
        v66 = v65 - 2;
        if ( v66 )
        {
          if ( v66 == 1 )
          {
            v67 = USBPORT_SetHcPnpState(Object, 5LL, 100LL);
            v68 = Object->DeviceExtension;
            v69 = v67;
            if ( *((_QWORD *)v68 + 5) )
            {
              v70 = *((_QWORD *)v68 + 5)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v68 + 6) & *((_DWORD *)v68 + 8));
              *(_QWORD *)(v70 + 16) = -1LL;
              *(_DWORD *)v70 = 1381196648;
              *(_QWORD *)(v70 + 8) = 0LL;
              *(_QWORD *)(v70 + 24) = 0LL;
            }
            v71 = USBPORT_RefRootHubPdo((__int64)Object, 0xAu);
            v72 = (_QWORD *)v71;
            if ( v71 )
            {
              USBPORT_SetRhPnpState(v71, 4LL);
              USBPORT_DerefRootHubPdo((__int64)Object, v72, 10);
            }
            if ( v69 != 3 )
            {
              USBPORT_Core_DecIoRequestCount((__int64)Object, P, 1);
              P = 0LL;
              USBPORT_StopDevice(Object);
            }
            USBPORT_DeregisterDeviceInterface(DeviceExtension);
          }
          goto LABEL_172;
        }
        Options = CurrentStackLocation->Parameters.Create.Options;
        memset(&Objecta, 0, sizeof(Objecta));
        KeInitializeEvent(&Objecta, NotificationEvent, 0);
        RootHubDeviceHandle = USBPORT_PassIrp(
                                (__int64)Object,
                                (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                                &Objecta,
                                1,
                                1,
                                1,
                                Irp,
                                P);
        if ( RootHubDeviceHandle == 259 )
        {
          KeWaitForSingleObject(&Objecta, Executive, 0, 0, 0LL);
          RootHubDeviceHandle = Irp->IoStatus.Status;
        }
        if ( RootHubDeviceHandle >= 0 && Options - 1 <= 2 )
        {
          if ( !CurrentStackLocation->Parameters.SetLock.Lock )
            goto LABEL_109;
          RootHubDeviceHandle = USBPORT_InitializeEmergencyWorkerThread(v11, v74, 0LL);
          if ( RootHubDeviceHandle >= 0 )
          {
            if ( CurrentStackLocation->Parameters.SetLock.Lock )
            {
              _InterlockedAdd((volatile signed __int32 *)(DeviceExtension + 6072), 1u);
LABEL_110:
              if ( CurrentStackLocation->Parameters.Create.Options == 2 )
              {
                if ( CurrentStackLocation->Parameters.SetLock.Lock )
                  _InterlockedAdd((volatile signed __int32 *)(DeviceExtension + 6076), 1u);
                else
                  _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6076));
              }
              Flags = Object->Flags;
              if ( *(_DWORD *)(DeviceExtension + 6072) )
                v76 = Flags & 0xFFFFDFFF;
              else
                v76 = Flags | 0x2000;
              Object->Flags = v76;
              goto LABEL_118;
            }
LABEL_109:
            _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6072));
            goto LABEL_110;
          }
        }
LABEL_118:
        v77 = Object->DeviceExtension;
        if ( *((_QWORD *)v77 + 5) )
        {
          v11 = *((_QWORD *)v77 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v77 + 6) & *((_DWORD *)v77 + 8));
          *(_DWORD *)v11 = 1869509988;
          *(_QWORD *)(v11 + 8) = 0LL;
          *(_QWORD *)(v11 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v11 + 24) = RootHubDeviceHandle;
        }
        goto LABEL_9;
      }
      if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
      {
        v78 = Object->DeviceExtension;
        if ( *((_QWORD *)v78 + 5) )
        {
          v79 = *((_QWORD *)v78 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v78 + 6) & *((_DWORD *)v78 + 8));
          *(_DWORD *)v79 = 558253136;
          *(_QWORD *)(v79 + 8) = 0LL;
          *(_QWORD *)(v79 + 16) = 0LL;
          *(_QWORD *)(v79 + 24) = Object;
        }
        Irp->IoStatus.Information |= 4uLL;
      }
      else
      {
        if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) == 0 )
        {
LABEL_130:
          if ( !*(_BYTE *)(DeviceExtension + 2096) )
            goto LABEL_172;
          memset(&v97, 0, sizeof(v97));
          KeInitializeEvent(&v97, NotificationEvent, 0);
          Status = USBPORT_PassIrp(
                     (__int64)Object,
                     (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                     &v97,
                     1,
                     1,
                     1,
                     Irp,
                     P);
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&v97, Executive, 0, 0, 0LL);
            Status = Irp->IoStatus.Status;
          }
          if ( Status >= 0 )
          {
            if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
            {
              Irp->IoStatus.Information |= 4uLL;
            }
            else if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) != 0 )
            {
              Irp->IoStatus.Information |= 8uLL;
            }
          }
          USBPORT_Core_IoCompleteIrp(v82, Irp, P, Status, Irp->IoStatus.Information);
          return Status;
        }
        v80 = Object->DeviceExtension;
        if ( *((_QWORD *)v80 + 5) )
        {
          v81 = *((_QWORD *)v80 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v80 + 6) & *((_DWORD *)v80 + 8));
          *(_DWORD *)v81 = 558124370;
          *(_QWORD *)(v81 + 8) = 0LL;
          *(_QWORD *)(v81 + 16) = 0LL;
          *(_QWORD *)(v81 + 24) = Object;
        }
        Irp->IoStatus.Information |= 8uLL;
      }
      Irp->IoStatus.Status = 0;
      goto LABEL_130;
    }
    if ( CurrentStackLocation->Parameters.Read.Length )
      goto LABEL_172;
    v99 = 0LL;
    Information = (unsigned int *)Irp->IoStatus.Information;
    v87 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
    v88 = (KSPIN_LOCK *)(DeviceExtension + 1048);
    if ( *(_QWORD *)(DeviceExtension + 1040) )
    {
      KeReleaseSpinLock(v88, v87);
      v89 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
      USBPORT_AssertSig(v89, *(_DWORD *)v89, 0x4F445052u);
      if ( !*(_QWORD *)(v89 + 1024) )
      {
        RootHubDeviceHandle = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
        if ( RootHubDeviceHandle < 0 )
          goto LABEL_167;
      }
    }
    else
    {
      KeReleaseSpinLock(v88, v87);
      v91 = USBPORT_CreateRootHubPdo(Object, &v99);
      v90 = 3221225472LL;
      RootHubDeviceHandle = v91;
      if ( (v91 & 0xC0000000) == 0xC0000000 )
        goto LABEL_167;
      USBPORT_SetRootHubPdo(Object, v99);
    }
    v92 = 16;
    if ( Information && *Information )
    {
      if ( 8 * *Information + 16 < 0x10 )
      {
        RootHubDeviceHandle = -1073741675;
        goto LABEL_168;
      }
      v92 = 8 * *Information + 16;
    }
    Pool2 = ExAllocatePool2(256LL, v92, 1885500277LL);
    v6 = (_DWORD *)Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1;
      *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(DeviceExtension + 1040);
      ObfReferenceObject(*(PVOID *)(DeviceExtension + 1040));
      if ( Information && *Information )
      {
        *v6 = *Information + 1;
        memmove(v6 + 4, Information + 2, 8LL * *Information);
      }
      RootHubDeviceHandle = 0;
    }
    else
    {
      RootHubDeviceHandle = -1073741670;
      v6 = 0LL;
    }
LABEL_167:
    if ( !Information )
    {
LABEL_169:
      if ( RootHubDeviceHandle < 0 )
      {
        USBPORT_Core_IoCompleteIrp(v90, Irp, P, RootHubDeviceHandle, 0LL);
        USBPORT_SetHcPnpState(Object, *(unsigned int *)(DeviceExtension + 64), 104LL);
        return RootHubDeviceHandle;
      }
      USBPORT_SetHcPnpState(Object, *(unsigned int *)(DeviceExtension + 64), 105LL);
      Irp->IoStatus.Status = RootHubDeviceHandle;
      Irp->IoStatus.Information = (unsigned __int64)v6;
      goto LABEL_172;
    }
LABEL_168:
    ExFreePoolWithTag(Information, 0);
    goto LABEL_169;
  }
  if ( v16 == 6 )
  {
    Irp->IoStatus.Status = 0;
    v62 = Object->DeviceExtension;
    if ( !*((_QWORD *)v62 + 5) )
      goto LABEL_172;
    v22 = *((_QWORD *)v62 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v62 + 6) & *((_DWORD *)v62 + 8));
    *(_DWORD *)v22 = 1886679907;
    goto LABEL_20;
  }
  if ( !*p_MinorFunction )
  {
    v46 = Object->DeviceExtension;
    memset(&Event, 0, sizeof(Event));
    if ( *((_QWORD *)v46 + 5) )
    {
      v47 = *((_QWORD *)v46 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v46 + 6) & *((_DWORD *)v46 + 8));
      *(_DWORD *)v47 = 728921203;
      *(_QWORD *)(v47 + 8) = 0LL;
      *(_QWORD *)(v47 + 16) = *(int *)(DeviceExtension + 64);
      *(_QWORD *)(v47 + 24) = Irp;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    started = USBPORT_PassIrp(
                (__int64)Object,
                (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_FdoStart_Complete,
                &Event,
                1,
                1,
                1,
                Irp,
                P);
    if ( started == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      started = Irp->IoStatus.Status;
    }
    if ( *(_DWORD *)(DeviceExtension + 64) == 1 )
    {
      v49 = Object->DeviceExtension;
      if ( *((_QWORD *)v49 + 5) )
      {
        v50 = *((_QWORD *)v49 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v49 + 6) & *((_DWORD *)v49 + 8));
        *(_DWORD *)v50 = 1934377540;
        *(_QWORD *)(v50 + 8) = 0LL;
        *(_QWORD *)(v50 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v50 + 24) = started;
      }
      USBPORT_SetHcPnpState(Object, 1LL, 103LL);
      goto LABEL_85;
    }
    if ( (started & 0xC0000000) == 0xC0000000 )
    {
      v52 = Object->DeviceExtension;
      if ( *((_QWORD *)v52 + 5) )
      {
        v53 = *((_QWORD *)v52 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v52 + 6) & *((_DWORD *)v52 + 8));
        *(_DWORD *)v53 = 558658675;
        *(_QWORD *)(v53 + 8) = 0LL;
        *(_QWORD *)(v53 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v53 + 24) = started;
      }
    }
    else
    {
      started = USBPORT_DeferredStartDevice(Object);
      if ( started >= 0 )
      {
        if ( *(_DWORD *)(DeviceExtension + 64) == 3 )
        {
          v55 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
          v56 = (KSPIN_LOCK *)(DeviceExtension + 1048);
          if ( *(_QWORD *)(DeviceExtension + 1040) )
          {
            KeReleaseSpinLock(v56, v55);
            v57 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
            USBPORT_AssertSig(v57, *(_DWORD *)v57, 0x4F445052u);
            if ( !*(_QWORD *)(v57 + 1024) )
              started = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
          }
          else
          {
            KeReleaseSpinLock(v56, v55);
            v58 = Object->DeviceExtension;
            started = 0;
            if ( *((_QWORD *)v58 + 5) )
            {
              v59 = *((_QWORD *)v58 + 5)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v58 + 6) & *((_DWORD *)v58 + 8));
              *(_DWORD *)v59 = 827551827;
              *(_QWORD *)(v59 + 8) = 0LL;
              *(_QWORD *)(v59 + 16) = *(int *)(DeviceExtension + 64);
              *(_QWORD *)(v59 + 24) = 0LL;
            }
          }
          v60 = Object->DeviceExtension;
          if ( *((_QWORD *)v60 + 5) )
          {
            v61 = *((_QWORD *)v60 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v60 + 6) & *((_DWORD *)v60 + 8));
            *(_DWORD *)v61 = 844329043;
            *(_QWORD *)(v61 + 8) = 0LL;
            *(_QWORD *)(v61 + 16) = *(int *)(DeviceExtension + 64);
            *(_QWORD *)(v61 + 24) = started;
          }
          v54 = 106LL;
          if ( started < 0 )
            goto LABEL_71;
        }
        else
        {
          v54 = 103LL;
        }
        USBPORT_SetHcPnpState(Object, 1LL, v54);
        USBPORT_RegisterAndEnableDeviceInterface(
          DeviceExtension,
          *(_QWORD *)(DeviceExtension + 1024),
          &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
        USBPORT_CreateLegacyFdoSymbolicLink(Object);
        USBPORT_WmiRegisterLog(Object);
LABEL_85:
        started = 0;
        goto LABEL_86;
      }
    }
    v54 = 103LL;
LABEL_71:
    USBPORT_SetHcPnpState(Object, 2LL, v54);
LABEL_86:
    USBPORT_Core_IoCompleteIrp(v51, Irp, P, started, 0LL);
    return started;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    Irp->IoStatus.Status = 0;
    v45 = Object->DeviceExtension;
    if ( !*((_QWORD *)v45 + 5) )
      goto LABEL_172;
    v22 = *((_QWORD *)v45 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v45 + 6) & *((_DWORD *)v45 + 8));
    *(_DWORD *)v22 = 1986884209;
    goto LABEL_20;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v27 = USBPORT_SetHcPnpState(Object, 7LL, 101LL);
    v28 = Object->DeviceExtension;
    v98 = v27;
    if ( *((_QWORD *)v28 + 5) )
    {
      v29 = *((_QWORD *)v28 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v28 + 6) & *((_DWORD *)v28 + 8));
      *(_DWORD *)v29 = 1297245032;
      *(_QWORD *)(v29 + 8) = 0LL;
      *(_QWORD *)(v29 + 16) = 0LL;
      *(_QWORD *)(v29 + 24) = v27;
    }
    if ( v27 == 5 )
    {
      USBPORT_SetRootHubPdo(Object, 0LL);
    }
    else
    {
      v30 = USBPORT_RefRootHubPdo((__int64)Object, 0xBu);
      v31 = (_DEVICE_OBJECT *)v30;
      if ( v30 )
      {
        v32 = *(_QWORD *)(v30 + 64);
        USBPORT_AssertSig(v32, *(_DWORD *)v32, 0x4F445052u);
        if ( (unsigned int)USBPORT_SetRhPnpState(v31, 7LL) != 5 )
        {
          if ( v98 == 1 )
            USBPORT_StopRootHubPdo(Object);
          USBPORT_DeregisterDeviceInterface(v32);
        }
        USBPORT_RootHub_RemoveDevice(Object, v31);
        v33 = *(void **)(v32 + 1080);
        if ( v33 )
        {
          ExFreePoolWithTag(v33, 0x70627375u);
          *(_QWORD *)(v32 + 1080) = 0LL;
        }
        USBPORT_Core_DecIoRequestCount((__int64)v31, (__int64 *)(v32 + 688), 1);
        KeWaitForSingleObject((PVOID)(v32 + 744), Executive, 0, 0, 0LL);
        USBPORT_SetRhPnpState(v31, 8LL);
        USBPORT_DerefRootHubPdo((__int64)Object, v31, 11);
        USBPORT_SetRootHubPdo(Object, 0LL);
        IoDeleteDevice(v31);
      }
    }
    USBPORT_ClearBusContextList(Object);
    USBPORT_Core_DecIoRequestCount((__int64)Object, P, 1);
    if ( v98 != 5 )
    {
      USBPORT_StopDevice(Object);
      USBPORT_DeregisterDeviceInterface(DeviceExtension);
    }
    v34 = *(_QWORD *)(DeviceExtension + 1096);
    if ( *(_DWORD *)(v34 + 32) >= 0x12Cu )
    {
      v35 = *(void (__fastcall **)(_QWORD))(v34 + 880);
      if ( v35 )
        v35(*(_QWORD *)(DeviceExtension + 1088));
    }
    Irp->IoStatus.Status = 0;
    RootHubDeviceHandle = USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, 0LL);
    USBPORT_Core_DecIoRequestCount((__int64)Object, (__int64 *)(DeviceExtension + 688), 1);
    v36 = Object->DeviceExtension;
    if ( *((_QWORD *)v36 + 5) )
    {
      v37 = *((_QWORD *)v36 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v36 + 6) & *((_DWORD *)v36 + 8));
      *(_DWORD *)v37 = 1349804407;
      *(_QWORD *)(v37 + 8) = 0LL;
      *(_QWORD *)(v37 + 16) = 0LL;
      *(_QWORD *)(v37 + 24) = Object;
    }
    KeWaitForSingleObject((PVOID)(DeviceExtension + 744), Suspended, 0, 0, 0LL);
    v38 = Object->DeviceExtension;
    if ( *((_QWORD *)v38 + 5) )
    {
      v39 = *((_QWORD *)v38 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v38 + 6) & *((_DWORD *)v38 + 8));
      *(_DWORD *)v39 = 1146118519;
      *(_QWORD *)(v39 + 8) = 0LL;
      *(_QWORD *)(v39 + 16) = 0LL;
      *(_QWORD *)(v39 + 24) = Object;
    }
    USBPORT_SetHcPnpState(Object, 8LL, 101LL);
    v40 = *(void **)(DeviceExtension + 5024);
    if ( v40 )
    {
      USBPORT_FreeWorkItem(v40);
      *(_QWORD *)(DeviceExtension + 5024) = 0LL;
    }
    v41 = *(void **)(DeviceExtension + 5976);
    if ( v41 )
    {
      ExFreePoolWithTag(v41, 0x70627375u);
      *(_QWORD *)(DeviceExtension + 5976) = 0LL;
    }
    USBPORT_RuntimePMContextFree(Object);
    v43 = *(_QWORD *)(DeviceExtension + 5224);
    if ( v43 )
    {
      LOBYTE(v42) = 1;
      USBPORT_FreeHighResTimer(v43, v42);
    }
    USBPORT_LogFree(v43, DeviceExtension + 24);
    IoDetachDevice(*(PDEVICE_OBJECT *)(DeviceExtension + 1032));
    v44 = *(void **)(DeviceExtension + 5264);
    if ( v44 )
      ExFreePoolWithTag(v44, 0x70627375u);
    IoDeleteDevice(Object);
    return RootHubDeviceHandle;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    Irp->IoStatus.Status = 0;
    v26 = Object->DeviceExtension;
    if ( !*((_QWORD *)v26 + 5) )
      goto LABEL_172;
    v22 = *((_QWORD *)v26 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v26 + 6) & *((_DWORD *)v26 + 8));
    *(_DWORD *)v22 = 1986884195;
    goto LABEL_20;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    USBPORT_SetHcPnpState(Object, 3LL, 102LL);
    v23 = USBPORT_RefRootHubPdo((__int64)Object, 6u);
    v24 = (_QWORD *)v23;
    if ( v23 )
    {
      USBPORT_RootHub_RemoveDevice(Object, v23);
      USBPORT_DerefRootHubPdo((__int64)Object, v24, 6);
    }
    USBPORT_Core_DecIoRequestCount((__int64)Object, P, 1);
    P = 0LL;
    USBPORT_StopDevice(Object);
    Irp->IoStatus.Status = 0;
    v25 = Object->DeviceExtension;
    if ( !*((_QWORD *)v25 + 5) )
      goto LABEL_172;
    v22 = *((_QWORD *)v25 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v25 + 6) & *((_DWORD *)v25 + 8));
    *(_DWORD *)v22 = 1347376211;
    goto LABEL_20;
  }
  if ( v20 == 1 )
  {
    Irp->IoStatus.Status = 0;
    v21 = Object->DeviceExtension;
    if ( *((_QWORD *)v21 + 5) )
    {
      v22 = *((_QWORD *)v21 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v21 + 6) & *((_DWORD *)v21 + 8));
      *(_DWORD *)v22 = 1886679921;
LABEL_20:
      *(_QWORD *)(v22 + 8) = 0LL;
      *(_QWORD *)(v22 + 16) = *(int *)(DeviceExtension + 64);
      *(_QWORD *)(v22 + 24) = 0LL;
    }
  }
LABEL_172:
  v94 = (ULONG_PTR)Object->DeviceExtension;
  USBPORT_AssertSig(v94, *(_DWORD *)v94, 0x4F444648u);
  ++Irp->Tail.Overlay.CurrentStackLocation;
  ++Irp->CurrentLocation;
  if ( P )
    USBPORT_Core_UnlinkAndFreeIoRequest(P, (__int64)Irp);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v94 + 1032), Irp);
}

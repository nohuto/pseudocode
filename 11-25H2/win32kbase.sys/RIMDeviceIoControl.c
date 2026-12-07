/*
 * XREFs of RIMDeviceIoControl
 * Callers:
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     NtRIMDeviceIoControl
 * Callees:
 *     ??0RIMDropAndReAcquireSyncLock@@QEAA@PEAURawInputManagerObject@@@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RtlCopyVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMDeviceIoControl(
        char *a1,
        char *a2,
        ULONG a3,
        void *a4,
        ULONG InputBufferLength,
        volatile void *Address,
        SIZE_T Length,
        _DWORD *a8,
        PIO_STATUS_BLOCK IoStatusBlock,
        int a10,
        int a11,
        int a12)
{
  char *v12; // r15
  char v13; // bl
  char v14; // di
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  int Status; // r15d
  _BOOL8 v18; // rdx
  unsigned __int64 *v19; // rbx
  unsigned __int64 *v20; // rdi
  PVOID v21; // r12
  __int64 v22; // rdx
  char *v23; // r13
  _FILE_OBJECT *v24; // r12
  void *v25; // rcx
  _DEVICE_OBJECT *RelatedDeviceObject; // r15
  PIRP v27; // rbx
  PVOID v28; // rbx
  LARGE_INTEGER v29; // rax
  volatile void *v30; // rcx
  char v31; // bl
  char v32; // r12
  __int64 v33; // rax
  char v34; // bl
  char v35; // r12
  __int64 v36; // rax
  char v37; // bl
  char v38; // di
  __int64 v39; // rax
  PVOID OutputBuffer; // [rsp+40h] [rbp-A8h]
  BOOL v42; // [rsp+50h] [rbp-98h]
  PVOID v43; // [rsp+58h] [rbp-90h] BYREF
  PVOID v44; // [rsp+60h] [rbp-88h] BYREF
  char *v45; // [rsp+68h] [rbp-80h]
  _IO_STATUS_BLOCK Source; // [rsp+70h] [rbp-78h] BYREF
  PVOID Object; // [rsp+80h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp-60h]
  _KEVENT Event; // [rsp+90h] [rbp-58h] BYREF

  v12 = a1;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x7Eu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    v12 = a1;
  }
  v43 = 0LL;
  v44 = 0LL;
  if ( a12 == 1 )
  {
    ProbeForWrite(Address, (unsigned int)Length, 1u);
  }
  Status = RawInputManagerObjectResolveHandle(v12, 3u, 1, &v43);
  if ( Status >= 0 )
  {
    v18 = *((_QWORD *)v43 + 14) == (_QWORD)KeGetCurrentThread();
    v42 = v18;
    v19 = (unsigned __int64 *)((char *)v43 + 104);
    v20 = 0LL;
    v45 = 0LL;
    if ( *((struct _KTHREAD **)v43 + 14) != KeGetCurrentThread() )
    {
      v20 = (unsigned __int64 *)((char *)v43 + 104);
      v45 = (char *)v43 + 104;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v19, 0);
      v19[1] = (unsigned __int64)KeGetCurrentThread();
    }
    v21 = v43;
    if ( *((_BYTE *)v43 + 81) )
    {
      Status = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v34 = 0;
      }
      v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 20520),
          3u,
          1u,
          0x80u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      Status = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &v44);
      if ( Status < 0 )
      {
LABEL_56:
        if ( v20 )
        {
          RIMUnlockExclusive(v20);
        }
        ObfDereferenceObject(v21);
        goto LABEL_59;
      }
      v23 = (char *)v44;
      if ( *((_QWORD *)v44 + 35) && (v24 = (_FILE_OBJECT *)*((_QWORD *)v44 + 36)) != 0LL )
      {
        if ( (*((_DWORD *)v44 + 60) & 0x2000) != 0 )
        {
          Status = -1073741637;
        }
        else if ( a10 )
        {
          if ( !IoStatusBlock )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4314);
          }
          v25 = (void *)*((_QWORD *)v23 + 35);
          if ( a12 == 1 )
          {
            NtDeviceIoControlFile(v25, 0LL, 0LL, 0LL, IoStatusBlock, a3, a4, InputBufferLength, 0LL, 0);
          }
          else
          {
            ZwDeviceIoControlFile(v25, 0LL, 0LL, 0LL, IoStatusBlock, a3, a4, InputBufferLength, 0LL, 0);
          }
        }
        else
        {
          Source = 0LL;
          memset(&Event, 0, sizeof(Event));
          RelatedDeviceObject = IoGetRelatedDeviceObject(v24);
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v27 = IoBuildDeviceIoControlRequest(
                  a3,
                  RelatedDeviceObject,
                  a4,
                  InputBufferLength,
                  (PVOID)Address,
                  Length,
                  a11 != 0,
                  &Event,
                  &Source);
          if ( v27 )
          {
            v27->RequestorMode = a12;
            ObfReferenceObject(v24);
            v27->Tail.Overlay.CurrentStackLocation[-1].FileObject = v24;
            if ( v42 )
            {
              KeBugCheckEx(0x164u, 0x24uLL, (ULONG_PTR)(v23 + 264), 0LL, 0LL);
            }
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            RIMDropAndReAcquireSyncLock::RIMDropAndReAcquireSyncLock(
              (RIMDropAndReAcquireSyncLock *)&Object,
              (struct RawInputManagerObject *)v43);
            if ( IofCallDriver(RelatedDeviceObject, v27) == STATUS_PENDING )
            {
              while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
              {
                ;
              }
            }
            Status = Source.Status;
            v28 = Object;
            if ( Object )
            {
              RIMLockExclusive((PULONG_PTR)Object + 13);
              ObfDereferenceObject(v28);
            }
            v29 = KeQueryPerformanceCounter(0LL);
            RimTelemetry::LogBlockingIoControlRequest(
              "RimDeviceIoControl",
              (struct RIMDEV *const)(v23 + 72),
              (unsigned __int64)(1000 * (v29.QuadPart - PerformanceCounter.QuadPart)) / gliQpcFreq.QuadPart,
              Status,
              a3);
            ObfDereferenceObject(v24);
          }
          else
          {
            Status = -1073741668;
          }
          if ( a12 )
          {
            v30 = a8;
            if ( (unsigned __int64)a8 >= MmUserProbeAddress )
            {
              v30 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v30, &Source.Information, 4uLL);
          }
          else
          {
            *a8 = Source.Information;
          }
        }
      }
      else
      {
        Status = -1073741436;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v31 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v31 = 0;
        }
        v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v33 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v22);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v31,
            v32,
            *(void **)(v33 + 20520),
            3u,
            1u,
            0x7Fu,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
      }
      ObfDereferenceObject(v23);
    }
    v21 = v43;
    goto LABEL_56;
  }
LABEL_59:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v37 = 0;
  }
  v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    LODWORD(OutputBuffer) = Status;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v37,
      v38,
      *(void **)(v39 + 20520),
      4u,
      1u,
      0x81u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      OutputBuffer);
  }
  return (unsigned int)Status;
}

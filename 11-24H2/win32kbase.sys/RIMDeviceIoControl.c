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
        __int64 a3,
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
  __int64 v17; // r8
  int Status; // r15d
  _BOOL8 v19; // rdx
  unsigned __int64 *v20; // rbx
  unsigned __int64 *v21; // rdi
  PVOID v22; // r12
  __int64 v23; // rdx
  __int64 v24; // r8
  char *v25; // r13
  _FILE_OBJECT *v26; // r12
  void *v27; // rcx
  _DEVICE_OBJECT *RelatedDeviceObject; // r15
  PIRP v29; // rbx
  PVOID v30; // rbx
  LARGE_INTEGER v31; // rax
  volatile void *v32; // rcx
  char v33; // bl
  char v34; // r12
  __int64 v35; // rax
  char v36; // bl
  char v37; // r12
  __int64 v38; // rax
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  PVOID OutputBuffer; // [rsp+40h] [rbp-A8h]
  BOOL v44; // [rsp+50h] [rbp-98h]
  PVOID v45; // [rsp+58h] [rbp-90h] BYREF
  PVOID v46; // [rsp+60h] [rbp-88h] BYREF
  char *v47; // [rsp+68h] [rbp-80h]
  _IO_STATUS_BLOCK Source; // [rsp+70h] [rbp-78h] BYREF
  PVOID Object; // [rsp+80h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp-60h]
  _KEVENT Event; // [rsp+90h] [rbp-58h] BYREF
  ULONG IoControlCode; // [rsp+100h] [rbp+18h]

  IoControlCode = a3;
  v12 = a1;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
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
  v45 = 0LL;
  v46 = 0LL;
  if ( a12 == 1 )
  {
    ProbeForWrite(Address, (unsigned int)Length, 1u);
  }
  Status = RawInputManagerObjectResolveHandle(v12, 3u, 1, &v45);
  if ( Status >= 0 )
  {
    v19 = *((_QWORD *)v45 + 14) == (_QWORD)KeGetCurrentThread();
    v44 = v19;
    v20 = (unsigned __int64 *)((char *)v45 + 104);
    v21 = 0LL;
    v47 = 0LL;
    if ( *((struct _KTHREAD **)v45 + 14) != KeGetCurrentThread() )
    {
      v21 = (unsigned __int64 *)((char *)v45 + 104);
      v47 = (char *)v45 + 104;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v20, 0);
      v20[1] = (unsigned __int64)KeGetCurrentThread();
    }
    v22 = v45;
    if ( *((_BYTE *)v45 + 81) )
    {
      Status = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v36 = 0;
      }
      v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v38 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v19, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v36,
          v37,
          *(void **)(v38 + 20520),
          3u,
          1u,
          0x80u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      Status = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &v46);
      if ( Status < 0 )
      {
LABEL_56:
        if ( v21 )
        {
          RIMUnlockExclusive(v21);
        }
        ObfDereferenceObject(v22);
        goto LABEL_59;
      }
      v25 = (char *)v46;
      if ( *((_QWORD *)v46 + 35) && (v26 = (_FILE_OBJECT *)*((_QWORD *)v46 + 36)) != 0LL )
      {
        if ( (*((_DWORD *)v46 + 60) & 0x2000) != 0 )
        {
          Status = -1073741637;
        }
        else if ( a10 )
        {
          if ( !IoStatusBlock )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4314);
          }
          v27 = (void *)*((_QWORD *)v25 + 35);
          if ( a12 == 1 )
          {
            NtDeviceIoControlFile(v27, 0LL, 0LL, 0LL, IoStatusBlock, IoControlCode, a4, InputBufferLength, 0LL, 0);
          }
          else
          {
            ZwDeviceIoControlFile(v27, 0LL, 0LL, 0LL, IoStatusBlock, IoControlCode, a4, InputBufferLength, 0LL, 0);
          }
        }
        else
        {
          Source = 0LL;
          memset(&Event, 0, sizeof(Event));
          RelatedDeviceObject = IoGetRelatedDeviceObject(v26);
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v29 = IoBuildDeviceIoControlRequest(
                  IoControlCode,
                  RelatedDeviceObject,
                  a4,
                  InputBufferLength,
                  (PVOID)Address,
                  Length,
                  a11 != 0,
                  &Event,
                  &Source);
          if ( v29 )
          {
            v29->RequestorMode = a12;
            ObfReferenceObject(v26);
            v29->Tail.Overlay.CurrentStackLocation[-1].FileObject = v26;
            if ( v44 )
            {
              KeBugCheckEx(0x164u, 0x24uLL, (ULONG_PTR)(v25 + 264), 0LL, 0LL);
            }
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            RIMDropAndReAcquireSyncLock::RIMDropAndReAcquireSyncLock(
              (RIMDropAndReAcquireSyncLock *)&Object,
              (struct RawInputManagerObject *)v45);
            if ( IofCallDriver(RelatedDeviceObject, v29) == STATUS_PENDING )
            {
              while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
              {
                ;
              }
            }
            Status = Source.Status;
            v30 = Object;
            if ( Object )
            {
              RIMLockExclusive((PULONG_PTR)Object + 13);
              ObfDereferenceObject(v30);
            }
            v31 = KeQueryPerformanceCounter(0LL);
            RimTelemetry::LogBlockingIoControlRequest(
              "RimDeviceIoControl",
              (struct RIMDEV *const)(v25 + 72),
              (unsigned __int64)(1000 * (v31.QuadPart - PerformanceCounter.QuadPart)) / gliQpcFreq.QuadPart,
              Status,
              IoControlCode);
            ObfDereferenceObject(v26);
          }
          else
          {
            Status = -1073741668;
          }
          if ( a12 )
          {
            v32 = a8;
            if ( (unsigned __int64)a8 >= MmUserProbeAddress )
            {
              v32 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v32, &Source.Information, 4uLL);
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
          || (v33 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v33 = 0;
        }
        v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v35 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v23, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v33,
            v34,
            *(void **)(v35 + 20520),
            3u,
            1u,
            0x7Fu,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
      }
      ObfDereferenceObject(v25);
    }
    v22 = v45;
    goto LABEL_56;
  }
LABEL_59:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v39 = 0;
  }
  v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
    LODWORD(OutputBuffer) = Status;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v39,
      v40,
      *(void **)(v41 + 20520),
      4u,
      1u,
      0x81u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      OutputBuffer);
  }
  return (unsigned int)Status;
}

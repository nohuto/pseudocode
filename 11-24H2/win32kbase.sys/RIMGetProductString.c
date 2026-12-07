/*
 * XREFs of RIMGetProductString
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     wcscmp_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetProductString(__int64 a1, _DEVICE_OBJECT *a2, _FILE_OBJECT *a3, struct RIMDEV *a4)
{
  unsigned __int32 Status; // esi
  void *OutputBuffer; // r12
  PIRP v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  _IRP *v13; // rbp
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v19; // rax
  size_t Information; // r8
  void *v21; // rcx
  const wchar_t *v22; // r8
  _WORD *v23; // rdx
  unsigned __int64 i; // rax
  __int16 v25; // cx
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  char v29; // bl
  char v30; // di
  __int64 UserSessionState; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-68h]
  _IO_STATUS_BLOCK v33; // [rsp+50h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-48h] BYREF

  memset(&Event, 0, sizeof(Event));
  Status = -1073741811;
  v33 = 0LL;
  OutputBuffer = (void *)Win32AllocPoolZInitImpl(64LL, 0x200uLL, 1802531666LL);
  if ( OutputBuffer )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v10 = IoBuildDeviceIoControlRequest(0xB01BEu, a2, 0LL, 0, OutputBuffer, 0x200u, 0, &Event, &v33);
    v13 = v10;
    if ( v10 )
    {
      v10->Tail.Overlay.CurrentStackLocation[-1].FileObject = a3;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      Status = IofCallDriver(a2, v13);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = v33.Status;
      }
      v15 = KeQueryPerformanceCounter(0LL);
      RimTelemetry::LogBlockingIoControlRequest(
        "GetProductString",
        a4,
        (unsigned __int64)(1000 * (v15.QuadPart - PerformanceCounter.QuadPart)) / gliQpcFreq.QuadPart,
        Status,
        0);
      if ( Status )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v29 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v29 = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
          LODWORD(IoStatusBlock) = Status;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v29,
            v30,
            *(void **)(UserSessionState + 20520),
            3u,
            1u,
            0x15u,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
            IoStatusBlock);
        }
      }
      else if ( v33.Information <= 0x200 )
      {
        v19 = Win32AllocPoolZInitImpl(256LL, v33.Information + 2, 2003071826LL);
        *(_QWORD *)(a1 + 392) = v19;
        if ( v19 )
        {
          *(_WORD *)(v19 + 2 * (v33.Information >> 1)) = 0;
          Information = v33.Information;
          v21 = *(void **)(a1 + 392);
          *(_WORD *)(a1 + 384) = v33.Information;
          *(_WORD *)(a1 + 386) = Information + 2;
          memmove(v21, OutputBuffer, Information);
          v22 = *(const wchar_t **)(a1 + 392);
          if ( v22 )
          {
            v23 = *(_WORD **)(a1 + 392);
            for ( i = (unsigned __int64)*(unsigned __int16 *)(a1 + 386) >> 1; i; --i )
            {
              if ( !*v23 )
              {
                break;
              }
              ++v23;
            }
            if ( i )
            {
              v25 = (*(_WORD *)(a1 + 386) >> 1) - i;
            }
            else
            {
              v25 = 0;
            }
            if ( i )
            {
              *(_WORD *)(a1 + 384) = 2 * v25;
            }
          }
          if ( !wcscmp_0(v22, L"VHidPen") )
          {
            *(_DWORD *)(a1 + 368) |= 0x2000u;
          }
        }
      }
      else
      {
        Status = -1073741811;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 20520),
          3u,
          1u,
          0x14u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
    }
    GreDeleteFastMutex((char *)OutputBuffer);
  }
  return Status;
}

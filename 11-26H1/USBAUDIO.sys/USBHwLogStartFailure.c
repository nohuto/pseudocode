/*
 * XREFs of USBHwLogStartFailure
 * Callers:
 *     USBDeviceStart
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

void __fastcall USBHwLogStartFailure(__int64 a1, int a2, const char *a3, unsigned int a4)
{
  size_t v4; // r13
  __int64 v8; // rsi
  char v9; // dl
  _DWORD *Pool2; // rbx
  PIRP v11; // rdi
  PVOID OutputBuffer; // [rsp+20h] [rbp-98h]
  __int64 OutputBufferLength; // [rsp+28h] [rbp-90h]
  __int64 InternalDeviceIoControl; // [rsp+30h] [rbp-88h]
  PKEVENT v15; // [rsp+38h] [rbp-80h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-68h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-58h] BYREF

  v4 = a4;
  v8 = a4 + 20;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_sd(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)OutputBuffer,
      OutputBufferLength,
      InternalDeviceIoControl,
      (__int64)v15,
      a3);
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( (unsigned __int64)(v8 - 4) <= 0x1000 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v8, 'AbxE');
    if ( Pool2 )
    {
      v11 = IoBuildDeviceIoControlRequest(
              0x22002Bu,
              *(PDEVICE_OBJECT *)(a1 + 40),
              0LL,
              0,
              0LL,
              0,
              1u,
              &Event,
              &IoStatusBlock);
      if ( v11 )
      {
        *Pool2 = v8;
        Pool2[3] = 3;
        Pool2[1] = a2;
        memmove(Pool2 + 4, a3, v4);
        v11->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)Pool2;
        if ( IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v11) == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
      }
      ExFreePool(Pool2);
    }
  }
}

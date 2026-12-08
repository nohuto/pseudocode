/*
 * XREFs of ?StartIoQueueThread@CSidebandDevice@@AEAAJXZ
 * Callers:
 *     ?InitializeIoQueue@CSidebandDevice@@UEAAJXZ
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::StartIoQueueThread(char *StartContext)
{
  NTSTATUS v2; // ebx
  char v3; // dl
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-38h]
  HANDLE ThreadHandle; // [rsp+60h] [rbp+8h] BYREF

  ThreadHandle = 0LL;
  KeClearEvent((PRKEVENT)(StartContext + 176));
  *(_OWORD *)(StartContext + 200) = 0LL;
  *(_OWORD *)(StartContext + 216) = 0LL;
  KeInitializeSemaphore((PRKSEMAPHORE)(StartContext + 200), 0, 0x7FFFFFFF);
  v2 = PsCreateSystemThread(
         &ThreadHandle,
         0x1FFFFFu,
         0LL,
         0LL,
         0LL,
         (PKSTART_ROUTINE)CSidebandDevice::staticIoQueueThread,
         StartContext);
  if ( v2 >= 0 )
  {
    v2 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, (PVOID *)StartContext + 21, 0LL);
    ZwClose(ThreadHandle);
  }
  else
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v3 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v3,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)ClientId,
        9u,
        0x11u,
        (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
    }
  }
  return (unsigned int)v2;
}

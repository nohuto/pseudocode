/*
 * XREFs of xxxGetDeviceChangeInfo
 * Callers:
 *     NtUserGetDeviceChangeInfo
 * Callees:
 *     ?EnterMediaCrit@@YAXXZ
 *     ?LeaveMediaCrit@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeAlwaysW32ThreadLock
 *     PopAndFreeW32ThreadLock
 */

__int64 __fastcall xxxGetDeviceChangeInfo(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 *v18; // rcx
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // rdx
  PFILE_OBJECT v21; // rbx
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _IRP *v25; // rbx
  NTSTATUS Status; // ebx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-19h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v31[3]; // [rsp+88h] [rbp+Fh] BYREF
  _QWORD v32[6]; // [rsp+A0h] [rbp+27h] BYREF
  __int16 OutputBuffer; // [rsp+E0h] [rbp+67h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+E8h] [rbp+6Fh] BYREF
  PFILE_OBJECT FileObject; // [rsp+F0h] [rbp+77h] BYREF

  v2 = 0;
  FileObject = 0LL;
  DestinationString = 0LL;
  DeviceObject = 0LL;
  memset(&Event, 0, sizeof(Event));
  OutputBuffer = 0;
  IoStatusBlock = 0LL;
  v3 = *(_QWORD *)(W32GetUserGdiSessionState(a1, a2) + 40);
  if ( PsGetCurrentProcess(v5, v4, v6, v7) != v3 )
  {
    return 0LL;
  }
  EnterMediaCrit(v9, v8);
  UserSessionState = W32GetUserSessionState(v11, v10);
  if ( *(_QWORD *)(UserSessionState + 57488) == UserSessionState + 57488 )
  {
    LeaveMediaCrit(v14, v13);
    return 0LL;
  }
  v15 = W32GetUserSessionState(v14, v13) + 57488;
  v17 = *(_QWORD *)(v15 + 8);
  if ( *(_QWORD *)v17 != v15 || (v18 = *(__int64 **)(v17 + 8), *v18 != v17) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v15 + 8) = v18;
  *v18 = v15;
  LeaveMediaCrit((__int64)v18, v16);
  if ( !v17 )
  {
    return 0LL;
  }
  PtiCurrent();
  v19 = PtiCurrent();
  v32[0] = *((_QWORD *)v19 + 48);
  *((_QWORD *)v19 + 48) = v32;
  v32[2] = Win32FreePool;
  v32[1] = v17;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\MountPointManager");
  if ( IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject) >= 0 )
  {
    v21 = FileObject;
    v22 = PtiCurrent();
    v31[0] = *((_QWORD *)v22 + 48);
    *((_QWORD *)v22 + 48) = v31;
    v31[2] = UserDereferenceObject;
    v31[1] = v21;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v25 = IoBuildDeviceIoControlRequest(
            0x6DC010u,
            DeviceObject,
            (PVOID)(v17 + 40),
            (unsigned int)*(unsigned __int16 *)(v17 + 40) + 4,
            &OutputBuffer,
            2u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v25 )
    {
      UserSessionSwitchLeaveCrit(v24, v23);
      Status = IofCallDriver(DeviceObject, v25);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      EnterCrit(1LL, 0LL);
      if ( !Status && HIBYTE(OutputBuffer) )
      {
        v2 = 1 << (HIBYTE(OutputBuffer) - 65);
        if ( (*(_DWORD *)(v17 + 32) & 1) != 0 )
        {
          v2 |= 0x80000000;
        }
      }
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)v31, v23);
  }
  PopAndFreeW32ThreadLock(v32, v20);
  return v2;
}

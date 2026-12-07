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
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  PFILE_OBJECT v22; // rbx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  _IRP *v26; // rbx
  NTSTATUS Status; // ebx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-19h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v32[3]; // [rsp+88h] [rbp+Fh] BYREF
  _QWORD v33[6]; // [rsp+A0h] [rbp+27h] BYREF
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
  EnterMediaCrit(v8);
  UserSessionState = W32GetUserSessionState(v9);
  if ( *(_QWORD *)(UserSessionState + 57488) == UserSessionState + 57488 )
  {
    LeaveMediaCrit(v11);
    return 0LL;
  }
  v12 = W32GetUserSessionState(v11) + 57488;
  v13 = *(_QWORD *)(v12 + 8);
  if ( *(_QWORD *)v13 != v12 || (v14 = *(__int64 **)(v13 + 8), *v14 != v13) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v12 + 8) = v14;
  *v14 = v12;
  LeaveMediaCrit((__int64)v14);
  if ( !v13 )
  {
    return 0LL;
  }
  PtiCurrent(v16, v15);
  v19 = PtiCurrent(v18, v17);
  v33[0] = *((_QWORD *)v19 + 48);
  *((_QWORD *)v19 + 48) = v33;
  v33[2] = Win32FreePool;
  v33[1] = v13;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\MountPointManager");
  if ( IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject) >= 0 )
  {
    v22 = FileObject;
    v23 = PtiCurrent(v21, v20);
    v32[0] = *((_QWORD *)v23 + 48);
    *((_QWORD *)v23 + 48) = v32;
    v32[2] = UserDereferenceObject;
    v32[1] = v22;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v26 = IoBuildDeviceIoControlRequest(
            0x6DC010u,
            DeviceObject,
            (PVOID)(v13 + 40),
            (unsigned int)*(unsigned __int16 *)(v13 + 40) + 4,
            &OutputBuffer,
            2u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v26 )
    {
      UserSessionSwitchLeaveCrit(v25, v24);
      Status = IofCallDriver(DeviceObject, v26);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      EnterCrit(1LL, 0LL);
      if ( !Status && HIBYTE(OutputBuffer) )
      {
        v2 = 1 << (HIBYTE(OutputBuffer) - 65);
        if ( (*(_DWORD *)(v13 + 32) & 1) != 0 )
        {
          v2 |= 0x80000000;
        }
      }
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)v32, v24);
  }
  PopAndFreeW32ThreadLock(v33, v20);
  return v2;
}

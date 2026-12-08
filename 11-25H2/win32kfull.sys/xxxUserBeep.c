/*
 * XREFs of ?xxxUserBeep@@YAHKK_N@Z
 * Callers:
 *     ?xxxHandleVolumeUpDownCombo@@YAXXZ
 *     EditionInitiateMouseEventProcessing
 *     EditionUserBeep
 *     xxxOldMessageBeep
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     IsRemoteConnection
 *     xxxSoundSentry
 */

__int64 __fastcall xxxUserBeep(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  NTSTATUS v12; // eax
  NTSTATUS v14; // r14d
  __int64 v15; // rdx
  __int64 v16; // rcx
  HANDLE FileHandle; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 InputBuffer; // [rsp+70h] [rbp-21h] BYREF
  LARGE_INTEGER Interval; // [rsp+78h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-1h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp+Fh] BYREF
  char v23; // [rsp+110h] [rbp+7Fh] BYREF

  v3 = (int)a2;
  v4 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  InputBuffer = 0LL;
  FileHandle = 0LL;
  v6 = a1;
  Interval.QuadPart = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  if ( IsRemoteConnection(a1, a2) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v8, v7) + 56256) )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v10, v9);
    v12 = ObOpenObjectByPointer(*(PVOID *)(UserSessionState + 56256), 0, 0LL, 0x1F0003u, 0LL, 0, &FileHandle);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"\\Device\\Beep");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v12 = ZwCreateFile(
            &FileHandle,
            3u,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            0,
            FILE_SHARE_READ|FILE_SHARE_WRITE,
            FILE_OPEN_IF,
            0,
            0LL,
            0);
  }
  if ( v12 < 0 )
  {
    return 0LL;
  }
  if ( (v6 || (_DWORD)v3) && v6 - 37 > 0x7FDA )
  {
    v14 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    InputBuffer = __PAIR64__(v3, v6);
    v14 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x10000u, &InputBuffer, 8u, 0LL, 0);
  }
  if ( a3 )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v23);
    xxxSoundSentry(v16, v15);
    if ( !v23 )
    {
      UserSessionSwitchLeaveCritWithNonPaged();
    }
  }
  if ( v14 >= 0 )
  {
    if ( (_DWORD)v3 != -1 && (v6 || (_DWORD)v3) )
    {
      Interval.QuadPart = -10000 * v3;
      KeDelayExecutionThread(1, 0, &Interval);
    }
    v4 = 1;
  }
  ZwClose(FileHandle);
  return v4;
}

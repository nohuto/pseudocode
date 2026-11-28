/*
 * XREFs of PrivCopyFileExW @ 0x1800F8480
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PrivCopyFileExW(
        PCWSTR DosPathName,
        int a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  HANDLE CurrentTransaction; // rdi
  NTSTATUS v11; // eax
  NTSTATUS v12; // ecx
  NTSTATUS v13; // esi
  __int64 CreateDisposition; // [rsp+38h] [rbp-150h]
  HANDLE EventHandle; // [rsp+80h] [rbp-108h] BYREF
  HANDLE FileHandle; // [rsp+88h] [rbp-100h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp-F8h] BYREF
  HANDLE v19; // [rsp+98h] [rbp-F0h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+A0h] [rbp-E8h] BYREF
  unsigned __int64 v21; // [rsp+B0h] [rbp-D8h]
  __int64 v22; // [rsp+B8h] [rbp-D0h]
  __int64 v23; // [rsp+C0h] [rbp-C8h]
  HANDLE v24; // [rsp+C8h] [rbp-C0h]
  __int128 v25; // [rsp+D0h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-78h] BYREF
  __int64 InputBuffer; // [rsp+120h] [rbp-68h] BYREF
  int v29; // [rsp+128h] [rbp-60h]
  __int128 OutputBuffer; // [rsp+130h] [rbp-58h] BYREF
  __int64 v31; // [rsp+140h] [rbp-48h]

  v23 = a4;
  v21 = a3;
  v22 = a5;
  InputBuffer = 0LL;
  v29 = 0;
  OutputBuffer = 0LL;
  v31 = 0LL;
  FileHandle = (HANDLE)-1LL;
  EventHandle = 0LL;
  IoStatusBlock = 0LL;
  NtPathName = 0LL;
  v19 = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  v25 = 0LL;
  if ( (a6 & 0x201) == 0x201 || (a6 & 0x20000) != 0 && (a6 & 0x8000) == 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v8 = 0;
  v9 = a6 & 0xBFFFFFFF;
  if ( (a6 & 0x40000000) == 0 )
    v9 = a6;
  CurrentTransaction = RtlGetCurrentTransaction();
  v24 = CurrentTransaction;
  RtlSetCurrentTransaction(0LL);
  if ( (v9 & 0x20000) == 0 )
    goto LABEL_12;
  memset(&ObjectAttributes, 0, 44);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    goto LABEL_15;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 7u, 1u, 0x10040u, 0LL, 0);
  if ( v11 >= 0 )
  {
    v11 = NtCreateEvent(&EventHandle, 0x1F0003u, 0LL, NotificationEvent, 0);
    if ( v11 >= 0 )
    {
      InputBuffer = 0x3000C0001LL;
      v29 = 1;
      OutputBuffer = 0LL;
      v31 = 0LL;
      v13 = NtFsControlFile(
              FileHandle,
              EventHandle,
              0LL,
              0LL,
              &IoStatusBlock,
              0x90240u,
              &InputBuffer,
              0xCu,
              &OutputBuffer,
              0x18u);
      if ( v13 != 259 )
      {
        NtClose(EventHandle);
        EventHandle = 0LL;
        v12 = v13;
        goto LABEL_10;
      }
LABEL_12:
      v25 = v21;
      LODWORD(CreateDisposition) = v9 & 0xBEE4F88F;
      v8 = BasepCopyFileExW(
             (_DWORD)DosPathName,
             a2,
             (unsigned int)&v25,
             v23,
             v22,
             (__int64)EventHandle,
             (__int64)&FileHandle,
             CreateDisposition,
             v9 & 0x411B0770,
             (__int64)&hObject,
             (__int64)&v19,
             (__int64)CurrentTransaction,
             (a6 & 0x40000000) != 0,
             0,
             0,
             0LL);
      goto LABEL_15;
    }
  }
  v12 = v11;
LABEL_10:
  BaseSetLastNTError(v12);
LABEL_15:
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( EventHandle )
  {
    NtWaitForSingleObject(EventHandle, 0, 0LL);
    NtClose(EventHandle);
  }
  if ( v19 != (HANDLE)-1LL )
    CloseHandle(v19);
  RtlFreeUnicodeString(&NtPathName);
  return v8;
}

/*
 * XREFs of BasepProcessNameGrafting @ 0x1800FF324
 * Callers:
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 * Callees:
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepProcessNameGrafting(
        HANDLE hDevice,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *FileInformation,
        _DWORD *a6,
        int a7,
        char a8)
{
  NTSTATUS result; // eax
  NTSTATUS v13; // edi
  int v14; // ecx
  int v15; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-81h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-79h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-59h] BYREF
  __int128 OutBuffer; // [rsp+78h] [rbp-49h] BYREF
  __int128 v20; // [rsp+88h] [rbp-39h]
  __int128 v21; // [rsp+98h] [rbp-29h]
  __int64 v22; // [rsp+A8h] [rbp-19h]

  IoStatusBlock = 0LL;
  result = NtQueryInformationFile(hDevice, &IoStatusBlock, FileInformation, 8u, FileAttributeTagInformation);
  v13 = result;
  if ( result >= 0 )
  {
    if ( (*FileInformation & 0x400) != 0 )
    {
      if ( (a7 & 0x200000) != 0
        || (v14 = FileInformation[1], (unsigned int)(v14 + 2147483613) <= 3)
        || v14 == -1610612707 )
      {
        *a3 = 1;
        *a4 = 1;
      }
      else if ( v14 == -1610612733 && (a8 & 1) == 0 || v14 == -1610612724 && (a7 & 0x800) != 0 )
      {
        *a2 = 1;
      }
      else if ( (a7 & 0x80000) != 0 && v14 == -2147483625 )
      {
        v22 = 0LL;
        OutBuffer = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        memset(&Overlapped, 0, 24);
        Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
        if ( Overlapped.hEvent )
        {
          if ( DeviceIoControl(hDevice, 0x900A8u, 0LL, 0, &OutBuffer, 0x38u, &BytesReturned, &Overlapped)
            && *((_QWORD *)&OutBuffer + 1) == 0x200000001LL
            && (_DWORD)v20 == 1 )
          {
            v15 = DWORD1(v20);
            *a3 = 1;
            *a4 = 1;
            *a6 = v15;
          }
          CloseHandle(Overlapped.hEvent);
        }
      }
      return v13;
    }
LABEL_3:
    *a3 = 1;
    return v13;
  }
  if ( result == -1073741811 || result == -1073741822 )
  {
    v13 = 0;
    goto LABEL_3;
  }
  return result;
}

/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLowDiskSpaceUI@@QEAA@H@Z
 *     ??2@YAPEAX_K@Z
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CheckDiskSpaceThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  CLowDiskSpaceUI *Ptr; // rbx
  int DriveNumberW; // eax
  CLowDiskSpaceUI *v7; // rax
  CLowDiskSpaceUI *v8; // rbx
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_LowDisk_CheckDiskSpaceThread_Start, a3, 1u, &v10);
  }
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    v10.Ptr = (ULONGLONG)operator new(0x58uLL);
    Ptr = (CLowDiskSpaceUI *)v10.Ptr;
    if ( v10.Ptr )
    {
      DriveNumberW = PathGetDriveNumberW(Buffer);
      v7 = CLowDiskSpaceUI::CLowDiskSpaceUI(Ptr, DriveNumberW);
      v8 = v7;
      if ( v7 )
      {
        CLowDiskSpaceUI::CheckDiskSpace(v7);
        CLowDiskSpaceUI::Release(v8);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v3, &ShellTask_LowDisk_CheckDiskSpaceThread_Stop, v4, 1u, &v10);
  }
  return 0LL;
}

/*
 * XREFs of ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z
 * Callers:
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z
 * Callees:
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetImageFileInfo(const unsigned __int16 *a1, struct _BY_HANDLE_FILE_INFORMATION *a2)
{
  HANDLE FileW; // rax
  signed int Error; // edi
  char *v5; // rbx
  HANDLE hFile; // [rsp+40h] [rbp-18h] BYREF

  hFile = 0LL;
  FileW = CreateFileW(a1, 0x80u, 3u, 0LL, 3u, 0x2000080u, 0LL);
  Error = ResultFromWin32Handle(FileW, &hFile);
  v5 = (char *)hFile;
  if ( Error >= 0 )
  {
    if ( GetFileInformationByHandle(hFile, a2) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v5);
  }
  return (unsigned int)Error;
}

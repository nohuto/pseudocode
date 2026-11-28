/*
 * XREFs of _ExtractVersionResource16WByHandle @ 0x1800A4938
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x1800A37E0 (GetFileVersionInfoByHandle.c)
 *     GetFileVersionInfoSizeExW @ 0x1800A41C0 (GetFileVersionInfoSizeExW.c)
 *     _ExtractVersionResource16W @ 0x1800A48B4 (_ExtractVersionResource16W.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     GetFileSizeEx @ 0x1800A4C60 (GetFileSizeEx.c)
 *     M_SeekAndRead @ 0x1800A4CFC (M_SeekAndRead.c)
 *     LoadVersionResource16 @ 0x18012BAE8 (LoadVersionResource16.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ExtractVersionResource16WByHandle(HANDLE hFile, _QWORD *a2)
{
  LARGE_INTEGER FileSize; // [rsp+28h] [rbp-41h] BYREF
  HANDLE v6; // [rsp+30h] [rbp-39h]
  DWORD LowPart; // [rsp+38h] [rbp-31h]
  __int128 v8; // [rsp+3Ch] [rbp-2Dh]
  int v9; // [rsp+4Ch] [rbp-1Dh]
  _WORD v10[18]; // [rsp+50h] [rbp-19h] BYREF

  v9 = 0;
  v8 = 0LL;
  memset_0(v10, 0, 0x40uLL);
  FileSize.QuadPart = 0LL;
  *a2 = 0LL;
  v6 = hFile;
  if ( hFile == (HANDLE)-1LL )
    return 0LL;
  if ( GetFileSizeEx(hFile, &FileSize) )
  {
    if ( !FileSize.HighPart )
    {
      LowPart = FileSize.LowPart;
      M_SeekAndRead(hFile);
    }
  }
  return 0LL;
}

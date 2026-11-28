/*
 * XREFs of ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x180430E74
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180430180 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180104380 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180119180 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CImageData::_ReplaceFile(CImageData *this, LPCWSTR lpReplacementFileName)
{
  WCHAR *v2; // rbx
  const WCHAR *v5; // rbp
  unsigned int v6; // ebx
  HANDLE FileW; // rdi
  LONG v8; // eax
  __int64 dwLowDateTime; // rdx
  FILETIME *p_FileTime1; // r9
  struct tagSTATSTG v12; // [rsp+40h] [rbp-2C8h] BYREF
  _BYTE FileInformation[20]; // [rsp+90h] [rbp-278h] BYREF
  FILETIME FileTime1; // [rsp+A4h] [rbp-264h] BYREF

  v2 = (WCHAR *)*((_QWORD *)this + 9);
  v5 = v2 + 20;
  memset_0(&v12, 0, sizeof(v12));
  CDecodeStream::Stat((CDecodeStream *)v2, &v12, 1u);
  CImageData::_SuspendStream(this);
  memset_0(FileInformation, 0, 0x250uLL);
  GetFileAttributesExW(v2 + 20, GetFileExInfoStandard, FileInformation);
  v6 = 0;
  if ( ReplaceFileW(v5, lpReplacementFileName, 0LL, 0, 0LL, 0LL) )
  {
    FileW = CreateFileW(v5, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v8 = CompareFileTime(&FileTime1, &v12.mtime);
      dwLowDateTime = FileTime1.dwLowDateTime;
      p_FileTime1 = &FileTime1;
      if ( v8 < 0 )
      {
        dwLowDateTime = v12.mtime.dwLowDateTime;
        p_FileTime1 = &v12.mtime;
      }
      *p_FileTime1 = (FILETIME)(((unsigned __int64)p_FileTime1->dwHighDateTime << 32) + 20000000 + dwLowDateTime);
      SetFileTime(FileW, 0LL, 0LL, p_FileTime1);
      CloseHandle(FileW);
    }
    SetFileAttributesW(v5, v12.reserved);
    SHChangeNotify(0x2000, 0x3005u, v5, 0LL);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v6;
}

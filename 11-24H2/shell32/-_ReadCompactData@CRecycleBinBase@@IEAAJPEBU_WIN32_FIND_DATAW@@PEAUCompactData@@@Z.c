/*
 * XREFs of ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x1800468A8
 * Callers:
 *     ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z @ 0x180047864 (-NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18048D3D0 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1800463AC (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_ReadCompactData(
        CRecycleBinBase *this,
        const struct _WIN32_FIND_DATAW *a2,
        _FILETIME *a3)
{
  HANDLE FileW; // rbp
  int RecycleDataPath; // ebx
  FILETIME ftLastWriteTime; // rax
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-258h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-250h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-238h] BYREF

  FileW = 0LL;
  RecycleDataPath = CRecycleBinBase::_GetRecycleDataPath(this, a2->cFileName, (char *)FileName);
  if ( RecycleDataPath >= 0 )
  {
    FileW = CreateFileW(FileName, 0x10001u, 5u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
      goto LABEL_3;
    RecycleDataPath = ResultFromKnownLastError();
  }
  if ( RecycleDataPath < 0 )
    goto LABEL_9;
LABEL_3:
  NumberOfBytesRead = 0;
  if ( ReadFile(FileW, a3, 0x18u, &NumberOfBytesRead, 0LL)
    || (RecycleDataPath = ResultFromKnownLastError(), RecycleDataPath >= 0) )
  {
    if ( NumberOfBytesRead == 24 && a3->dwLowDateTime )
      RecycleDataPath = 0;
    else
      RecycleDataPath = -2147467259;
  }
  CloseHandle(FileW);
  if ( RecycleDataPath < 0 )
  {
LABEL_9:
    if ( (a2->dwFileAttributes & 0x10) != 0 )
      return (unsigned int)RecycleDataPath;
    a3->dwLowDateTime = 2;
    a3[1] = (_FILETIME)GetFileSizeOnDisk(a2, a2->cFileName);
    if ( a2->ftLastWriteTime.dwLowDateTime && a2->ftLastWriteTime.dwHighDateTime )
    {
      ftLastWriteTime = a2->ftLastWriteTime;
    }
    else
    {
      if ( !a2->ftCreationTime.dwLowDateTime || !a2->ftCreationTime.dwHighDateTime )
      {
        SystemTime = 0LL;
        GetSystemTime(&SystemTime);
        SystemTimeToFileTime(&SystemTime, a3 + 2);
        return 0;
      }
      ftLastWriteTime = a2->ftCreationTime;
    }
    a3[2] = ftLastWriteTime;
    return 0;
  }
  return (unsigned int)RecycleDataPath;
}

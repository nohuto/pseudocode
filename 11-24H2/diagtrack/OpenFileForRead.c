/*
 * XREFs of OpenFileForRead @ 0x1802EFA20
 * Callers:
 *     ExtractZippedFilesToDirectory @ 0x1802EF584 (ExtractZippedFilesToDirectory.c)
 *     WriteFileByPathToZip @ 0x1802EFC54 (WriteFileByPathToZip.c)
 * Callees:
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 */

__int64 __fastcall OpenFileForRead(const WCHAR *a1, _QWORD *a2)
{
  HANDLE FileW; // rax
  signed int LastError; // eax
  __int64 v5; // rcx
  unsigned int v6; // r10d
  unsigned int v7; // r10d

  FileW = CreateFileW(a1, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    LogErrorFxn(v5, v6);
  }
  else
  {
    *a2 = FileW;
    return 0;
  }
  return v7;
}

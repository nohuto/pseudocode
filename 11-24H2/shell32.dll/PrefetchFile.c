/*
 * XREFs of PrefetchFile
 * Callers:
 *     ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall PrefetchFile(const WCHAR *a1, unsigned __int64 a2)
{
  HANDLE FileW; // rbp
  HANDLE FileMappingW; // r14
  signed int Error; // ebx
  DWORD LowPart; // eax
  DWORD v8; // esi
  SIZE_T v9; // r12
  void *v10; // r15
  HANDLE CurrentProcess; // rax
  _WIN32_MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp-48h] BYREF
  LARGE_INTEGER FileSize; // [rsp+50h] [rbp-38h] BYREF

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
    if ( !FileMappingW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_6;
      }
    }
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_5:
        CloseHandle(FileMappingW);
LABEL_6:
        CloseHandle(FileW);
        return (unsigned int)Error;
      }
    }
    LowPart = FileSize.LowPart;
    if ( FileSize.QuadPart > 0x40000000 )
    {
      LowPart = 0x40000000;
      FileSize.QuadPart = 0x40000000LL;
    }
    if ( a2 )
    {
      if ( a2 >= LowPart )
      {
        a2 = LowPart;
      }
    }
    else
    {
      a2 = LowPart;
    }
    v8 = 0;
    do
    {
      if ( v8 >= a2 )
      {
        break;
      }
      v9 = a2;
      if ( a2 >= v8 )
      {
        v9 = a2 - v8;
      }
      v10 = MapViewOfFile(FileMappingW, 4u, 0, v8, v9);
      if ( !v10 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          continue;
        }
      }
      VirtualAddresses.VirtualAddress = v10;
      VirtualAddresses.NumberOfBytes = v9;
      CurrentProcess = GetCurrentProcess();
      if ( PrefetchVirtualMemory(CurrentProcess, 1uLL, &VirtualAddresses, 0) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      UnmapViewOfFile(v10);
      v8 += a2;
    }
    while ( Error >= 0 );
    goto LABEL_5;
  }
  return (unsigned int)Error;
}

/*
 * XREFs of ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x1801A693C
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x180047C7C (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x180046040 (-_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1800463AC (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18048D8E0 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_WriteRecycleData(LPCWSTR *this, WCHAR *a2, __int64 a3, char *a4)
{
  void *v4; // rdi
  int RecycleDataPath; // ebx
  CRecycleBinBase *v9; // rcx
  int v10; // r8d
  DWORD NumberOfBytesWritten[4]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-248h] BYREF

  v4 = 0LL;
  *(_QWORD *)NumberOfBytesWritten = 0LL;
  RecycleDataPath = CRecycleBinBase::_GetRecycleDataPath((CRecycleBinBase *)this, a2, (char *)FileName);
  if ( RecycleDataPath >= 0 )
  {
    *(_QWORD *)NumberOfBytesWritten = CreateFileW(FileName, 0x40000000u, 0, 0LL, 1u, 0, 0LL);
    v4 = *(void **)NumberOfBytesWritten;
    if ( *(_QWORD *)NumberOfBytesWritten != -1LL )
    {
LABEL_10:
      NumberOfBytesWritten[0] = 0;
      if ( WriteFile(v4, a4, 0x18u, NumberOfBytesWritten, 0LL)
        || (RecycleDataPath = ResultFromKnownLastError(), RecycleDataPath >= 0) )
      {
        if ( WriteFile(v4, a4 + 24, 4u, NumberOfBytesWritten, 0LL) )
        {
          RecycleDataPath = 0;
          goto LABEL_15;
        }
        RecycleDataPath = ResultFromKnownLastError();
        if ( RecycleDataPath >= 0 )
        {
LABEL_15:
          v10 = *((_DWORD *)a4 + 6);
          if ( v10 )
          {
            if ( WriteFile(v4, *((LPCVOID *)a4 + 4), 2 * v10, NumberOfBytesWritten, 0LL) )
              RecycleDataPath = 0;
            else
              RecycleDataPath = ResultFromKnownLastError();
          }
        }
      }
      CloseHandle(v4);
      return (unsigned int)RecycleDataPath;
    }
    RecycleDataPath = ResultFromKnownLastError();
  }
  if ( RecycleDataPath >= 0 )
    goto LABEL_10;
  if ( RecycleDataPath != -2147024713 && !PathIsDirectoryW(this[6]) )
  {
    RecycleDataPath = CRecycleBinBase::_CreateRecycleBin((CRecycleBinBase *)this);
    if ( RecycleDataPath >= 0 )
    {
      RecycleDataPath = CRecycleBinBase::_GetRecycleDataHandle(v9, a2, 2, NumberOfBytesWritten);
      if ( RecycleDataPath >= 0 )
      {
        v4 = *(void **)NumberOfBytesWritten;
        goto LABEL_10;
      }
    }
  }
  return (unsigned int)RecycleDataPath;
}

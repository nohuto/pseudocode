/*
 * XREFs of ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z @ 0x1800763B4
 * Callers:
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x18007631C (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 * Callees:
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x1800753F8 (-_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CRecycleBinBaseEnum::NextSizeData(CRecycleBinBaseEnum *this, unsigned __int64 *a2)
{
  void *v4; // rcx
  char *v5; // rbx
  int Error; // ecx
  HANDLE FirstFile; // rax
  unsigned __int64 v8; // rax
  HRESULT v10; // eax
  __int128 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 != (void *)-1LL )
  {
    if ( FindNextFileW(v4, &FindFileData) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    v5 = (char *)this + 16;
LABEL_8:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_9;
  }
  v5 = (char *)this + 16;
  Error = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), L"$R*.*");
  if ( Error < 0 )
    goto LABEL_8;
  FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 2u);
  *((_QWORD *)this + 4) = FirstFile;
  if ( FirstFile == (HANDLE)-1LL )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_8;
  }
  Error = 0;
LABEL_9:
  if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
  {
    v8 = __PAIR64__(FindFileData.nFileSizeHigh, FindFileData.nFileSizeLow);
LABEL_11:
    *a2 = v8;
    return (unsigned int)Error;
  }
  v10 = PathCchCombine(FindFileData.cFileName, 0x104uLL, *(PCWSTR *)(*(_QWORD *)v5 + 48LL), FindFileData.cFileName);
  Error = v10;
  if ( v10 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    Error = CRecycleBinBase::_ReadCompactData((CRecycleBinBase *)(unsigned int)v10, &FindFileData, (_FILETIME *)&v11);
    if ( Error >= 0 )
    {
      v8 = *((_QWORD *)&v11 + 1);
      goto LABEL_11;
    }
  }
  return (unsigned int)Error;
}

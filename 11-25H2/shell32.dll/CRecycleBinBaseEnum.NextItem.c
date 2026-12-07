/*
 * XREFs of ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

int __fastcall CRecycleBinBaseEnum::NextItem(CRecycleBinBaseEnum *this, char a2, struct _WIN32_FIND_DATAW *a3)
{
  void *v5; // rcx
  char *v7; // rbx
  int result; // eax
  HANDLE FirstFile; // rax
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 == (void *)-1LL )
  {
    v7 = (char *)this + 16;
    result = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), L"$R*.*");
    if ( result >= 0 )
    {
      FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, a3, FindExSearchNameMatch, 0LL, 2u);
      *((_QWORD *)this + 4) = FirstFile;
      if ( FirstFile == (HANDLE)-1LL )
      {
        result = ResultFromKnownLastError();
      }
      else
      {
        result = 0;
      }
    }
  }
  else
  {
    if ( FindNextFileW(v5, a3) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
    }
    v7 = (char *)this + 16;
  }
  if ( a2 )
  {
    if ( result >= 0 )
    {
      return PathCchCombine(a3->cFileName, 0x104uLL, *(PCWSTR *)(*(_QWORD *)v7 + 48LL), a3->cFileName);
    }
  }
  return result;
}

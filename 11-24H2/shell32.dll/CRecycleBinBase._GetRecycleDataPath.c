/*
 * XREFs of ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z
 * Callers:
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CRecycleBinBase::_GetRecycleDataPath(CRecycleBinBase *this, WCHAR *a2, char *a3)
{
  LPWSTR FileNameW; // rbp
  int v6; // ebx

  FileNameW = PathFindFileNameW(a2);
  v6 = -2147024809;
  if ( CompareStringOrdinal(FileNameW, 2, L"$R", -1, 1) == 2 )
  {
    v6 = StringCchCopyW(a3, 260LL, (char *)a2);
    if ( v6 >= 0 )
    {
      if ( PathRemoveFileSpecW((LPWSTR)a3) )
      {
        v6 = PathCchAppend((PWSTR)a3, 0x104uLL, L"$I");
        if ( v6 >= 0 )
        {
          return (unsigned int)StringCchCatW((unsigned __int16 *)a3, 260LL, (char *)FileNameW + 4);
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v6;
}

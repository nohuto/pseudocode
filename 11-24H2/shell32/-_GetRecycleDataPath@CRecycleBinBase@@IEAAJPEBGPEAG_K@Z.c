/*
 * XREFs of ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1800463AC
 * Callers:
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x180046040 (-_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1800460F8 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x1800468A8 (-_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180164AE4 (-_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x1801A693C (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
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
          return (unsigned int)StringCchCatW((unsigned __int16 *)a3, 260LL, (char *)FileNameW + 4);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v6;
}

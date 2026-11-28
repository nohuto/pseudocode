/*
 * XREFs of ??B?$CDelayLoadedImport@P6AKPEA_W@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAP6AKPEA_W@ZXZ @ 0x18034B578
 * Callers:
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18034AD50 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     <none>
 */

FARPROC __fastcall Performance::DelayLoad::CDelayLoadedImport<unsigned long (*)(wchar_t *),Performance::DelayLoad::CFakeSRWLock>::operator unsigned long (*)(wchar_t *)(__int64 *a1)
{
  FARPROC result; // rax
  __int64 v3; // rdi
  const CHAR *v4; // rsi
  HMODULE Library; // rax
  const WCHAR *v6; // rcx

  if ( *((_BYTE *)a1 + 24) )
    return (FARPROC)a1[2];
  v3 = *a1;
  v4 = (const CHAR *)a1[1];
  if ( !*(_BYTE *)(*a1 + 24) )
  {
    Library = LoadLibraryExW(*(LPCWSTR *)(v3 + 8), 0LL, 0);
    *(_QWORD *)v3 = Library;
    if ( !Library )
    {
      v6 = *(const WCHAR **)(v3 + 16);
      if ( v6 )
        *(_QWORD *)v3 = LoadLibraryExW(v6, 0LL, 0);
    }
    *(_BYTE *)(v3 + 24) = 1;
  }
  result = GetProcAddress(*(HMODULE *)v3, v4);
  a1[2] = (__int64)result;
  *((_BYTE *)a1 + 24) = 1;
  return result;
}

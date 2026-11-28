/*
 * XREFs of ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x18052AF90
 * Callers:
 *     ?CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z @ 0x18052B15C (-CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x18052D33C (-_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadPro.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180046488 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(LPCWCH lpSrcStr, unsigned __int16 **a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rdi
  int Error; // esi
  LPWORD v7; // rbx
  __int64 v8; // rcx
  WCHAR *v9; // rcx
  char v10; // r10
  char v11; // al
  __int64 v12; // r9
  __int64 v13; // rdx
  const WCHAR *v14; // r8
  LPWORD lpCharType; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( lpSrcStr[v4] );
  v5 = v4 + 1;
  lpCharType = 0LL;
  Error = _AllocArray<unsigned short,CTCoAllocPolicy>((__int64)lpSrcStr, 1, v5, (void **)&lpCharType);
  if ( Error >= 0 )
  {
    v7 = lpCharType;
    if ( GetStringTypeW(2u, lpSrcStr, v5, lpCharType) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1, v5, (void **)a2);
      if ( Error >= 0 )
      {
        v9 = *a2;
        v10 = 0;
        v11 = 1;
        v12 = 0LL;
        if ( *lpSrcStr )
        {
          v13 = 0LL;
          v14 = lpSrcStr;
          do
          {
            if ( v7[v13] == 10 )
            {
              if ( !v11 && v10 )
                *v9++ = 32;
              v11 = 1;
            }
            else
            {
              *v9++ = *v14;
              v10 = 1;
              v11 = 0;
            }
            v13 = ++v12;
            v14 = &lpSrcStr[v12];
          }
          while ( *v14 );
        }
        *v9 = 0;
      }
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&lpCharType);
  return (unsigned int)Error;
}

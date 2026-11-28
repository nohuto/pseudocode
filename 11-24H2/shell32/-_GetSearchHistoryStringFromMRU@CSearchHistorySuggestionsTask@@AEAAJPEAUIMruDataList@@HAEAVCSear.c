/*
 * XREFs of ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x18052AB10
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052AC28 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x180529DF8 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
        const unsigned __int16 **this,
        struct IMruDataList *a2,
        unsigned int a3,
        struct CSearchHistoryString *a4,
        bool *a5)
{
  const unsigned __int16 *v9; // rbx
  void *v10; // rcx
  int String; // edi
  char v12; // r10
  void *v14; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(v16) = 0;
  if ( (*(int (__fastcall **)(struct IMruDataList *, _QWORD, _QWORD, unsigned __int64 *))(*(_QWORD *)a2 + 64LL))(
         a2,
         a3,
         0LL,
         &v16) < 0 )
  {
    String = 0;
    *a5 = 0;
  }
  else
  {
    *a5 = 1;
    v9 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    String = ULongLongMult((unsigned int)v16, 1uLL, &v15);
    if ( String >= 0 )
    {
      String = CTCoAllocPolicy::Alloc(v10, v12, v15, &v14);
      v9 = (const unsigned __int16 *)v14;
    }
    if ( String >= 0 )
    {
      String = (*(__int64 (__fastcall **)(struct IMruDataList *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)a2 + 56LL))(
                 a2,
                 a3,
                 v9,
                 (unsigned int)v16);
      if ( String >= 0 )
      {
        if ( v9[((unsigned int)v16 >> 1) - 1] )
          String = -2147024809;
        else
          String = CSearchHistoryString::FromQueryString(a4, this[15], v9);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v14);
  }
  return (unsigned int)String;
}

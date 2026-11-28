/*
 * XREFs of ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x180529DF8
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18052A880 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x18052AB10 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x18052B360 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x180585400 (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 */

__int64 __fastcall CSearchHistoryString::FromQueryString(
        CSearchHistoryString *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  void *v7; // rcx
  __int64 result; // rax
  unsigned int v9; // r14d
  unsigned __int64 v10; // rcx
  void *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( a3[v3] );
  if ( !(_DWORD)v3 )
  {
    *((_DWORD *)this + 4) = 1;
    v7 = *(void **)this;
LABEL_10:
    CoTaskMemFree(v7);
    return _AllocString<CTCoAllocPolicy>(v14, v13, a3, (char **)this);
  }
  v16 = 0;
  result = CreateSearchKey(a2, (unsigned int)a2, a3, 0LL, 0, &v16);
  if ( (int)result >= 0 )
  {
    v9 = v16;
    v10 = v16;
    *((_QWORD *)this + 1) = 0LL;
    v15[0] = 0LL;
    result = ULongLongMult(v10, 1uLL, v15);
    if ( (int)result >= 0 )
    {
      result = CTCoAllocPolicy::Alloc(v11, 1, v15[0], (void **)this + 1);
      if ( (int)result >= 0 )
      {
        result = CreateSearchKey(a2, v12, a3, *((unsigned __int8 **)this + 1), v9, (unsigned int *)this + 4);
        if ( (int)result >= 0 )
        {
          v7 = *(void **)this;
          goto LABEL_10;
        }
      }
    }
  }
  return result;
}

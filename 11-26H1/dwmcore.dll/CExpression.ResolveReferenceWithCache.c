/*
 * XREFs of ?ResolveReferenceWithCache@CExpression@@AEBAJPEBUExpressionReferenceNode@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReadValueFromCache@CExpression@@AEBA_NPEBUExpressionReferenceInfoWithCache@@PEAVCExpressionValue@@@Z
 *     ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 *     ?StoreValueToCache@CExpression@@AEBAJPEBUExpressionReferenceInfoWithCache@@PEBVCExpressionValue@@@Z
 */

__int64 __fastcall CExpression::ResolveReferenceWithCache(
        CExpression *this,
        const struct ExpressionReferenceNode *a2,
        int **a3,
        const char *a4)
{
  __int64 v4; // rax
  DWORD v7; // edi
  const struct ExpressionReferenceInfoWithCache *v8; // r14
  const char *v9; // r9
  signed __int32 v10; // eax
  LARGE_INTEGER v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // rax
  LARGE_INTEGER v14; // rax
  unsigned int v16; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp+8h] BYREF

  v4 = *((unsigned int *)a2 + 1);
  v7 = 0;
  if ( (unsigned int)v4 >= *((_DWORD *)this + 81) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1438LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
      a4);
  }
  v8 = (const struct ExpressionReferenceInfoWithCache *)(*((_QWORD *)this + 38) + 28 * v4);
  if ( *((_DWORD *)v8 + 2) == 1 )
  {
    if ( CExpression::ReadValueFromCache(this, v8, a3) )
    {
      return v7;
    }
    v10 = CExpression::ResolveReference(this, v8, (struct CExpressionValue *)a3, v9);
    v7 = v10;
    if ( v10 < 0 )
    {
      v16 = 1478;
      goto LABEL_19;
    }
  }
  else
  {
    if ( *((_DWORD *)v8 + 2) != 2 )
    {
      v7 = -2147418113;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BB680, 2u, 0x8000FFFF, 0x5CCu, 0LL);
      return v7;
    }
    v7 = CExpression::ResolveReference(this, v8, (struct CExpressionValue *)a3, a4);
    if ( (v7 & 0x80000000) != 0 )
    {
      if ( CExpression::ReadValueFromCache(this, v8, a3) )
      {
        return 0;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BB680, 2u, v7, 0x5B3u, 0LL);
      }
      return v7;
    }
  }
  v11.QuadPart = 0LL;
  v12 = 0LL;
  if ( *((_DWORD *)this + 55) )
  {
    v13 = *((_QWORD *)this + 3);
    PerformanceCount.QuadPart = 0LL;
    v12 = *(_QWORD *)(v13 + 856) + 128LL;
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      v11 = PerformanceCount;
    }
  }
  v10 = CExpression::StoreValueToCache(this, v8, (const struct CExpressionValue *)a3);
  v7 = v10;
  if ( v10 < 0 )
  {
    v16 = 1500;
LABEL_19:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803BB680, 2u, v10, v16, 0LL);
    return v7;
  }
  if ( v11.QuadPart )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v14 = PerformanceCount;
    ++*(_DWORD *)(v12 + 16);
    *(_QWORD *)(v12 + 56) += v14.QuadPart - v11.QuadPart;
  }
  return v7;
}

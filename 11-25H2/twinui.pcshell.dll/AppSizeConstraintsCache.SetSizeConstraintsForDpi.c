/*
 * XREFs of ?SetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEAAJIAEBUAPP_SIZE_CONSTRAINTS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AppSizeConstraintsSet@AEAIAEBUCSize@Geometry@@AEBU12@@ApplicationViewTelemetry@ApplicationViewManagement@@SAXAEAIAEBUCSize@Geometry@@1@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@USIZE_CONSTRAINTS_CACHE_ENTRY@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USIZE_CONSTRAINTS_CACHE_ENTRY@@@@V?$CSimpleArrayStandardCompareHelper@USIZE_CONSTRAINTS_CACHE_ENTRY@@@@V?$CSimpleArrayStandardMergeHelper@USIZE_CONSTRAINTS_CACHE_ENTRY@@@@@@QEAAJ_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AppSizeConstraintsCache::SetSizeConstraintsForDpi(
        AppSizeConstraintsCache *this,
        int a2,
        struct tagSIZE *a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rcx
  char *v7; // r8
  unsigned __int64 v8; // rdx
  __m128i v9; // xmm6
  int v10; // edi
  __int64 v11; // r8
  _BYTE v13[20]; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = a2;
  v3 = (_QWORD *)((char *)this + 16);
  v4 = 0LL;
  v7 = 0LL;
  v8 = v3[1];
  while ( v4 < v8 )
  {
    if ( a2 == *(_DWORD *)&v7[*v3] )
    {
      *(_OWORD *)(*v3 + 20 * v4 + 4) = *(_OWORD *)&a3->cx;
      goto LABEL_9;
    }
    ++v4;
    v7 += 20;
  }
  v9 = *(__m128i *)&a3->cx;
  v10 = 0;
  *(_DWORD *)v13 = a2;
  *(_OWORD *)&v13[4] = *(_OWORD *)&a3->cx;
  if ( v8 != v3[3]
    || (v10 = CTSimpleArray<SIZE_CONSTRAINTS_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<SIZE_CONSTRAINTS_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<SIZE_CONSTRAINTS_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<SIZE_CONSTRAINTS_CACHE_ENTRY>>::_EnsureCapacity(
                (__int64)v3,
                v8 + 1,
                v7),
        v10 >= 0) )
  {
    ++v3[1];
    v11 = *v3 + 4 * (5LL * v3[1] - 5);
    if ( !v11 )
    {
      goto LABEL_9;
    }
    *(_OWORD *)v11 = *(_OWORD *)v13;
    *(_DWORD *)(v11 + 16) = _mm_cvtsi128_si32(_mm_srli_si128(v9, 12));
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      94LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appsizeconstraintscache.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
LABEL_9:
  ApplicationViewManagement::ApplicationViewTelemetry::AppSizeConstraintsSet<unsigned int &,Geometry::CSize const &,Geometry::CSize const &>(
    &v15,
    a3,
    a3 + 1);
  return 0LL;
}

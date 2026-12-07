/*
 * XREFs of DpiQueryFeatureOsInterface
 * Callers:
 *     DpiQueryFeatureInterface
 * Callees:
 *     ?DxgkQueryFeatureOsInterface@@YAJPEBUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@GPEAGPEAX@Z
 */

__int64 __fastcall DpiQueryFeatureOsInterface(__int64 a1, unsigned int a2, __int64 a3, _WORD *a4, char *a5)
{
  __int64 v5; // rcx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 && *(_DWORD *)(v5 + 16) == 1953656900 && *(_DWORD *)(v5 + 20) == 2 )
  {
    return DxgkQueryFeatureOsInterface(*(_QWORD *)(v5 + 5840), a2, a3, a4, a5);
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  result = 3221225485LL;
  WdLogGlobalForLineNumber = 240;
  return result;
}

/*
 * XREFs of CheckFeatureDependencies
 * Callers:
 *     IsFeatureEnabledUncached
 * Callees:
 *     ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckFeatureDependencies(__int64 a1, int a2, __int64 a3, char *a4, char *a5)
{
  char v5; // si
  __int64 v6; // rbx
  char v7; // bp
  __int64 i; // rdi
  __int64 v12; // r13
  char *v14; // rax
  int IsFeatureEnabled; // [rsp+50h] [rbp-38h]
  int v16; // [rsp+A0h] [rbp+18h] BYREF

  v5 = 1;
  v6 = a2;
  v7 = 1;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a3 + 8); i = (unsigned int)(i + 1) )
  {
    v12 = *(int *)(*(_QWORD *)a3 + 4 * i);
    v16 = 0;
    IsFeatureEnabled = DxgkIsFeatureEnabled(a1, (unsigned int)v12, 0LL, &v16);
    if ( IsFeatureEnabled < 0 )
    {
      WdLogSingleEntry3(2LL, v12, v6, a1);
      WdLogGlobalForLineNumber = 767;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to query dependency %u for feature %u. Database=0x%.16x",
        v12,
        v6,
        a1,
        0LL,
        0LL);
      return (unsigned int)IsFeatureEnabled;
    }
    v7 &= HIWORD(v16) >> 4;
    v5 &= BYTE2(v16) & 1;
  }
  v14 = a5;
  *a4 = v5;
  *v14 = v7;
  return 0LL;
}

/*
 * XREFs of ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 * Callers:
 *     CheckFeatureDependencies
 *     DpiIsFeatureEnabled
 * Callees:
 *     ClearFeatureCache
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline
 *     IsFeatureEnabledUncached
 *     QueryCachedFeatureState
 *     RecordCachedFeatureState
 */

__int64 __fastcall DxgkIsFeatureEnabled(__int64 a1, unsigned int a2, char a3, _DWORD *a4)
{
  bool v5; // si
  __int64 result; // rax
  int v10; // [rsp+78h] [rbp+10h] BYREF

  v10 = 0;
  v5 = 0;
  if ( (unsigned int)Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = (a3 & 2) != 0;
    if ( (a3 & 2) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 968) & 1) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1292;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDatabase->GlobalDatabase == FALSE",
          1292LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (*(_DWORD *)(a1 + 968) & 2) != 0 )
      {
        return 3223191812LL;
      }
    }
  }
  if ( (a3 & 1) != 0 )
  {
    ClearFeatureCache((PULONG_PTR)a1, a2 >> 28);
  }
  if ( QueryCachedFeatureState((PULONG_PTR)a1, a2, &v10) )
  {
    goto LABEL_14;
  }
  if ( v5 )
  {
    return 3223191812LL;
  }
  result = IsFeatureEnabledUncached((PULONG_PTR)a1, a2, (__int64)&v10);
  if ( (int)result >= 0 )
  {
    if ( (v10 & 0x20000) != 0 )
    {
      RecordCachedFeatureState((PULONG_PTR)a1, a2, &v10);
    }
LABEL_14:
    *a4 = v10;
    return 0LL;
  }
  return result;
}

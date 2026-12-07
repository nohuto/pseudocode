/*
 * XREFs of ?GetGpuPreferenceDListState@DXGPROCESS@@QEAA?AW4_D3DKMT_GPU_PREFERENCE_QUERY_STATE@@I@Z
 * Callers:
 *     DxgkCacheHybridQueryValue
 *     DxgkGetCachedHybridQueryValue
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGPROCESS::GetGpuPreferenceDListState(DXGPROCESS *this, unsigned int a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * a2);
  if ( v2 )
  {
    return *(unsigned int *)(v2 + 104);
  }
  WdLogSingleEntry1(3LL, a2);
  result = 0LL;
  WdLogGlobalForLineNumber = 986;
  return result;
}

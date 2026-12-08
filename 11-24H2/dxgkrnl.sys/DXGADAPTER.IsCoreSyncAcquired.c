/*
 * XREFs of ?IsCoreSyncAcquired@DXGADAPTER@@QEAAEW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callers:
 *     DxgkIsAdapterCoreSyncAcquired
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

BOOLEAN __fastcall DXGADAPTER::IsCoreSyncAcquired(DXGADAPTER *a1, int a2)
{
  BOOLEAN v2; // di
  __int64 v5; // rbx

  v2 = 0;
  if ( a2 == 1 )
  {
    return DXGADAPTER::IsCoreResourceSharedOwner(a1);
  }
  if ( a2 != 2 && a2 != 5 )
  {
    v5 = a2;
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 3479;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid synchronization level 0x%I64x",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    return v2;
  }
  return DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1);
}

/*
 * XREFs of CmpInvalidateAllHigherLayerKcbs
 * Callers:
 *     CmpSaveBootControlSet
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmpEnumerateAllHigherLayerKcbs
 */

void __fastcall CmpInvalidateAllHigherLayerKcbs(__int64 a1, int a2, int a3, __int64 a4)
{
  _DWORD v4[6]; // [rsp+40h] [rbp-18h] BYREF

  v4[0] = a2;
  v4[1] = a3;
  CmpEnumerateAllHigherLayerKcbs(
    a1,
    (__int64)CmpCleanUpHigherLayerKcbCachesPreCallback,
    (__int64)CmpInvalidateAllHigherLayerKcbsPostCallback,
    a4,
    (__int64)v4,
    1,
    1);
}

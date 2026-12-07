/*
 * XREFs of MiReadyReservedView
 * Callers:
 *     MiObtainSystemCacheView
 *     MmMapViewInSystemCache
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCompareTbFlushTimeStamp
 *     MiFlushTbList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 */

ULONG_PTR __fastcall MiReadyReservedView(__int64 a1, unsigned __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rcx
  ULONG_PTR result; // rax
  _BYTE v7[208]; // [rsp+40h] [rbp-E8h] BYREF

  v4 = (__int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v5 = *v4;
  if ( qword_140E2DE00 && (v5 & 0x10) == 0 )
  {
    v5 &= ~qword_140E2DE00;
  }
  if ( MiCompareTbFlushTimeStamp(SHIDWORD(v5)) )
  {
    memset_0(v7, 0, 0xC8uLL);
    MiInitializeTbFlushList((__int64)v7, a1 + 18816, 20, 8, 1);
    MiInsertTbFlushEntry((__int64)v7, a2, 64LL, 0);
    MiFlushTbList((__int64)v7);
  }
  result = CLFS_LSN_NULL_EXT;
  *v4 = CLFS_LSN_NULL_EXT;
  return result;
}

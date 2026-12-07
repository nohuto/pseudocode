/*
 * XREFs of NtfsVerifyFileNameInIndex
 * Callers:
 *     NtfsProcessRepairVerbConnect
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsCleanupIndexContext
 */

bool __fastcall NtfsVerifyFileNameInIndex(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v8; // di
  __int64 v9; // rbx
  _QWORD v11[46]; // [rsp+40h] [rbp-1A8h] BYREF

  v8 = 0;
  memset(v11, 0, sizeof(v11));
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  v11[12] = &v11[14];
  LOWORD(v11[41]) = 3;
  FindFirstIndexEntry((__int64)a1, a4, v9, (__int64)v11);
  if ( (int)FindNextIndexEntry2(a1, a4, v9, (__int64)v11, 0, 0LL) >= 0 )
  {
    v8 = *(_QWORD *)(a2 + 8) == **(_QWORD **)(v11[38] + 24LL);
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v11);
  return v8;
}

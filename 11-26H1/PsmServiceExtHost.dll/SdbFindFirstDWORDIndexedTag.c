/*
 * XREFs of SdbFindFirstDWORDIndexedTag
 * Callers:
 *     SdbpReadApphelpDisplayCustom
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetIndex
 *     SdbpFindMatchingDWORD
 *     SdbpGetFirstIndexedRecord
 */

__int64 __fastcall SdbFindFirstDWORDIndexedTag(
        _RTL_RUN_ONCE *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned __int64 v5; // rsi
  unsigned int Index; // eax
  __int64 v8; // rbx
  unsigned int FirstIndexedRecord; // eax
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v5 = a4;
  v11 = 0;
  Index = SdbGetIndex(a1, a2, a3, &v11);
  v8 = (__int64)a5;
  *a5 = Index;
  if ( !Index )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbFindFirstDWORDIndexedTag",
      165LL,
      (__int64)"Failed to find index 0x%lx key 0x%lx",
      28685,
      16405);
    return 0LL;
  }
  *(_DWORD *)(v8 + 20) = v11;
  *(_WORD *)(v8 + 12) = 16405;
  *(_DWORD *)(v8 + 32) = v5;
  *(_QWORD *)(v8 + 24) = v5;
  FirstIndexedRecord = SdbpGetFirstIndexedRecord((__int64)a1, Index, v5, v8);
  if ( !FirstIndexedRecord )
  {
    return 0LL;
  }
  return SdbpFindMatchingDWORD((__int64)a1, FirstIndexedRecord, v8);
}

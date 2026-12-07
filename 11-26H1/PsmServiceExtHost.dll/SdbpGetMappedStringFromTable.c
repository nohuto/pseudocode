/*
 * XREFs of SdbpGetMappedStringFromTable
 * Callers:
 *     SdbGetStringTagPtr
 * Callees:
 *     AslLogCallPrintf
 *     SdbpGetMappedTagData
 *     SdbpGetStringTableItemFromStringRef
 */

__int64 __fastcall SdbpGetMappedStringFromTable(_RTL_RUN_ONCE *a1, int a2)
{
  unsigned int v3; // [rsp+40h] [rbp+18h] BYREF
  _RTL_RUN_ONCE *v4; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( (unsigned int)SdbpGetStringTableItemFromStringRef(a1, a2, &v3, &v4) && v3 && v4 )
  {
    return SdbpGetMappedTagData((__int64)v4, v3);
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpGetMappedStringFromTable",
    977LL,
    (__int64)"SdbpGetStringTableItemFromStringRef failed to get tagid for string ref");
  return 0LL;
}

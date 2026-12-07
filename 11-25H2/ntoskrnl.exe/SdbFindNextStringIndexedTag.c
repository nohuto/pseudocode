/*
 * XREFs of SdbFindNextStringIndexedTag
 * Callers:
 *     SdbpSearchDB
 * Callees:
 *     SdbpFindMatchingName
 *     SdbpGetNextIndexedRecord
 */

__int64 __fastcall SdbFindNextStringIndexedTag(_RTL_RUN_ONCE *a1, unsigned int *a2)
{
  __int64 result; // rax

  result = SdbpGetNextIndexedRecord((__int64)a1, *a2, a2);
  if ( (_DWORD)result )
  {
    return SdbpFindMatchingName(a1, result, (__int64)a2);
  }
  return result;
}

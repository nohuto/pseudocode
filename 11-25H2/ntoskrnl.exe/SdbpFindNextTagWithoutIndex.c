/*
 * XREFs of SdbpFindNextTagWithoutIndex
 * Callers:
 *     SdbGetDatabaseMatchEx
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbpFindNextNamedTagHelper
 */

__int64 __fastcall SdbpFindNextTagWithoutIndex(_RTL_RUN_ONCE *a1, __int64 a2)
{
  __int64 result; // rax

  if ( (unsigned int)SdbFindFirstTag((__int64)a1, 0, 28673) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpFindNextTagWithoutIndex", 5483LL, (__int64)"No DATABASE tag found");
    return 0LL;
  }
  else
  {
    result = SdbpFindNextNamedTagHelper(a1, 0, *(_DWORD *)(a2 + 4), *(_WORD *)(a2 + 12), *(wchar_t **)(a2 + 32), 0);
    *(_DWORD *)(a2 + 4) = result;
  }
  return result;
}

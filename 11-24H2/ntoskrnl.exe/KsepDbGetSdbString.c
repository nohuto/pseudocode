/*
 * XREFs of KsepDbGetSdbString
 * Callers:
 *     KsepDbGetDriverShimsInternal
 *     KsepDbGetShimInfo
 * Callees:
 *     KsepStringDuplicate
 *     SdbGetStringTagPtr
 */

__int64 __fastcall KsepDbGetSdbString(_RTL_RUN_ONCE *a1, unsigned int a2, __int64 a3)
{
  _WORD *StringTagPtr; // rax

  StringTagPtr = (_WORD *)SdbGetStringTagPtr(a1, a2);
  if ( StringTagPtr )
  {
    return KsepStringDuplicate(a3, StringTagPtr);
  }
  else
  {
    return 3221225485LL;
  }
}

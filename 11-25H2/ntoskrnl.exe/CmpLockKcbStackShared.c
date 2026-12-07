/*
 * XREFs of CmpLockKcbStackShared
 * Callers:
 *     CmEnumerateValueFromLayeredKey
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpGetSymbolicLinkTarget
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryValueKey
 *     CmSaveKey
 * Callees:
 *     CmpLockKcbShared
 */

signed __int64 __fastcall CmpLockKcbStackShared(__int64 a1)
{
  __int16 i; // bx
  __int64 v3; // rcx
  signed __int64 result; // rax

  for ( i = 0; i <= *(__int16 *)(a1 + 2); ++i )
  {
    if ( i >= 2 )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * i - 16);
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 8LL * i + 8);
    }
    result = CmpLockKcbShared(v3);
  }
  return result;
}

/*
 * XREFs of CmpSetKcbAtLayerHeight
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpSetKcbAtLayerHeight(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 result; // rax

  result = a2;
  if ( a2 >= 2 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a2 - 16) = a3;
  }
  else
  {
    *(_QWORD *)(a1 + 8LL * a2 + 8) = a3;
  }
  return result;
}

/*
 * XREFs of RtlInvertRangeListEx
 * Callers:
 *     ArbInitializeRangeList
 *     RtlInvertRangeList
 * Callees:
 *     RtlAddRange
 */

__int64 __fastcall RtlInvertRangeListEx(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // edi
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 *v13; // rbx
  int v14; // eax
  unsigned __int64 v15; // rdx

  v6 = 0;
  v10 = 0LL;
  if ( !*(_DWORD *)(a2 + 20) )
  {
    return RtlAddRange(a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL, a3, 0, a4, a5);
  }
  v12 = *(_QWORD *)a2;
  while ( 1 )
  {
    v13 = (unsigned __int64 *)(v12 - 40);
    if ( (unsigned __int64 *)a2 == v13 + 5 )
    {
      break;
    }
    if ( *v13 > v10 )
    {
      result = RtlAddRange(a1, v10, *v13 - 1, a3, 0, a4, a5);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v15 = v13[1];
    v12 = v13[5];
    v10 = v15 + 1;
  }
  if ( !v10 )
  {
    return 0LL;
  }
  v14 = RtlAddRange(a1, v10, 0xFFFFFFFFFFFFFFFFuLL, a3, 0, a4, a5);
  if ( v14 < 0 )
  {
    return (unsigned int)v14;
  }
  return v6;
}

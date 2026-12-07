/*
 * XREFs of LinkNodepGetFilter
 * Callers:
 *     LinkNodeCrackPrt
 *     LinkNodepGetFilter
 * Callees:
 *     LinkNodepGetFilter
 */

__int64 __fastcall LinkNodepGetFilter(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  __int64 i; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( (*(_BYTE *)(v2 + 8) & 0x60) != 0 && *(_QWORD *)(v2 + 784) == a2 )
  {
    return a1;
  }
  v4 = *(_QWORD *)(v2 + 800);
  if ( v4 == v2 + 800 )
  {
    return 0LL;
  }
  for ( i = v4 - 816; ; i = v7 - 816 )
  {
    v6 = *(_QWORD *)(i + 768);
    if ( v6 )
    {
      result = LinkNodepGetFilter(v6, a2);
      if ( result )
      {
        break;
      }
    }
    v7 = *(_QWORD *)(i + 816);
    if ( v4 == v7 )
    {
      return 0LL;
    }
  }
  return result;
}

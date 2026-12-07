/*
 * XREFs of IPSecSATrafficLookupComparisonCallbackV4
 * Callers:
 *     IPSecSATrafficLookupComparisonCallback
 * Callees:
 *     IPSecArbitrateBestMatch
 *     IPSecSACommonHashLookupComparisonCallback
 *     IsTrafficMatchV4
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallbackV4(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 v4; // rdi
  _BOOL8 v9; // r8
  __int64 result; // rax
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( a1 )
  {
    if ( !a2 || (v4 = a1 - 40, (*(_DWORD *)(a2 + 188) & 4) == 0) )
    {
      v4 = a1 - 16;
    }
  }
  v9 = *(_DWORD *)(a2 + 72) && (*(_DWORD *)(v4 + 504) & 0x400000) != 0;
  result = IsTrafficMatchV4(
             v4 + 1064,
             a2,
             v9,
             ((*(_DWORD *)(a2 + 76) | *(_DWORD *)(v4 + 504)) & 0x10000000) != 0,
             *(_DWORD *)(v4 + 504) & 0x100,
             a2);
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)(v4 + 208) )
    {
      result = IPSecSACommonHashLookupComparisonCallback(v4, a2);
      v11 = result;
      if ( (_DWORD)result )
      {
        IPSecArbitrateBestMatch(a2, v4, a1, &v11, a3, a4);
        return v11;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}

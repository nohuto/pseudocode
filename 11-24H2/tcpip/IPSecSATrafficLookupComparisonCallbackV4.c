/*
 * XREFs of IPSecSATrafficLookupComparisonCallbackV4 @ 0x140276FE4
 * Callers:
 *     IPSecSATrafficLookupComparisonCallback @ 0x140276EC0 (IPSecSATrafficLookupComparisonCallback.c)
 * Callees:
 *     IsTrafficMatchV4 @ 0x1402770D4 (IsTrafficMatchV4.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecArbitrateBestMatch @ 0x140277840 (IPSecArbitrateBestMatch.c)
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallbackV4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v8; // esi
  BOOL v9; // r8d
  __int64 result; // rax
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v8 = a1;
  if ( a1 )
  {
    if ( !a2 || (v4 = a1 - 40, (*(_DWORD *)(a2 + 188) & 4) == 0) )
      v4 = a1 - 16;
  }
  v9 = *(_DWORD *)(a2 + 72) && (*(_DWORD *)(v4 + 504) & 0x400000) != 0;
  result = IsTrafficMatchV4(
             (int)v4 + 1064,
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
        IPSecArbitrateBestMatch(a2, v4, v8, (unsigned int)&v11, a3, a4);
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

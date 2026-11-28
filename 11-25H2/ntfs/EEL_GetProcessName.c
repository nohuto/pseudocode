/*
 * XREFs of EEL_GetProcessName @ 0x14026B754
 * Callers:
 *     EEL_GetProcessInfo @ 0x14026B5E0 (EEL_GetProcessInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EEL_GetProcessName(__int64 a1, __int64 a2)
{
  __int16 v3; // r8
  unsigned __int16 i; // cx
  __int64 v5; // r9
  __int64 result; // rax
  __int16 v7; // r8

  *(_QWORD *)(a2 + 8) = 0LL;
  *(_WORD *)a2 = 0;
  v3 = *(_WORD *)a1 >> 1;
  if ( v3 )
  {
    for ( i = v3 - 1; i; --i )
    {
      v5 = *(_QWORD *)(a1 + 8);
      if ( *(_WORD *)(v5 + 2LL * i) == 92 )
      {
        v7 = 2 * (v3 - i) - 2;
        *(_WORD *)(a2 + 2) = v7;
        result = v5 + 2 * (i + 1LL);
        *(_WORD *)a2 = v7;
        *(_QWORD *)(a2 + 8) = result;
        return result;
      }
      result = 0xFFFFLL;
    }
  }
  return result;
}

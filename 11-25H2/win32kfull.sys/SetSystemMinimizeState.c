/*
 * XREFs of SetSystemMinimizeState
 * Callers:
 *     xxxSetSysMenu
 * Callees:
 *     xxxEnableMenuItem
 */

__int64 __fastcall SetSystemMinimizeState(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) == 0 || (a3 & 3) == 0 )
  {
    return xxxEnableMenuItem(a2, 61472LL, a3);
  }
  result = xxxEnableMenuItem(a2, 61472LL, a3);
  if ( (result & 3) == 0 )
  {
    result = *(_QWORD *)(**(_QWORD **)a2 + 40LL);
    *(_DWORD *)(result + 40) |= 0x1000u;
  }
  return result;
}

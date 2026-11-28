/*
 * XREFs of IsValidNumberFormat @ 0x1800C4934
 * Callers:
 *     GetNumberFormatWorker @ 0x1800C43C0 (GetNumberFormatWorker.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidNumberFormat(__int64 a1)
{
  __int64 v1; // r8
  _WORD *i; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  _WORD *j; // rax

  if ( *(_DWORD *)a1 > 9u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 4) > 1u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 8) > 0x270Fu )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) > 4u )
    return 0LL;
  v1 = *(_QWORD *)(a1 + 16);
  if ( !v1 )
    return 0LL;
  for ( i = *(_WORD **)(a1 + 16); *i; ++i )
  {
    if ( (unsigned __int16)(*i - 48) <= 9u )
      return 0LL;
  }
  v3 = ((__int64)i - v1) >> 1;
  if ( (unsigned int)v3 >= 4 || *(_DWORD *)a1 && !(_DWORD)v3 )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  if ( !v4 )
    return 0LL;
  for ( j = *(_WORD **)(a1 + 24); *j; ++j )
  {
    if ( (unsigned __int16)(*j - 48) <= 9u )
      return 0LL;
  }
  return (unsigned int)(((__int64)j - v4) >> 1) < 4;
}

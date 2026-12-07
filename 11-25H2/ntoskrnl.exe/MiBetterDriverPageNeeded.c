/*
 * XREFs of MiBetterDriverPageNeeded
 * Callers:
 *     MiLockCode
 * Callees:
 *     MiGetPfnSlabType
 */

_BOOL8 __fastcall MiBetterDriverPageNeeded(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r11
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r9

  if ( (unsigned int)MiGetPfnSlabType(48 * a2 - 0x220000000000LL, a2, a3, a2) != 9 )
  {
    return 0LL;
  }
  if ( v3 == -1 )
  {
    if ( *(_QWORD *)(v5 + 16696) && v4 >= *(_QWORD *)(v5 + 16680) )
    {
      return 0LL;
    }
  }
  else if ( (unsigned int)MiGetPfnSlabType(v6 + 48 * v3) == 9 )
  {
    return v9 < v8;
  }
  return 1LL;
}

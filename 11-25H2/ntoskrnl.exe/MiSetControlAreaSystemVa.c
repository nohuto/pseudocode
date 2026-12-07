/*
 * XREFs of MiSetControlAreaSystemVa
 * Callers:
 *     MiSelectImageBase
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiSetControlAreaSystemVa(_DWORD *a1, int a2)
{
  KIRQL v4; // al
  int v5; // r9d
  unsigned int v6; // r8d
  int v7; // r9d

  v4 = ExAcquireSpinLockExclusive(a1 + 18);
  v5 = a1[23];
  a1[14] |= 0x20000000u;
  v6 = v5 & 0xFFFEFFFF;
  v7 = v5 | 0x10000;
  if ( a2 < 1 )
  {
    v7 = v6;
  }
  a1[23] = v7;
  return MiReleaseSpinLockExclusive(a1 + 18, v4);
}

/*
 * XREFs of GetCurrentPackageInfo2 @ 0x1800C4A50
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageInfo3 @ 0x1800C4AF0 (GetCurrentPackageInfo3.c)
 */

__int64 __fastcall GetCurrentPackageInfo2(int a1, int a2, int a3, int a4, unsigned int *a5)
{
  int v5; // r10d
  unsigned int CurrentPackageInfo3; // ecx

  v5 = a1 | 0x80000;
  if ( (a1 & 0x100000) != 0 )
    v5 = a1;
  CurrentPackageInfo3 = GetCurrentPackageInfo3(v5, a2, a3, a4, a5);
  if ( (CurrentPackageInfo3 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)CurrentPackageInfo3;
  return CurrentPackageInfo3;
}

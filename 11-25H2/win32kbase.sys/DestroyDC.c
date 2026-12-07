/*
 * XREFs of ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 * Callers:
 *     CleanupGDI
 * Callees:
 *     GrepDeleteDC
 *     GreSetDCOwnerEx
 */

void __fastcall DestroyDC(HDC *a1)
{
  HDC v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9

  v2 = *a1;
  if ( v2 )
  {
    GreSetDCOwnerEx((struct HOBJ__ *)v2, 2147483650LL, 0LL, 0LL);
    GrepDeleteDC(*a1, 0x400000LL, v3, v4);
    *a1 = 0LL;
  }
}

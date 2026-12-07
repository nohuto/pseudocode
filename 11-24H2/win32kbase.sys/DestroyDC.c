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

  v2 = *a1;
  if ( v2 )
  {
    GreSetDCOwnerEx((struct HOBJ__ *)v2, -2147483646, 0, 0);
    GrepDeleteDC(*a1, 0x400000u);
    *a1 = 0LL;
  }
}

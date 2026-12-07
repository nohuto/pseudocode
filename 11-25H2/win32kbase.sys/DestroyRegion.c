/*
 * XREFs of ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 * Callers:
 *     CleanupGDI
 * Callees:
 *     GreDeleteObject
 *     GreSetRegionOwner
 */

void __fastcall DestroyRegion(HRGN *a1)
{
  struct HOBJ__ *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9

  v2 = (struct HOBJ__ *)*a1;
  if ( v2 )
  {
    GreSetRegionOwner((__int64)v2, -2147483646);
    GreDeleteObject((struct HOBJ__ *)*a1, v3, v4, v5);
    *a1 = 0LL;
  }
}

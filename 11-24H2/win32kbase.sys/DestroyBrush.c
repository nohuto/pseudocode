/*
 * XREFs of ?DestroyBrush@@YAXPEAPEAUHBRUSH__@@@Z
 * Callers:
 *     CleanupGDI
 * Callees:
 *     GreDeleteObject
 */

void __fastcall DestroyBrush(HBRUSH *a1)
{
  struct HOBJ__ *v2; // rcx

  v2 = (struct HOBJ__ *)*a1;
  if ( v2 )
  {
    GreDeleteObject(v2);
    *a1 = 0LL;
  }
}

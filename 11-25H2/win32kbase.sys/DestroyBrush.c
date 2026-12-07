/*
 * XREFs of ?DestroyBrush@@YAXPEAPEAUHBRUSH__@@@Z
 * Callers:
 *     CleanupGDI
 * Callees:
 *     GreDeleteObject
 */

void __fastcall DestroyBrush(HBRUSH *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct HOBJ__ *v5; // rcx

  v5 = (struct HOBJ__ *)*a1;
  if ( v5 )
  {
    GreDeleteObject(v5, a2, a3, a4);
    *a1 = 0LL;
  }
}

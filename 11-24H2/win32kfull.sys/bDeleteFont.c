/*
 * XREFs of bDeleteFont
 * Callers:
 *     ?FinishStockFontInitInternal@@YAXPEBGH@Z
 *     vCleanupFonts
 * Callees:
 *     <none>
 */

__int64 __fastcall bDeleteFont(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  v3 = 1;
  LOBYTE(a2) = 10;
  v9 = 1;
  if ( (unsigned int)HmgMarkLazyDelete(a1, a2, (__int64)&v9) )
  {
    v5 = v9;
  }
  else
  {
    v3 = 0;
    v5 = 0;
    v9 = 0;
  }
  if ( !v5 && v3 )
  {
    LOBYTE(v8) = 10;
    v6 = HmgRemoveObject(a1, 0LL, 0LL, v2, v8, 0LL);
    if ( v6 )
    {
      FreeObject(v6, 10LL);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}

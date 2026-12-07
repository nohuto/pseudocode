/*
 * XREFs of FreeObjectFast
 * Callers:
 *     FreeObject
 *     HmgFreeFast
 * Callees:
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     GreDeleteFastMutex
 */

void __fastcall FreeObjectFast(__int64 a1, char *a2, __int64 a3)
{
  if ( a2[14] >= 0 )
  {
    GreDeleteFastMutex(a2);
  }
  else
  {
    Win32FreeToPagedLookasideListImpl(*(char **)(a1 + 8LL * (unsigned int)a3 + 1792), a2, a3);
  }
}

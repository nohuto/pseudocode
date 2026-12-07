/*
 * XREFs of NtGdiRemoveFontMemResourceEx
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepRemoveFontMemResource@@YAHPEAX@Z
 */

__int64 __fastcall NtGdiRemoveFontMemResourceEx(void *a1, __int64 a2)
{
  if ( a1 )
  {
    return GrepRemoveFontMemResource(a1, a2);
  }
  else
  {
    return 0LL;
  }
}

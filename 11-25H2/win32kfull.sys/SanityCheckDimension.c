/*
 * XREFs of SanityCheckDimension
 * Callers:
 *     HT_HalftoneBitmap
 * Callees:
 *     <none>
 */

bool __fastcall SanityCheckDimension(int a1, int a2)
{
  __int64 v4; // rcx
  int v5; // r8d

  v4 = *(_QWORD *)(W32GetSessionState() + 112);
  if ( !*(_DWORD *)(v4 + 72) )
  {
    return 1;
  }
  v5 = a1;
  if ( a1 <= a2 )
  {
    v5 = a2;
    a2 = a1;
  }
  return (unsigned int)(v5 - a2) <= *(_DWORD *)(v4 + 76);
}

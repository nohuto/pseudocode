/*
 * XREFs of ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@XZ
 * Callers:
 *     GrepThreadCallout
 * Callees:
 *     <none>
 */

struct ThreadRestrictNewHandlesRegion *__fastcall ThreadRestrictNewHandlesRegion::Get(__int64 a1)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  v2 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3 + 8;
  v5 = -v3;
  if ( (v4 & -(__int64)(v5 != 0)) != 0 )
  {
    return *(struct ThreadRestrictNewHandlesRegion **)((v4 & -(__int64)(v5 != 0)) + 0x150);
  }
  return (struct ThreadRestrictNewHandlesRegion *)v2;
}

/*
 * XREFs of ?RemoveLSurf@SURFACE@@QEAAXPEAVSFMLOGICALSURFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

void __fastcall SURFACE::RemoveLSurf(SURFACE *this, struct SFMLOGICALSURFACE *a2)
{
  struct W32_PUSH_LOCK *v2; // rbx
  __int64 v4; // rdx
  struct SFMLOGICALSURFACE **v5; // rcx

  v2 = (SURFACE *)((char *)this + 624);
  if ( this != (SURFACE *)-624LL )
  {
    GreEnterCriticalRegionAndAcquirePushLockExclusive((PULONG_PTR)this + 78);
  }
  v4 = *((_QWORD *)a2 + 6);
  if ( *(struct SFMLOGICALSURFACE **)(v4 + 8) != (struct SFMLOGICALSURFACE *)((char *)a2 + 48)
    || (v5 = (struct SFMLOGICALSURFACE **)*((_QWORD *)a2 + 7), *v5 != (struct SFMLOGICALSURFACE *)((char *)a2 + 48)) )
  {
    __fastfail(3u);
  }
  *v5 = (struct SFMLOGICALSURFACE *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( v2 )
  {
    W32ReleasePushLockExclusive(v2);
  }
}

/*
 * XREFs of ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 * Callers:
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     bMigrateSurfaceForConversion
 *     GreCreatePatternBrushInternal
 * Callees:
 *     <none>
 */

ThreadRestrictNewHandlesRegion *__fastcall ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion(
        ThreadRestrictNewHandlesRegion *this)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this);
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 1LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 8LL;
  v4 = (v3 + 8) & -(__int64)(v3 != 0);
  *((_BYTE *)this + 80) = 1;
  *(_QWORD *)this = v4;
  *((_QWORD *)this + 5) = (char *)this + 48;
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 336);
    if ( v5 )
    {
      if ( *(_BYTE *)(v5 + 80) )
      {
        ++*(_QWORD *)(v5 + 16);
      }
      else
      {
        *(_QWORD *)(v4 + 336) = this;
        *((_QWORD *)this + 1) = v5;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 336) = this;
    }
  }
  return this;
}

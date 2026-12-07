/*
 * XREFs of ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 * Callers:
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     bMigrateSurfaceForConversion
 *     GreCreatePatternBrushInternal
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     GreDeleteFastMutex
 */

void __fastcall ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(
        ThreadRestrictNewHandlesRegion *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  ThreadRestrictNewHandlesRegion *v5; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 *i; // rdi
  char *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp-18h]

  if ( *(_QWORD *)this )
  {
    v5 = *(ThreadRestrictNewHandlesRegion **)(*(_QWORD *)this + 336LL);
    if ( v5 )
    {
      if ( (*((_QWORD *)v5 + 2))-- == 1LL )
      {
        if ( this == v5 )
        {
          v7 = 0LL;
          for ( i = (unsigned __int64 *)((char *)this + 24); v7 < *i; ++v7 )
          {
            HmgpThreadUnrestrictHandle(*(unsigned int *)(*((_QWORD *)this + 5) + 4 * v7), a2, a3, a4);
          }
        }
        else
        {
          LODWORD(v10) = 0;
          DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 52LL, 2LL, (__int64)this, (__int64)v5, 0LL, 0LL, v10);
          i = (unsigned __int64 *)((char *)this + 24);
        }
        *(_QWORD *)(*(_QWORD *)this + 336LL) = *((_QWORD *)this + 1);
        *i = 0LL;
        v9 = (char *)*((_QWORD *)this + 5);
        if ( v9 != (char *)this + 48 )
        {
          GreDeleteFastMutex(v9);
          *((_QWORD *)this + 5) = (char *)this + 48;
        }
      }
      else if ( this == v5 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 52LL, 1LL, (__int64)this, (__int64)v5, 0);
      }
    }
    else
    {
      GrepCaptureLiveMemoryDump(0x190u, 52LL, 0LL, (__int64)this, 0LL, 0);
    }
  }
}

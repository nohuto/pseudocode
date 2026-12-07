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

void __fastcall ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(ThreadRestrictNewHandlesRegion *this)
{
  ThreadRestrictNewHandlesRegion *v2; // rax
  unsigned __int64 v4; // rsi
  unsigned __int64 *i; // rdi
  char *v6; // rcx
  __int64 v7; // [rsp+40h] [rbp-18h]

  if ( *(_QWORD *)this )
  {
    v2 = *(ThreadRestrictNewHandlesRegion **)(*(_QWORD *)this + 336LL);
    if ( v2 )
    {
      if ( (*((_QWORD *)v2 + 2))-- == 1LL )
      {
        if ( this == v2 )
        {
          v4 = 0LL;
          for ( i = (unsigned __int64 *)((char *)this + 24); v4 < *i; ++v4 )
          {
            HmgpThreadUnrestrictHandle(*(unsigned int *)(*((_QWORD *)this + 5) + 4 * v4));
          }
        }
        else
        {
          LODWORD(v7) = 0;
          DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 52LL, 2LL, (__int64)this, (__int64)v2, 0LL, 0LL, v7);
          i = (unsigned __int64 *)((char *)this + 24);
        }
        *(_QWORD *)(*(_QWORD *)this + 336LL) = *((_QWORD *)this + 1);
        *i = 0LL;
        v6 = (char *)*((_QWORD *)this + 5);
        if ( v6 != (char *)this + 48 )
        {
          GreDeleteFastMutex(v6);
          *((_QWORD *)this + 5) = (char *)this + 48;
        }
      }
      else if ( this == v2 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 52LL, 1LL, (__int64)this, (__int64)v2, 0);
      }
    }
    else
    {
      GrepCaptureLiveMemoryDump(0x190u, 52LL, 0LL, (__int64)this, 0LL, 0);
    }
  }
}

/*
 * XREFs of ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 * Callers:
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?GetFirstLSurf@SURFACE@@QEAAPEAVSFMLOGICALSURFACE@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     _guard_dispatch_icall
 *     IsvSpDwmMigrateLSurfShapeReferenceSupported
 *     vSpDwmMigrateLSurfShapeReferenceWrap
 */

void __fastcall vCleanupRedirectionSurface(struct SURFACE *this, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r14
  __int64 v6; // rcx
  int (*v7)(void); // rax
  __int64 v9; // rsi
  char v10; // bp
  __int64 v11; // rdi
  struct SFMLOGICALSURFACE *FirstLSurf; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  void (__fastcall *v15)(__int64); // rax
  _BYTE v16[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-18h]

  v4 = a2;
  if ( (int)IsvSpDwmMigrateLSurfShapeReferenceSupported((__int64)this, a2, a3, a4) >= 0 )
  {
    v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 24) + 688LL);
    if ( v7 )
    {
      if ( v7() >= 0 )
      {
        v9 = *(_QWORD *)(W32GetSessionState(v6) + 88);
        SURFREF::SURFREF((SURFREF *)v16, *((struct HOBJ__ **)this + 4), (struct Gre::Base::SESSION_GLOBALS *)v9);
        if ( v17 )
        {
          v10 = 0;
          v11 = 0LL;
          FirstLSurf = SURFACE::GetFirstLSurf(this);
          if ( FirstLSurf )
          {
            v10 = 1;
            do
            {
              if ( !v11 )
              {
                v11 = *((_QWORD *)FirstLSurf + 33);
              }
              vSpDwmMigrateLSurfShapeReferenceWrap(*((_QWORD *)this + 6), (__int64)FirstLSurf, 0LL, v14);
              FirstLSurf = SURFACE::GetFirstLSurf(this);
            }
            while ( FirstLSurf );
          }
          v15 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 24) + 696LL);
          if ( v15 )
          {
            v15(v11);
          }
          SURFREF::bDeleteSurface((SURFREF *)v16);
          if ( v4 && !v10 && !*(_BYTE *)(v9 + 4248) )
          {
            *(_BYTE *)(v9 + 4248) = 1;
            GrepCaptureLiveMemoryDump(0x190u, 20LL, (__int64)this, *((_QWORD *)this + 6), 0LL, 0);
          }
        }
        SURFREF::~SURFREF((SURFREF *)v16);
      }
    }
  }
}

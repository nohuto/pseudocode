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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int (*v10)(void); // rax
  __int64 v12; // rsi
  char v13; // bp
  __int64 v14; // rdi
  struct SFMLOGICALSURFACE *FirstLSurf; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  void (__fastcall *v23)(__int64); // rax
  _BYTE v24[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v25; // [rsp+50h] [rbp-18h]

  v4 = a2;
  if ( (int)IsvSpDwmMigrateLSurfShapeReferenceSupported((__int64)this, a2, a3, a4) >= 0 )
  {
    v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 24);
    v10 = *(int (**)(void))(v8 + 688);
    if ( v10 )
    {
      if ( v10() >= 0 )
      {
        v12 = *(_QWORD *)(W32GetSessionState(v7, v6, v8, v9) + 88);
        SURFREF::SURFREF((SURFREF *)v24, *((struct HOBJ__ **)this + 4), (struct Gre::Base::SESSION_GLOBALS *)v12);
        if ( v25 )
        {
          v13 = 0;
          v14 = 0LL;
          FirstLSurf = SURFACE::GetFirstLSurf(this);
          if ( FirstLSurf )
          {
            v13 = 1;
            do
            {
              if ( !v14 )
              {
                v14 = *((_QWORD *)FirstLSurf + 33);
              }
              vSpDwmMigrateLSurfShapeReferenceWrap(*((_QWORD *)this + 6), (__int64)FirstLSurf, 0LL, v19);
              FirstLSurf = SURFACE::GetFirstLSurf(this);
            }
            while ( FirstLSurf );
          }
          v20 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16, v18, v19) + 24);
          v23 = *(void (__fastcall **)(__int64))(v20 + 696);
          if ( v23 )
          {
            v23(v14);
          }
          SURFREF::bDeleteSurface((SURFREF *)v24, v20, v21, v22);
          if ( v4 && !v13 && !*(_BYTE *)(v12 + 4248) )
          {
            *(_BYTE *)(v12 + 4248) = 1;
            GrepCaptureLiveMemoryDump(0x190u, 20LL, (__int64)this, *((_QWORD *)this + 6), 0LL, 0);
          }
        }
        SURFREF::~SURFREF((SURFREF *)v24);
      }
    }
  }
}

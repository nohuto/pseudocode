/*
 * XREFs of ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180108750
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588790 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588C20 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x180108710 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x1801088BC (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180108C50 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?ContainsFile@CFileSource@@QEAA_NPEBG@Z @ 0x180232C50 (-ContainsFile@CFileSource@@QEAA_NPEBG@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

char __fastcall CSlideshowWorker::_IsCurrentWallpaperInFileSource(CSlideshowWorker *this)
{
  char v1; // bl
  CFileSource *FileSource; // r15
  int v3; // eax
  unsigned __int64 v4; // rsi
  void *v5; // rax
  void *v6; // rdi
  char v7; // r14
  char v8; // r12
  int v9; // edi
  __int64 v10; // rsi
  char v11; // cl
  int v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch]
  void *lpMem[2]; // [rsp+28h] [rbp-18h]
  int v16; // [rsp+70h] [rbp+30h] BYREF

  v1 = 0;
  FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
  if ( FileSource )
  {
    v16 = 0;
    if ( (int)UpdateWallpaperTransition(8LL, &v16) >= 0 )
      v3 = v16 + 1;
    else
      v3 = 1;
    v16 = v3;
    v13 = v3;
    *(_OWORD *)lpMem = 0LL;
    v14 = 0;
    v4 = 532LL * v3;
    if ( !is_mul_ok(v3, 0x214uLL) )
      v4 = -1LL;
    v5 = operator new[](v4, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, v4);
      lpMem[1] = v6;
    }
    else
    {
      v6 = 0LL;
      lpMem[1] = 0LL;
    }
    if ( v6 )
    {
      UpdateWallpaperTransition(9LL, &v13);
      v7 = 1;
      v8 = 0;
      v9 = 0;
      if ( v14 > 0 )
      {
        v10 = 0LL;
        do
        {
          if ( !CFileSource::ContainsFile(FileSource, (const unsigned __int16 *)lpMem[1] + 266 * v9 + 5) )
          {
            v8 = 1;
            *((_BYTE *)lpMem[1] + v10 + 8) = 1;
            if ( *((_BYTE *)lpMem[1] + v10 + 9) )
              v7 = 0;
          }
          ++v9;
          v10 += 532LL;
        }
        while ( v9 < v14 );
        if ( v8 )
          UpdateWallpaperTransition(10LL, &v13);
      }
      v11 = v7;
      if ( LOBYTE(lpMem[0]) )
        v11 = 0;
      v1 = v11;
      CZeroInitNew::operator delete(lpMem[1]);
    }
    CFileSource::Release(FileSource);
  }
  return v1;
}

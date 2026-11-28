/*
 * XREFs of ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801017BC
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180101530 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598480 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180100E98 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801011F0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x18010139C (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     CfSetThreadExplicitHydrationMode @ 0x1801013F8 (CfSetThreadExplicitHydrationMode.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180101730 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1801DCDBC (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180226A8C (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?ContainsFile@CFileSource@@QEAA_NPEBG@Z @ 0x18022F7F0 (-ContainsFile@CFileSource@@QEAA_NPEBG@Z.c)
 *     ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x180230590 (--1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowSendEmptyWallpaper@@@details@wil@@QEAA_NXZ @ 0x180599800 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowSendEmptyWallpaper@@@.c)
 */

char __fastcall CSlideshowWorker::_SendImages(CSlideshowWorker *this, char *a2, char a3)
{
  int v4; // r12d
  unsigned __int16 *v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // rax
  int v11; // ebx
  int v12; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // kr00_8
  void *v15; // rax
  CSlideshowWorker *v16; // rcx
  int v17; // r9d
  int i; // edi
  bool v19; // al
  int v20; // ecx
  CSlideshowWorker *v21; // rcx
  int v22; // r9d
  CFileSource *FileSource; // rax
  CFileSource *v24; // rdi
  bool v25; // bl
  int j; // ebx
  HWND WindowW; // rax
  int v29; // [rsp+20h] [rbp-E0h] BYREF
  char v30[4]; // [rsp+24h] [rbp-DCh] BYREF
  int v31; // [rsp+28h] [rbp-D8h] BYREF
  int v32; // [rsp+2Ch] [rbp-D4h]
  void *lpMem[2]; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v34[264]; // [rsp+40h] [rbp-C0h] BYREF
  char v35[528]; // [rsp+250h] [rbp+150h] BYREF

  v4 = 1;
  CfSetThreadExplicitHydrationMode(1);
  v7 = v34;
  v8 = 260LL;
  do
  {
    if ( v8 == -2147483386 )
      break;
    v9 = *(unsigned __int16 *)((char *)v7 + a2 - (char *)v34);
    if ( !v9 )
      break;
    *v7++ = v9;
    --v8;
  }
  while ( v8 );
  v29 = 0;
  v10 = v7 - 1;
  if ( v8 )
    v10 = v7;
  v11 = 0;
  *v10 = 0;
  if ( UpdateWallpaperTransition(8, (LPARAM)&v29) >= 0 )
  {
    v12 = v29;
  }
  else
  {
    v12 = 1;
    v29 = 1;
  }
  v31 = v12;
  v14 = v12;
  v13 = 532LL * v12;
  *(_OWORD *)lpMem = 0LL;
  v32 = 0;
  if ( !is_mul_ok(v14, 0x214uLL) )
    v13 = -1LL;
  v15 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
  lpMem[1] = v15;
  if ( v15 )
  {
    if ( a3
      && CSlideshowWorker::_AddImageEntry(
           v16,
           (const unsigned __int16 *)a2,
           (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v15) )
    {
      v11 = 1;
    }
    for ( i = CSlideshowWorker::_GetNextWallpaper(this, (unsigned __int64)v34, (char *)this + 72, v17); i >= 0; ++v4 )
    {
      if ( v11 >= v29 )
        break;
      v19 = CSlideshowWorker::_AddImageEntry(
              (CSlideshowWorker *)v11,
              (const unsigned __int16 *)this + 36,
              (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem[1] + 532 * v11));
      v20 = v11 + 1;
      if ( !v19 )
        v20 = v11;
      v11 = v20;
      if ( v20 < v29 )
      {
        if ( v4 == v29 + 10 )
        {
          i = StringCchCopyW((char *)this + 72, 260LL, (char *)v34);
          if ( i >= 0 )
          {
            while ( v11 < v29 )
              CSlideshowWorker::_AddImageEntry(
                v21,
                v34,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem[1] + 532 * v11++));
          }
        }
        else
        {
          if ( v19 )
            StringCchCopyW((char *)v34, 260LL, (char *)this + 72);
          i = StringCchCopyW(v35, 260LL, (char *)this + 72);
          if ( i >= 0 )
            i = CSlideshowWorker::_GetNextWallpaper(this, (unsigned __int64)v35, (char *)this + 72, v22);
        }
      }
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowSendEmptyWallpaper>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowSendEmptyWallpaper>::GetImpl'::`2'::impl)
      || v11
      || (FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16)),
          (v24 = FileSource) == 0LL)
      || (v25 = CFileSource::ContainsFile(FileSource, (const unsigned __int16 *)a2), CFileSource::Release(v24), !v25) )
    {
      UpdateWallpaperTransition(6, (LPARAM)&v31);
    }
    if ( *((_QWORD *)this + 75) )
    {
      for ( j = v31 - 1; j >= v32; --j )
        CWallpaperCollection::PushUnusedImage(
          *((CWallpaperCollection **)this + 75),
          (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem[1] + 532 * j));
    }
    CZeroInitNew::operator delete(lpMem[1]);
    if ( BYTE1(lpMem[0]) )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
    }
  }
  EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode((EnableExplicitPlaceholderHydrationMode *)v30);
  return 1;
}

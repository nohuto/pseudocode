/*
 * XREFs of ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x18013E72C
 * Callers:
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801D6444 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x18013EC04 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18013EC5C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805994C0 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

void __fastcall CSlideshow::OnWallpaperChanged(CSlideshow *this, __int64 a2, __int64 a3)
{
  CSlideshowWorker *Worker; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdi
  bool v9; // zf
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h]
  LPARAM lParam[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]

  Worker = CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          *((_BYTE *)this + 96) = 1;
          if ( *((_BYTE *)this + 97) )
          {
            if ( *((_BYTE *)this + 98) )
            {
              lParam[1] = 0LL;
              lParam[0] = (LPARAM)CSlideshowWorker::WallpaperChangedWorkItem;
              LODWORD(v13) = 0;
              v10 = (unsigned __int64)CSlideshowWorker::WallpaperChangedWorkItem;
              v11 = v13;
              ((void (__fastcall *)(CSlideshow *, __int128 *, _QWORD, _QWORD))CSlideshow::_QueueWorkItem)(
                this,
                &v10,
                0LL,
                0LL);
            }
          }
          *((_BYTE *)this + 98) = 0;
        }
      }
      else
      {
        *((_BYTE *)this + 97) = 1;
        if ( *((_BYTE *)this + 96) )
        {
          lParam[1] = 0LL;
          lParam[0] = (LPARAM)CSlideshowWorker::WallpaperChangedWorkItem;
          LODWORD(v13) = 0;
          v10 = (unsigned __int64)CSlideshowWorker::WallpaperChangedWorkItem;
          v11 = v13;
          ((void (__fastcall *)(CSlideshow *, __int128 *, _QWORD, _QWORD))CSlideshow::_QueueWorkItem)(
            this,
            &v10,
            0LL,
            0LL);
        }
      }
    }
    else
    {
      lParam[1] = 0LL;
      lParam[0] = (LPARAM)CSlideshowWorker::BeginWallpaperChangeWorkItem;
      LODWORD(v13) = 0;
      v10 = (unsigned __int64)CSlideshowWorker::BeginWallpaperChangeWorkItem;
      v11 = v13;
      ((void (__fastcall *)(CSlideshow *, __int128 *, __int64, __int64))CSlideshow::_QueueWorkItem)(this, &v10, a3, 2LL);
      *((_WORD *)this + 48) = 0;
      *((_BYTE *)this + 98) = 1;
    }
    CSlideshowWorker::Release(Worker);
  }
  else if ( a2 == 2 )
  {
    v9 = (*((_BYTE *)this + 56) & 0x20) == 0;
    lParam[1] = 0LL;
    if ( v9 )
    {
      lParam[0] = 1LL;
      EnumWindows((WNDENUMPROC)UpdatePersonalizationWindowsProc, (LPARAM)lParam);
    }
    else
    {
      LODWORD(v13) = 0;
      lParam[0] = (LPARAM)CSlideshowWorker::KillDisabledSlideshowWorkItem;
      v11 = v13;
      v10 = *(_OWORD *)lParam;
      ((void (__fastcall *)(CSlideshow *, __int128 *, _QWORD, _QWORD))CSlideshow::_QueueWorkItem)(this, &v10, 0LL, 0LL);
      *((_BYTE *)this + 56) &= ~0x20u;
    }
  }
}

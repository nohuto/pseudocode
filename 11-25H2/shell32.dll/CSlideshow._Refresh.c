/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 * Callers:
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z
 * Callees:
 *     ??1CSlideshowSettings@@QEAA@XZ
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, struct CFileSource **a2, int *a3)
{
  int IsEnabled; // ebx
  bool v6; // zf
  struct CFileSource *v7; // rcx
  CFileSource *v8; // r14
  __int64 v9; // rdx
  struct CFileSource *FileSource; // rax
  CFileSource *v11; // r14
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v13; // r14
  __int64 v15; // [rsp+30h] [rbp-40h]
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+60h] [rbp-10h]
  int *v20; // [rsp+A0h] [rbp+30h] BYREF

  v20 = a3;
  CSlideshow::_UninstallFileChangeNotification(this);
  IsEnabled = 0;
  v6 = (*((_BYTE *)this + 56) & 0x2B) == 0;
  LODWORD(v20) = v6;
  if ( !v6 )
  {
    goto LABEL_15;
  }
  if ( a2 )
  {
    v7 = *a2;
    LODWORD(v20) = *a2 != 0LL;
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7);
      v8 = *a2;
      if ( !*a2 )
      {
        goto LABEL_15;
      }
      CSlideshow::_InstallFileChangeNotification(this, *a2);
      CFileSource::Release(v8);
      goto LABEL_14;
    }
    *(_QWORD *)&v16 = 1800000LL;
    DWORD2(v16) = 1000;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0;
    IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v16, 0);
    if ( IsEnabled >= 0 )
    {
      CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v16, 0LL);
      HIDWORD(v18) = 4;
      CSlideshowSettings::Apply((CSlideshowSettings *)&v16, 0);
    }
  }
  else
  {
    *(_QWORD *)&v16 = 1800000LL;
    DWORD2(v16) = 1000;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0;
    IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v16, 1);
    if ( IsEnabled >= 0 )
    {
      IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)&v16, v9, (int *)&v20);
      if ( IsEnabled >= 0 )
      {
        if ( (_DWORD)v20 )
        {
          FileSource = CSlideshowSettings::GetFileSource((CSlideshowSettings *)&v16);
          v11 = FileSource;
          if ( FileSource )
          {
            CSlideshow::_InstallFileChangeNotification(this, FileSource);
            CFileSource::Release(v11);
          }
        }
      }
    }
  }
  CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v16);
LABEL_14:
  if ( IsEnabled < 0 )
  {
    goto LABEL_21;
  }
LABEL_15:
  Worker = CSlideshow::_GetWorker(this);
  v13 = Worker;
  if ( (_DWORD)v20 )
  {
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v15) = 0;
      v16 = (unsigned __int64)CSlideshowWorker::RefreshWorkItem;
      v17 = v15;
      IsEnabled = CSlideshow::_QueueWorkItem(
                    (__int64)this,
                    &v16,
                    (__int64)a2,
                    0,
                    CSlideshowWorker::RefreshWorkItem,
                    0LL,
                    0);
      CSlideshowWorker::Release(v13);
    }
    else
    {
      LODWORD(v15) = 0;
      v16 = (unsigned __int64)CSlideshowWorker::StartupWorkItem;
      v17 = v15;
      IsEnabled = CSlideshow::_QueueWorkItem(
                    (__int64)this,
                    &v16,
                    (__int64)a2,
                    0,
                    CSlideshowWorker::StartupWorkItem,
                    0LL,
                    0);
    }
LABEL_21:
    if ( (_DWORD)v20 && IsEnabled >= 0 )
    {
      return (unsigned int)IsEnabled;
    }
    goto LABEL_23;
  }
  if ( Worker )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    IsEnabled = 0;
    CSlideshow::_StopWorkerThread((CSlideshowWorker **)this);
    CSlideshowWorker::Release(v13);
  }
LABEL_23:
  if ( a2 )
  {
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a2);
  }
  return (unsigned int)IsEnabled;
}

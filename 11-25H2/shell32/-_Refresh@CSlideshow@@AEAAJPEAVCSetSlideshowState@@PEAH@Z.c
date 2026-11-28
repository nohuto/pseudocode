/*
 * XREFs of ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60
 * Callers:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x180194EB4 (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1801971E0 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801D6444 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ @ 0x1801E883C (-HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1805115E4 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18051169C (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ @ 0x180598AE0 (-RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x180598F88 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800B2CF0 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801011F0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x18010139C (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1801013B8 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x18013EC04 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18013EC5C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ @ 0x1801951CC (-_UninstallFileChangeNotification@CSlideshow@@AEAAXXZ.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1801B8680 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1801CA888 (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1801E9624 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805983C0 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180599430 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805994C0 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18059A740 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CSlideshow::_Refresh(CSlideshow *this, struct CFileSource **a2, int *a3)
{
  int IsEnabled; // ebx
  bool v6; // zf
  struct CFileSource *v7; // rcx
  CFileSource *v8; // r14
  unsigned int v9; // edx
  __int64 v10; // rdx
  struct CFileSource *FileSource; // rax
  CFileSource *v12; // r14
  struct CSlideshowWorker *Worker; // rax
  CSlideshowWorker *v14; // r14
  __int64 v16; // [rsp+30h] [rbp-40h]
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+60h] [rbp-10h]
  int *v21; // [rsp+A0h] [rbp+30h] BYREF

  v21 = a3;
  CSlideshow::_UninstallFileChangeNotification(this);
  IsEnabled = 0;
  v6 = (*((_BYTE *)this + 56) & 0x2B) == 0;
  LODWORD(v21) = v6;
  if ( !v6 )
    goto LABEL_15;
  if ( a2 )
  {
    v7 = *a2;
    LODWORD(v21) = *a2 != 0LL;
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7);
      v8 = *a2;
      if ( !*a2 )
        goto LABEL_15;
      CSlideshow::_InstallFileChangeNotification(this, *a2);
      CFileSource::Release(v8);
      goto LABEL_14;
    }
    *(_QWORD *)&v17 = 1800000LL;
    DWORD2(v17) = 1000;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v17, 0);
    if ( IsEnabled >= 0 )
    {
      CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v17, 0LL);
      HIDWORD(v19) = 4;
      CSlideshowSettings::Apply((CSlideshowSettings *)&v17, 0);
    }
  }
  else
  {
    *(_QWORD *)&v17 = 1800000LL;
    DWORD2(v17) = 1000;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)&v17, 1);
    if ( IsEnabled >= 0 )
    {
      IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)&v17, v10, (int *)&v21);
      if ( IsEnabled >= 0 )
      {
        if ( (_DWORD)v21 )
        {
          FileSource = CSlideshowSettings::GetFileSource((CSlideshowSettings *)&v17);
          v12 = FileSource;
          if ( FileSource )
          {
            CSlideshow::_InstallFileChangeNotification(this, FileSource);
            CFileSource::Release(v12);
          }
        }
      }
    }
  }
  CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v17);
LABEL_14:
  if ( IsEnabled < 0 )
    goto LABEL_21;
LABEL_15:
  Worker = CSlideshow::_GetWorker(this);
  v14 = Worker;
  if ( (_DWORD)v21 )
  {
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v16) = 0;
      v17 = (unsigned __int64)CSlideshowWorker::RefreshWorkItem;
      v18 = v16;
      IsEnabled = CSlideshow::_QueueWorkItem(this, &v17, a2, 0LL, CSlideshowWorker::RefreshWorkItem, 0LL, 0);
      CSlideshowWorker::Release(v14);
    }
    else
    {
      LODWORD(v16) = 0;
      v17 = (unsigned __int64)CSlideshowWorker::StartupWorkItem;
      v18 = v16;
      IsEnabled = CSlideshow::_QueueWorkItem(this, &v17, a2, 0LL, CSlideshowWorker::StartupWorkItem, 0LL, 0);
    }
LABEL_21:
    if ( (_DWORD)v21 && IsEnabled >= 0 )
      return (unsigned int)IsEnabled;
    goto LABEL_23;
  }
  if ( Worker )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    IsEnabled = 0;
    CSlideshow::_StopWorkerThread(this);
    CSlideshowWorker::Release(v14);
  }
LABEL_23:
  if ( a2 )
    CSetSlideshowState::`scalar deleting destructor'((CSetSlideshowState *)a2, v9);
  return (unsigned int)IsEnabled;
}

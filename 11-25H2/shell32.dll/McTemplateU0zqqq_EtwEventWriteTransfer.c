/*
 * XREFs of McTemplateU0zqqq_EtwEventWriteTransfer
 * Callers:
 *     ?BeginWallpaperChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StopWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0zqqq_EtwEventWriteTransfer(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        char a5,
        char a6)
{
  __int64 v6; // rax
  int v7; // eax
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-19h] BYREF
  const wchar_t *v10; // [rsp+40h] [rbp-9h]
  int v11; // [rsp+48h] [rbp-1h]
  int v12; // [rsp+4Ch] [rbp+3h]
  int *v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  char *v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+68h] [rbp+1Fh]
  char *v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+B8h] [rbp+6Fh] BYREF

  v19 = a4;
  if ( a3 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v12 = 0;
  v13 = &v19;
  v14 = 4LL;
  v15 = &a5;
  v16 = 4LL;
  v17 = &a6;
  if ( !a3 )
  {
    a3 = L"NULL";
  }
  v10 = a3;
  v18 = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(
           (__int64)L"NULL",
           &Shell_DesktopBackgroundSlideshow_Workitem_Info,
           (__int64)a3,
           5u,
           &v9);
}

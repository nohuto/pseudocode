/*
 * XREFs of ?AddProjectedShadowCaster@CWindowList@@QEAAJPEAUHWND__@@PEAX1@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AddProjectedShadowCaster@CTopLevelWindow@@QEAAJPEAVCProjectedShadowScene@@PEAX1@Z
 *     ?GetProjectedShadowSceneForDesktop@CWindowList@@QEAAJ_K_NPEAPEAVCProjectedShadowScene@@@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::AddProjectedShadowCaster(CWindowList *this, HWND a2, void *a3, void *a4)
{
  unsigned int v8; // edi
  struct CProjectedShadowScene *v9; // rbx
  signed __int32 ProjectedShadowSceneForDesktop; // eax
  unsigned int v12; // [rsp+20h] [rbp-20h]
  struct CProjectedShadowScene *v13; // [rsp+30h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+38h] [rbp-8h] BYREF

  v8 = 0;
  v14 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v13 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(this, a2, &v13);
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v13);
    ProjectedShadowSceneForDesktop = CWindowList::GetProjectedShadowSceneForDesktop(
                                       this,
                                       *((_QWORD *)v9 + 17),
                                       a3 != 0LL,
                                       &v13);
    v8 = ProjectedShadowSceneForDesktop;
    if ( ProjectedShadowSceneForDesktop >= 0 )
    {
      if ( Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(&v13) )
      {
        ProjectedShadowSceneForDesktop = CTopLevelWindow::AddProjectedShadowCaster(
                                           *((CTopLevelWindow **)v9 + 55),
                                           (CProjectedShadowScene::CProjectedShadowSceneInstance **)v13,
                                           a3,
                                           a4);
        v8 = ProjectedShadowSceneForDesktop;
        if ( ProjectedShadowSceneForDesktop < 0 )
        {
          v12 = 1795;
LABEL_8:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ProjectedShadowSceneForDesktop, v12, 0LL);
        }
      }
      else
      {
        v8 = -2147019873;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007139F, 0x707u, 0LL);
      }
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v13);
      goto LABEL_10;
    }
    v12 = 1792;
    goto LABEL_8;
  }
LABEL_10:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
  return v8;
}

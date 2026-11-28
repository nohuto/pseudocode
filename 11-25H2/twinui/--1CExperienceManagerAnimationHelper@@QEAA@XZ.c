/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x180218330
 * Callers:
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x1801EB968 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18020E718 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18027E960 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$6 @ 0x1803B6F7E (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$6.c)
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$7 @ 0x1803B6F97 (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$7.c)
 *     _FullscreenCXHExperienceManagerBase::_OnViewEvent_::_1_::dtor$8 @ 0x1803BEB47 (_FullscreenCXHExperienceManagerBase--_OnViewEvent_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this)
{
  volatile int **v1; // rbx
  __int64 v2; // rcx

  v1 = (volatile int **)((char *)this + 24);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    DestroyWindow(*(HWND *)(v2 + 24));
  Microsoft::WRL::ComPtr<CExperienceManagerAnimationHelper::DummyWindow>::InternalRelease(v1);
}

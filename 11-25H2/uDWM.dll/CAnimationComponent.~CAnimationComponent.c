/*
 * XREFs of ??1CAnimationComponent@@UEAA@XZ
 * Callers:
 *     ??_ECAnimationComponent@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?_LogEvent@CAnimationComponent@@IEAAXW4AnimationComponentEvent@1@@Z
 *     ?IsWindowCurrentlyAnimating@CAnimationScheduler@@QEAA_NQEAUHWND__@@HK@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAUHWND__@@@Z
 *     ?UnregisterIconicAnimatedVisual@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCIconicAnimatedVisual@@@Z
 */

void __fastcall CAnimationComponent::~CAnimationComponent(CAnimationComponent *this)
{
  HWND v2; // rdi
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx
  __int64 v5; // rcx
  struct CIconicAnimatedVisual *v6; // rdx
  CDesktopManager *v7; // rsi
  CBaseObject *v8; // rcx

  *(_QWORD *)this = &CAnimationComponent::`vftable';
  CAnimationComponent::_LogEvent((__int64)this, 1);
  v2 = (HWND)*((_QWORD *)this + 2);
  if ( (unsigned __int64)v2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v7 = CDesktopManager::s_pDesktopManagerInstance;
    if ( !CAnimationScheduler::IsWindowCurrentlyAnimating(
            *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
            *((HWND *)this + 2),
            68,
            0) )
    {
      CTransitionVisualController::RestoreWindow(*((_RTL_CRITICAL_SECTION **)v7 + 24), v2);
    }
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    CBaseObject::Release(v3);
    *((_QWORD *)this + 6) = 0LL;
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 4) = 0LL;
  }
  v5 = *((_QWORD *)this + 5);
  if ( v5 )
  {
    CBaseObject::Release((CBaseObject *)(v5 + 8));
    *((_QWORD *)this + 5) = 0LL;
  }
  v6 = (struct CIconicAnimatedVisual *)*((_QWORD *)this + 19);
  if ( v6 )
  {
    CImmersiveIconicBitmapRegistry::UnregisterIconicAnimatedVisual(
      *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
      v6);
    v8 = (CBaseObject *)*((_QWORD *)this + 19);
    if ( v8 )
    {
      CBaseObject::Release(v8);
      *((_QWORD *)this + 19) = 0LL;
    }
  }
  CBaseObject::~CBaseObject(this);
}

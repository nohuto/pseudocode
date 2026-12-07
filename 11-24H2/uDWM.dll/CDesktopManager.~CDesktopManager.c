/*
 * XREFs of ??1CDesktopManager@@EEAA@XZ
 * Callers:
 *     ??_ECDesktopManager@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCDisplayBroker@@U?$default_delete@VCDisplayBroker@@@std@@@std@@QEAA@XZ
 *     ??1CAnimationClockCoordinator@@QEAA@XZ
 *     ??1CAnimationScheduler@@QEAA@XZ
 *     ??1CBaseObject@@UEAA@XZ
 *     ??1CContactManager@@QEAA@XZ
 *     ??1CTransitionVisualController@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_ECIconicBitmapRegistry@@UEAAPEAXI@Z
 *     ??_ECWindowList@@UEAAPEAXI@Z
 *     ??_GCImmersiveIconicBitmapRegistry@@UEAAPEAXI@Z
 *     ?DetachData@?$DynArrayImpl@$0A@@@IEAAJIPEAPEAX@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Shutdown@CCompositor@@IEAAXXZ
 *     ?UnloadTheme@CDesktopManager@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopManager::~CDesktopManager(CDesktopManager *this, const struct std::nothrow_t *a2)
{
  __int64 v3; // rbp
  void *v4; // rdi
  CBaseObject **v5; // rsi
  void *v6; // rdi
  const struct std::nothrow_t *v7; // rdx
  void *v8; // rdi
  const struct std::nothrow_t *v9; // rdx
  void *v10; // rdi
  void *v11; // rdi
  CWindowList *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  CBaseObject *v15; // rcx
  CIconicBitmapRegistry *v16; // rcx
  CImmersiveIconicBitmapRegistry *v17; // rcx
  CCompositor *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  void *lpMem; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDesktopManager::`vftable';
  v3 = *((unsigned int *)this + 138);
  if ( (_DWORD)v3 )
  {
    lpMem = 0LL;
    DynArrayImpl<0>::DetachData((__int64)this + 528, (__int64)a2, &lpMem);
    v4 = lpMem;
    if ( lpMem )
    {
      v5 = (CBaseObject **)lpMem;
      do
      {
        CBaseObject::Release(*v5++);
        --v3;
      }
      while ( v3 );
      DefaultHeap::Free(v4);
    }
  }
  v6 = (void *)*((_QWORD *)this + 21);
  if ( v6 )
  {
    CAnimationClockCoordinator::~CAnimationClockCoordinator(*((CAnimationClockCoordinator **)this + 21));
    CDisplayBlackCurtainAnimatedVisual::operator delete(v6, v7);
    *((_QWORD *)this + 21) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 23);
  if ( v8 )
  {
    CAnimationScheduler::~CAnimationScheduler(*((CAnimationScheduler **)this + 23));
    CDisplayBlackCurtainAnimatedVisual::operator delete(v8, v9);
    *((_QWORD *)this + 23) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 24);
  if ( v10 )
  {
    CTransitionVisualController::~CTransitionVisualController(*((void ***)this + 24));
    DefaultHeap::Free(v10);
    *((_QWORD *)this + 24) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 20);
  if ( v11 )
  {
    CContactManager::~CContactManager(*((void ***)this + 20));
    DefaultHeap::Free(v11);
    *((_QWORD *)this + 20) = 0LL;
  }
  v12 = (CWindowList *)*((_QWORD *)this + 53);
  if ( v12 )
  {
    CWindowList::`vector deleting destructor'(v12, 1);
    *((_QWORD *)this + 53) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 58);
  if ( v13 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(v13, a2);
    *((_QWORD *)this + 58) = 0LL;
  }
  v14 = (void *)*((_QWORD *)this + 59);
  if ( v14 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(v14, a2);
    *((_QWORD *)this + 59) = 0LL;
  }
  CDesktopManager::ReleaseDCompResources(this);
  v15 = (CBaseObject *)*((_QWORD *)this + 57);
  if ( v15 )
  {
    CBaseObject::Release(v15);
  }
  v16 = (CIconicBitmapRegistry *)*((_QWORD *)this + 28);
  if ( v16 )
  {
    CIconicBitmapRegistry::`vector deleting destructor'(v16, 1);
    *((_QWORD *)this + 28) = 0LL;
  }
  v17 = (CImmersiveIconicBitmapRegistry *)*((_QWORD *)this + 29);
  if ( v17 )
  {
    CImmersiveIconicBitmapRegistry::`scalar deleting destructor'(v17, 1);
    *((_QWORD *)this + 29) = 0LL;
  }
  CDesktopManager::UnloadTheme(this);
  v18 = (CCompositor *)*((_QWORD *)this + 6);
  if ( v18 )
  {
    CCompositor::Shutdown(v18);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)this + 6);
  }
  v19 = *((_QWORD *)this + 30);
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    *((_QWORD *)this + 30) = 0LL;
  }
  v20 = *((_QWORD *)this + 31);
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    *((_QWORD *)this + 31) = 0LL;
  }
  CDesktopManager::s_pDesktopManagerInstance = 0LL;
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)this + 163);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 157);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 66);
  std::unique_ptr<CDisplayBroker>::~unique_ptr<CDisplayBroker>((__int64 **)this + 27);
  std::unique_ptr<CCompositionEffectCache>::~unique_ptr<CCompositionEffectCache>((CCompositionEffectCache **)this + 26);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 13);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)this + 7);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 6);
  CBaseObject::~CBaseObject(this);
}

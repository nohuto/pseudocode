/*
 * XREFs of ??1CAnalogCompositorManager@@AEAA@XZ
 * Callers:
 *     _CAnalogCompositorManager::GetInstance_::_2_::_dynamic_atexit_destructor_for__singletonAnalogCompositorManager__
 * Callees:
 *     ??1HolographicDriverDetectedWatcher@Mirage@Windows@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAnalogCompositorManager::~CAnalogCompositorManager(CAnalogCompositorManager *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _QWORD *v9; // rsi
  int v10; // eax
  int v11; // eax
  struct wil::details::event_watcher_state *v12; // rdx
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((char *)this + 80);
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 192LL))(v3);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        57LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
        (const char *)(unsigned int)v4);
    }
    if ( *((_QWORD *)this + 11) )
    {
      v5 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v2->Ptr + 160LL))(v2->Ptr);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          61LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
          (const char *)(unsigned int)v5);
      }
      *((_QWORD *)this + 11) = 0LL;
    }
    if ( *((_QWORD *)this + 12) )
    {
      v6 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v2->Ptr + 128LL))(v2->Ptr);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          67LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
          (const char *)(unsigned int)v6);
      }
      *((_QWORD *)this + 12) = 0LL;
    }
    if ( *((_QWORD *)this + 13) )
    {
      v7 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v2->Ptr + 144LL))(v2->Ptr);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          73LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
          (const char *)(unsigned int)v7);
      }
      *((_QWORD *)this + 13) = 0LL;
    }
    if ( *((_QWORD *)this + 14) )
    {
      v8 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v2->Ptr + 176LL))(v2->Ptr);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          79LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
          (const char *)(unsigned int)v8);
      }
      *((_QWORD *)this + 14) = 0LL;
    }
  }
  v9 = (_QWORD *)((char *)this + 120);
  if ( *((_BYTE *)this + 140) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v9 + 56LL))(
            *v9,
            *((_QWORD *)this + 16),
            *((unsigned int *)this + 34));
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        86LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
        (const char *)(unsigned int)v10);
    }
    *((_BYTE *)this + 140) = 0;
  }
  if ( *((_QWORD *)this + 16) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 32LL))(*v9);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        92LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
        (const char *)(unsigned int)v11);
    }
    *((_QWORD *)this + 16) = 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 15);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 7);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 6);
  Windows::Mirage::HolographicDriverDetectedWatcher::~HolographicDriverDetectedWatcher(
    (CAnalogCompositorManager *)((char *)this + 8),
    v12);
  v13 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
}

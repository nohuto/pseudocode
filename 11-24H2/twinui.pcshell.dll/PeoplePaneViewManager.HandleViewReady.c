/*
 * XREFs of ?HandleViewReady@PeoplePaneViewManager@@AEAAJHAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 * Callers:
 *     ?PeoplePaneViewReady@PeoplePaneViewManager@@UEAAJPEBGH@Z
 *     ?PeopleShareViewReady@PeoplePaneViewManager@@UEAAJPEBGH@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FindPendingViewByHwnd@PeoplePaneViewManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyListeners@PeoplePaneViewManager@@AEAAXW4PeoplePaneViewChange@@PEBGH@Z
 *     ?RemovePendingView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PeoplePaneViewManager::HandleViewReady(RTL_SRWLOCK *this, int a2, __int64 a3)
{
  HWND v6; // rbx
  int v7; // eax
  _QWORD *v8; // r8
  PVOID Ptr; // rdi
  __int64 (__fastcall *v10)(PVOID, RTL_SRWLOCK **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // r8
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IApplicationView *v17; // [rsp+50h] [rbp+30h] BYREF
  RTL_SRWLOCK *v18; // [rsp+60h] [rbp+40h] BYREF
  RTL_SRWLOCK *v19; // [rsp+68h] [rbp+48h] BYREF

  wil::AcquireSRWLockExclusive(&v18, this + 16);
  *(_BYTE *)(*(_QWORD *)a3 + 56LL) = 1;
  *(_DWORD *)(*(_QWORD *)a3 + 40LL) = a2;
  v6 = (HWND)~a2;
  *(_QWORD *)(*(_QWORD *)a3 + 48LL) = v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(*(_QWORD *)a3 + 72LL));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  if ( (int)PeoplePaneViewManager::FindPendingViewByHwnd(this, v6, &v17) < 0 )
  {
    goto LABEL_14;
  }
  wil::AcquireSRWLockExclusive(&v19, this + 20);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(*(_QWORD *)a3 + 32LL), &v17);
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a3 + 32LL) + 56LL))(*(_QWORD *)(*(_QWORD *)a3 + 32LL));
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      883LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = *(_QWORD **)a3;
  if ( *(_QWORD *)(*(_QWORD *)a3 + 24LL) > 7uLL )
  {
    v8 = (_QWORD *)*v8;
  }
  PeoplePaneViewManager::NotifyListeners((__int64)this, 0, (__int64)v8, *(_DWORD *)(*(_QWORD *)a3 + 40LL));
  v18 = 0LL;
  Ptr = this[43].Ptr;
  v10 = *(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **))(*(_QWORD *)Ptr + 72LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
  v11 = v10(Ptr, &v18);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( v18 == (RTL_SRWLOCK *)v17 )
    {
      v13 = *(_QWORD **)a3;
      if ( *(_QWORD *)(*(_QWORD *)a3 + 24LL) > 7uLL )
      {
        v13 = (_QWORD *)*v13;
      }
      PeoplePaneViewManager::NotifyListeners((__int64)this, 2, (__int64)v13, *(_DWORD *)(*(_QWORD *)a3 + 40LL));
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
    v14 = PeoplePaneViewManager::RemovePendingView((PeoplePaneViewManager *)this, v17);
    v12 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        898LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_15;
    }
LABEL_14:
    v12 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    891LL,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
LABEL_15:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  return v12;
}

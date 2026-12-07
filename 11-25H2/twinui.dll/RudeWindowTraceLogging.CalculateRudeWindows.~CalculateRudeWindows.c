/*
 * XREFs of ??1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$0
 *     _CGlobalRudeWindowManager::ViewVirtualDesktopChanged_::_1_::dtor$0
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetUnhandledException@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::~CalculateRudeWindows(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  char v2; // si
  volatile signed __int32 **v3; // rbx
  _DWORD *v4; // rcx
  volatile signed __int32 *v5; // rcx
  void *v6; // rbx
  HANDLE v7; // rax
  volatile signed __int32 *v8; // rsi
  void *v9; // rbx
  HANDLE ProcessHeap; // rax
  const struct _tlgProvider_t *v11; // rax
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  v2 = 1;
  v3 = (volatile signed __int32 **)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
  {
    goto LABEL_2;
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v12);
  if ( !*v3 || **v3 != 1 )
  {
    v2 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v3);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  if ( v2 )
  {
LABEL_2:
    v4 = (_DWORD *)*((_QWORD *)this + 34);
    if ( *v4 == 1 )
    {
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v4);
      wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(this);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((RudeWindowTraceLogging::CalculateRudeWindows *)((char *)this + 288));
  }
  if ( *v3 )
  {
    if ( _InterlockedExchangeAdd(*v3, 0xFFFFFFFF) == 1 )
    {
      v8 = *v3;
      if ( *v3 )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)(v8 + 2));
        operator delete((void *)v8, (const struct std::nothrow_t *)0x110);
      }
    }
    *v3 = 0LL;
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5, 0xFFFFFFFF) == 1 )
    {
      v9 = (void *)*((_QWORD *)this + 30);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *((_BYTE *)this + 72) )
  {
    v6 = (void *)*((_QWORD *)this + 8);
    v7 = GetProcessHeap();
    HeapFree(v7, 0, v6);
    *((_BYTE *)this + 72) = 0;
  }
  *((_QWORD *)this + 8) = 0LL;
  if ( *((_DWORD *)this + 2) == 1 )
  {
    *((_DWORD *)this + 2) = 2;
    v11 = WindowManagementLogging::Provider();
    _tlgWriteActivityAutoStop<0,5>(v11, (const GUID *)this + 1);
  }
  *((_DWORD *)this + 2) = 3;
}

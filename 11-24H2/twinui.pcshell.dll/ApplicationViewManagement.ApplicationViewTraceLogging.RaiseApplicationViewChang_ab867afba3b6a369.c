/*
 * XREFs of ??1RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@XZ
 * Callers:
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _CApplicationViewManager::RaiseApplicationViewChanged_::_1_::dtor$0
 *     CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::_scalar_deleting_destructor_
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAPEAXI@Z
 *     ?Provider@ApplicationViewManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReportStopActivity@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?SetStopResult@?$ActivityData@VHolographicPositionerProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::~RaiseApplicationViewChange(
        ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *this)
{
  char v2; // si
  RTL_SRWLOCK *v3; // rbx
  _DWORD *v4; // rcx
  __int64 **v5; // rbx
  __int64 v6; // rax
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // rcx
  void *v9; // rbx
  HANDLE v10; // rax
  RTL_SRWLOCK *v11; // rbx
  volatile signed __int32 *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rbx
  HANDLE ProcessHeap; // rax
  int v17; // eax
  int v18; // edx
  const struct _tlgProvider_t *v19; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v21; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
  v2 = 1;
  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 35);
  if ( !v3 )
  {
    goto LABEL_2;
  }
  v11 = v3 + 33;
  AcquireSRWLockExclusive(v11);
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  if ( !v12 || *v12 != 1 )
  {
    v2 = 0;
    if ( v12 )
    {
      if ( _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
      {
        v14 = (void *)*((_QWORD *)this + 35);
        if ( v14 )
        {
          wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v14);
        }
      }
      *((_QWORD *)this + 35) = 0LL;
    }
  }
  if ( v11 )
  {
    ReleaseSRWLockExclusive(v11);
  }
  if ( v2 )
  {
LABEL_2:
    v4 = (_DWORD *)*((_QWORD *)this + 34);
    if ( *v4 == 1 )
    {
      v17 = v4[22];
      v21 = v17;
      v18 = -2147024322;
      if ( v17 < 0 )
      {
        v18 = v17;
      }
      wil::ActivityBase<HolographicPositionerProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HolographicPositionerProvider,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v18,
        &v21);
      wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(this);
    }
  }
  v5 = (__int64 **)((char *)this + 288);
  if ( *((_DWORD *)this + 78) )
  {
    if ( *((_DWORD *)this + 78) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError )
    {
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    }
    *((_DWORD *)this + 78) = 0;
    while ( 1 )
    {
      v6 = **v5;
      if ( !v6 )
      {
        break;
      }
      if ( (__int64 **)v6 == v5 )
      {
        **v5 = *((_QWORD *)this + 38);
        break;
      }
      *v5 = (__int64 *)(v6 + 16);
    }
    *v5 = 0LL;
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd(v7, 0xFFFFFFFF) == 1 )
    {
      v13 = (void *)*((_QWORD *)this + 35);
      if ( v13 )
      {
        wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v13);
      }
    }
    *((_QWORD *)this + 35) = 0LL;
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8, 0xFFFFFFFF) == 1 )
    {
      v15 = (void *)*((_QWORD *)this + 30);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v15);
    }
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *((_BYTE *)this + 72) )
  {
    v9 = (void *)*((_QWORD *)this + 8);
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v9);
    *((_BYTE *)this + 72) = 0;
  }
  *((_QWORD *)this + 8) = 0LL;
  if ( *((_DWORD *)this + 2) == 1 )
  {
    *((_DWORD *)this + 2) = 2;
    v19 = ApplicationViewManagementLogging::Provider();
    _tlgWriteActivityAutoStop<0,5>(v19, (const GUID *)this + 1);
  }
  *((_DWORD *)this + 2) = 3;
}

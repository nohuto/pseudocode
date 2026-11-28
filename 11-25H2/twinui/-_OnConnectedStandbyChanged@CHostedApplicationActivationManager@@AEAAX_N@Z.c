/*
 * XREFs of ?_OnConnectedStandbyChanged@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18014EA90
 * Callers:
 *     wistd::__function::__func__lambda_910174cb5d15269425f1eaf69b426528__void___cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&)_::operator() @ 0x18014CE30 (wistd--__function--__func__lambda_910174cb5d15269425f1eaf69b426528__void___cdecl(_POWER_SCENARIO.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ @ 0x18014E244 (-ResumingSplashScrenTimerDueToCSExit@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18014EB40 (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CHostedApplicationActivationManager::_OnConnectedStandbyChanged(RTL_SRWLOCK *this, bool a2)
{
  char Ptr; // si
  __int64 v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(
    (CHostedApplicationActivationManager *)this,
    a2);
  wil::AcquireSRWLockExclusive(&v8, this + 44);
  Ptr = (char)this[45].Ptr;
  LOBYTE(this[45].Ptr) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  if ( BYTE3(this[18].Ptr) && !a2 && Ptr && this[30].Ptr )
  {
    ApplicationHostTelemetry::ResumingSplashScrenTimerDueToCSExit(v5);
    v6 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)this[30].Ptr + 40LL))(this[30].Ptr, 0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x241,
        (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
        (const char *)(unsigned int)v6);
  }
}

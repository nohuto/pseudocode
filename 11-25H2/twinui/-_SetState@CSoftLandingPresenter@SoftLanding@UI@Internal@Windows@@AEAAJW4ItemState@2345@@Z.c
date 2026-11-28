/*
 * XREFs of ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x18033C124
 * Callers:
 *     wil::details::ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___::_ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___ @ 0x180337644 (wil--details--ScopeExitFn__lambda_5afdc64c7586c75b4db2eefba06ce368___--_ScopeExitFn__lambda_5afd.c)
 *     wil::details::ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___::_ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___ @ 0x18033768C (wil--details--ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___--_ScopeExitFn__lambda_a8c7.c)
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator() @ 0x1803379F0 (_lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator().c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180337E1C (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIInspectable@@@Z @ 0x180338EC0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notif.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x18033B62C (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x18033B7D8 (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v9, (RTL_SRWLOCK *)(a1 + 384));
  v4 = *(_DWORD *)(a1 + 352);
  *(_DWORD *)(a1 + 352) = a2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
  if ( v4 == a2 )
    return 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 32LL))(*(_QWORD *)(a1 + 272), a2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x496,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

/*
 * XREFs of ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033C530
 * Callers:
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033B5C0 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x18033BE94 (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUITo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032E234 (-CopyLocal@-$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v10, this + 50);
  v9 = 0LL;
  if ( !this[39].Ptr )
    goto LABEL_16;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  if ( (int)Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
              (Microsoft::WRL::AgileRef *)&this[39],
              v2,
              &v9) < 0 )
    goto LABEL_16;
  v3 = v9;
  if ( !v9 )
    goto LABEL_16;
  if ( !this[36].Ptr )
  {
LABEL_8:
    if ( this[37].Ptr )
    {
      v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v3 + 80LL))(v3);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 544LL;
        goto LABEL_11;
      }
      this[37].Ptr = 0LL;
      v3 = v9;
    }
    if ( this[38].Ptr )
    {
      v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v3 + 112LL))(v3);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 549LL;
        goto LABEL_11;
      }
    }
LABEL_16:
    this[36].Ptr = 0LL;
    this[37].Ptr = 0LL;
    this[38].Ptr = 0LL;
    v5 = 0;
    goto LABEL_17;
  }
  v4 = (*(__int64 (**)(void))(*(_QWORD *)v9 + 96LL))();
  v5 = v4;
  if ( v4 >= 0 )
  {
    this[36].Ptr = 0LL;
    v3 = v9;
    goto LABEL_8;
  }
  v6 = 539LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_17:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  return v5;
}

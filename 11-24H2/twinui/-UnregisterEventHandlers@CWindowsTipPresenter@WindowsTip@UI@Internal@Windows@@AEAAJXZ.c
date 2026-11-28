/*
 * XREFs of ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1800F642C
 * Callers:
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1800F63C0 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x18032FB60 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifi.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180331A50 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?CopyLocal@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032EF54 (-CopyLocal@-$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = this + 69;
  AcquireSRWLockExclusive(this + 69);
  v11 = v2;
  v3 = 0LL;
  v10 = 0LL;
  if ( !this[58].Ptr )
    goto LABEL_17;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  if ( (int)Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::CopyLocal(
              &this[58],
              v4,
              &v10) < 0 )
    goto LABEL_16;
  v3 = v10;
  if ( v10 )
  {
    if ( this[55].Ptr )
    {
      v5 = (*(__int64 (**)(void))(*(_QWORD *)v10 + 96LL))();
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1182LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v5);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
        return v6;
      }
      this[55].Ptr = 0LL;
      v3 = v10;
    }
    if ( this[56].Ptr )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 80LL))(v3);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1187LL;
        goto LABEL_15;
      }
      this[56].Ptr = 0LL;
      v3 = v10;
    }
    if ( this[57].Ptr )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 112LL))(v3);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1192LL;
        goto LABEL_15;
      }
LABEL_16:
      v3 = v10;
    }
  }
LABEL_17:
  this[55].Ptr = 0LL;
  this[56].Ptr = 0LL;
  this[57].Ptr = 0LL;
  if ( v3 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}

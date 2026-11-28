/*
 * XREFs of ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180330D30
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad689ee287a1f5605a___ @ 0x18032BB64 (Windows--Internal--UI--WindowsTip--CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad6.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e7c50f___ @ 0x18032BD84 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1800F637C (-UnregisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ??$Initialize@UIToastNotification@Notifications@UI@Windows@@@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJPEAUIToastNotification@Notifications@UI@2@@Z @ 0x18032C22C (--$Initialize@UIToastNotification@Notifications@UI@Windows@@@-$GitPtrSupportsAgile@UIToastNotifi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        IUnknown *a2)
{
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterEventHandlers((RTL_SRWLOCK *)this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x485,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v4);
  wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)this + 69);
  v5 = Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::Initialize<Windows::UI::Notifications::IToastNotification>(
         (__int64 *)this + 58,
         a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))a2->__vftable[3].Release)(
           a2,
           ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
           (char *)this + 440);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))a2->__vftable[3].QueryInterface)(
             a2,
             ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
             (char *)this + 448);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))a2->__vftable[4].AddRef)(
               a2,
               ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
               (char *)this + 456);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v6 = 0;
          goto LABEL_13;
        }
        v7 = 1167LL;
      }
      else
      {
        v7 = 1166LL;
      }
    }
    else
    {
      v7 = 1165LL;
    }
  }
  else
  {
    v7 = 1163LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v5);
LABEL_13:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  return v6;
}

/*
 * XREFs of _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator() @ 0x180338710
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::Run @ 0x180339E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x18003D8F8 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800F92B0 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180106EC0 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180334764 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18033BF44 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033C66C (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x18033CE44 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033D394 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180380C2C (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()(__int64 a1)
{
  __int64 *v2; // r13
  _DWORD *v3; // r8
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  HKEY v12; // rcx
  int v13; // eax
  int v14; // eax
  _OWORD v16[3]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v17; // [rsp+90h] [rbp+27h]
  int v18; // [rsp+98h] [rbp+2Fh]
  __int64 v19; // [rsp+A0h] [rbp+37h]
  char v20; // [rsp+A8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  RTL_SRWLOCK *v22; // [rsp+D0h] [rbp+67h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v3 = *(_DWORD **)(a1 + 280);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v16,
      (struct wil::details::IFailureCallback *)(a1 + 8),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v16, 0, sizeof(v16));
    v17 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v20 = 0;
  }
  v4 = *(_QWORD *)(a1 + 344);
  v5 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      wil::AcquireSRWLockExclusive(&v22, &stru_1804D2960);
      if ( (_DWORD)dword_1804CC314 == -1 )
        SHRegGetDWORDWithDefault(v12, v11, L"BubbleTimeInMilliseconds", 0x493E0u, (unsigned int *)&dword_1804CC314);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
      if ( !wil::handle_wait(*(wil **)(*(_QWORD *)a1 + 376LL), (void *)(unsigned int)dword_1804CC314) )
      {
        v13 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x397,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v13);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      v14 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x397,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v14);
    }
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, 0);
    v6 = 0;
  }
  else
  {
    if ( v5 == -2147319765 || v5 == -2147024713 )
    {
      v9 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(v4, 3LL);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x397,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v9);
      if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
      {
        v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x397,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v10);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x397,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
      v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(v4, 3LL);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x397,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v7);
      if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
      {
        v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x397,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v8);
      }
    }
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, 0);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return v6;
}

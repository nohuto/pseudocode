/*
 * XREFs of _lambda_9700da8f7466bc3be3b1ad566fc372b7_::operator() @ 0x180338988
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7___::Run @ 0x180339E60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?PostImmersiveShellMessage@@YAJIPEAX@Z @ 0x18031BDBC (-PostImmersiveShellMessage@@YAJIPEAX@Z.c)
 *     CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4___ @ 0x180337B20 (CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4___.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x180339970 (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING.c)
 */

__int64 __fastcall lambda_9700da8f7466bc3be3b1ad566fc372b7_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  UINT v6; // eax
  const char *v7; // r9
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = CreateAndShowNotification__lambda_1b605fa1e472d82ae1d0d5576da59cf4_(
         (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(*(_QWORD *)(a1 + 8) + 8LL),
         *(HSTRING *)(*(_QWORD *)a1 + 8LL));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification((struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(*(_QWORD *)(a1 + 8) + 8LL));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x428,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
    v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage;
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage
      || (v6 = RegisterWindowMessageW(L"SoftLandingManager.CleanupPresenterMessage"),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage = v6) != 0) )
    {
      v8 = PostImmersiveShellMessage(v6, (void *)*(unsigned int *)(a1 + 16));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x428,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v8);
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x428,
               (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
               v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x428,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}

/*
 * XREFs of ??1CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1800F6504
 * Callers:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ @ 0x1800F5F9C (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteNotification@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@SoftLanding@345@@Z @ 0x1800F6538 (-DeleteNotification@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAUSOFTLANDING_N.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipNotification::~CWindowsTipNotification(
        Windows::Internal::UI::WindowsTip::CWindowsTipNotification *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::DeleteNotification(this);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x76,
      (__int64)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
      (const char *)(unsigned int)v1);
}

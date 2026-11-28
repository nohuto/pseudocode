/*
 * XREFs of ?DeleteNotification@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@SoftLanding@345@@Z @ 0x1800F6538
 * Callers:
 *     ??1CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1800F6504 (--1CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipNotification::DeleteNotification(HSTRING *a1)
{
  HSTRING v2; // rcx
  HRESULT v3; // edi
  __int64 v4; // rdx
  HSTRING v6; // rcx
  HSTRING v7; // rcx
  HSTRING v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( v2 )
  {
    v3 = WindowsDeleteString(v2);
    if ( v3 < 0 )
    {
      v4 = 179LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    *a1 = 0LL;
  }
  v6 = a1[1];
  if ( v6 )
  {
    v3 = WindowsDeleteString(v6);
    if ( v3 < 0 )
    {
      v4 = 184LL;
      goto LABEL_4;
    }
    a1[1] = 0LL;
  }
  v7 = a1[2];
  if ( v7 )
  {
    v3 = WindowsDeleteString(v7);
    if ( v3 < 0 )
    {
      v4 = 189LL;
      goto LABEL_4;
    }
    a1[2] = 0LL;
  }
  v8 = a1[3];
  if ( v8 )
  {
    v3 = WindowsDeleteString(v8);
    if ( v3 < 0 )
    {
      v4 = 194LL;
      goto LABEL_4;
    }
    a1[3] = 0LL;
  }
  return 0LL;
}

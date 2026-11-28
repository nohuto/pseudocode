/*
 * XREFs of ?OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18035EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___ @ 0x18035E53C (PrivacyFlyoutHelper--_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::OnDesktopVisibilityChanged(
        PrivacyFlyoutHelper *this,
        struct IImmersiveMonitor *a2,
        int a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  if ( a3 )
  {
    _InterlockedExchange((volatile __int32 *)this + 22, 1);
  }
  else if ( _InterlockedExchange((volatile __int32 *)this + 22, 0) == 1 )
  {
    LODWORD(v6) = 0;
    *((_QWORD *)&v6 + 1) = (char *)this - 16;
    v4 = PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___(
           (__int64)this - 16,
           &v6);
    v3 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E3,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v4);
  }
  return v3;
}

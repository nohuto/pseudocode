/*
 * XREFs of ?GetCoverWindow@TabletModeCoverWindow@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TabletModeCoverWindow::GetCoverWindow(RTL_SRWLOCK *this, HWND *a2)
{
  RTL_SRWLOCK *v2; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 5;
  AcquireSRWLockShared(this + 5);
  *a2 = (HWND)this[4].Ptr;
  if ( this[4].Ptr )
  {
    if ( v2 )
    {
      ReleaseSRWLockShared(v2);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      104LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)0x80004005LL);
    if ( v2 )
    {
      ReleaseSRWLockShared(v2);
    }
    return 2147500037LL;
  }
}

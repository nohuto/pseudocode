/*
 * XREFs of ?HandleRecycle@CWin32ApplicationView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetForceActiveWindowAppearance@CWin32ApplicationView@@UEAAJH@Z
 */

__int64 __fastcall CWin32ApplicationView::HandleRecycle(CWin32ApplicationView *this)
{
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)EdpGetIsManaged() )
  {
    *((_BYTE *)this + 40) = 1;
  }
  CWin32ApplicationView::SetForceActiveWindowAppearance((CWin32ApplicationView *)((char *)this - 16), 0, v2);
  v3 = CWin32ApplicationView::InitializeCloakType((__int64)this - 16, 1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    158LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}

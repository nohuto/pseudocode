/*
 * XREFs of ?get_HostRawElementProvider@CoverWindowAcc@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CoverWindowAcc::get_HostRawElementProvider(
        CoverWindowAcc *this,
        struct IRawElementProviderSimple **a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    return 0LL;
  }
  v2 = UiaHostProviderFromHwnd(*((HWND *)this + 12), a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}

/*
 * XREFs of ?CoinitializeWrapper@CCompositor@@AEAAJXZ
 * Callers:
 *     ?Initialize@CCompositor@@IEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCompositor::CoinitializeWrapper(CCompositor *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CoInitializeEx(0LL, 4u);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    469LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}

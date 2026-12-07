/*
 * XREFs of _CCaptureBorderVisual::Initialize_::_1_::catch$50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall CCaptureBorderVisual::Initialize_::_1_::catch_50(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(a2 + 88));
  *(_DWORD *)(a2 + 88) = (_DWORD)v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 72),
      83LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
      v3);
  }
  return 0LL;
}

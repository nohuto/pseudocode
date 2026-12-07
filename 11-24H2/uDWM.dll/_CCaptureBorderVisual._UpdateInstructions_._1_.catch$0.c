/*
 * XREFs of _CCaptureBorderVisual::_UpdateInstructions_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall CCaptureBorderVisual::_UpdateInstructions_::_1_::catch_0(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(a2 + 240));
  *(_DWORD *)(a2 + 240) = (_DWORD)v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 232),
      271LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
      v3);
  }
  return 0LL;
}

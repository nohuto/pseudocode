/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___::CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MakeMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764_(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (__int64)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4 = CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___::CMultitaskingViewTaskCallback__lambda_7e7f8cd3e685741244f76c8bd4111764___(
           v4,
           a2);
  }
  v5 = (v4 + 32) & -(__int64)(v4 != 0);
  v8 = v5;
  if ( v5 )
  {
    *a1 = v5;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\MultitaskingViewTask.h",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    return 2147942414LL;
  }
}

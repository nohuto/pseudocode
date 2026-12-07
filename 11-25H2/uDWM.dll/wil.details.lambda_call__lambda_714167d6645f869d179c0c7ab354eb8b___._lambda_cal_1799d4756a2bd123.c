/*
 * XREFs of wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___
 * Callers:
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$14
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$29
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UID2D1RadialGradientBrush@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___(
        __int64 *a1)
{
  signed int v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+28h] [rbp-20h]
  signed int v5; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v3 = 0;
    v4 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 32LL))(*a1);
    winrt::check_hresult(&v5, v2, &v3);
  }
  if ( *a1 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(a1);
  }
}

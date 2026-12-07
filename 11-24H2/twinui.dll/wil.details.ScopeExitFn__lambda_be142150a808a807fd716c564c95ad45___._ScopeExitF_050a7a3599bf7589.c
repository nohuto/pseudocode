/*
 * XREFs of wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___
 * Callers:
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$3
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_be142150a808a807fd716c564c95ad45_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    lambda_be142150a808a807fd716c564c95ad45_::operator()(a1);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}

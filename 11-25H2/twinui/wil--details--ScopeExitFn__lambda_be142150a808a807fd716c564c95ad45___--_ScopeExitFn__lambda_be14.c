/*
 * XREFs of wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___ @ 0x1801505F4
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x180150D08 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$3 @ 0x1803BA2A9 (__lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_be142150a808a807fd716c564c95ad45_::operator() @ 0x180151754 (_lambda_be142150a808a807fd716c564c95ad45_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    lambda_be142150a808a807fd716c564c95ad45_::operator()();
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}

/*
 * XREFs of _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::_CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_(
        CAgileObjectContainer **a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  return Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(a1);
}

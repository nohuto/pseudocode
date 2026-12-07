/*
 * XREFs of _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_
 * Callers:
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::_CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_(__int64 *a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax

  v2 = (__int64 *)a1[1];
  if ( v2 )
  {
    v3 = *v2;
    a1[1] = 0LL;
    (*(void (__fastcall **)(__int64 *))(v3 + 16))(v2);
  }
  return Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(a1);
}

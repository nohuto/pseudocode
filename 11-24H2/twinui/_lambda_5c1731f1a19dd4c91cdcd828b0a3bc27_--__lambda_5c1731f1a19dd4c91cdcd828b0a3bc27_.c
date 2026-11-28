/*
 * XREFs of _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x1801233E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::_CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x18012341C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___--_CTask.c)
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x180123C90 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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

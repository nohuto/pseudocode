/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f__&__1_long_::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z
 *     _lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator()
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f_____1_long_::Invoke(
        __int64 a1,
        int a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator()(
         (Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 16),
         a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  }
  return v3;
}

/*
 * XREFs of _lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::_CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_
 */

__int64 __fastcall lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 4);
  return lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(a1);
}

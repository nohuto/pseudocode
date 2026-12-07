/*
 * XREFs of _lambda_e77611733156e07a25f619698f3ee1ef_::__lambda_e77611733156e07a25f619698f3ee1ef_
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e77611733156e07a25f619698f3ee1ef___::_CTaskWrapper__lambda_e77611733156e07a25f619698f3ee1ef___
 * Callees:
 *     ??1SetSystemVisual@CFramePresentationTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_e77611733156e07a25f619698f3ee1ef_::__lambda_e77611733156e07a25f619698f3ee1ef_(__int64 a1)
{
  CFramePresentationTelemetry::SetSystemVisual::~SetSystemVisual((volatile signed __int32 **)(a1 + 32));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}

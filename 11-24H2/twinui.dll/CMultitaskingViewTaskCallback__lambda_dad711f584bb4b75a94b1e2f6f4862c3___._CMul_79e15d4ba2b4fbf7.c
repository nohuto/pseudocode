/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::_CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_
 */

__int64 __fastcall CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::_CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___(
        __int64 a1)
{
  volatile int *v2; // rdx

  lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)(a1 + 24), v2);
}

/*
 * XREFs of ??1COperationWaiter@@UEAA@XZ
 * Callers:
 *     ??_GCOperationWaiter@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall COperationWaiter::~COperationWaiter(COperationWaiter *this)
{
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}

/*
 * XREFs of ?IsInputProcessingActive@CInputThreadBase@@QEBA_NXZ
 * Callers:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CInputThreadBase::IsInputProcessingActive(CInputThreadBase *this)
{
  CInputThreadBase *v1; // rdi
  unsigned __int64 *v2; // rbx

  v1 = this;
  v2 = (unsigned __int64 *)((char *)this + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  LOBYTE(v1) = *((_DWORD *)v1 + 4) == 2;
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  return (char)v1;
}

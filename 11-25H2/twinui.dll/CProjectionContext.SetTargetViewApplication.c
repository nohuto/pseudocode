/*
 * XREFs of ?SetTargetViewApplication@CProjectionContext@@UEAAXPEAUIImmersiveApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z
 */

void __fastcall CProjectionContext::SetTargetViewApplication(
        CProjectionContext *this,
        struct IImmersiveApplication *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v4, (RTL_SRWLOCK *)this + 6);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 13, (struct IUnknown *)a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
}

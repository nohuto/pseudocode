/*
 * XREFs of ?SetTargetViewApplication@CProjectionContext@@UEAAXPEAUIImmersiveApplication@@@Z @ 0x1802C68A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x1800C0E0C (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800CDE40 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

void __fastcall CProjectionContext::SetTargetViewApplication(
        CProjectionContext *this,
        struct IImmersiveApplication *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v4, (RTL_SRWLOCK *)this + 6);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 13, (__int64)a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
}

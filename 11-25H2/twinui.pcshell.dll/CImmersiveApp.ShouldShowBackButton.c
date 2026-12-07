/*
 * XREFs of ?ShouldShowBackButton@CImmersiveApp@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?AcquireShared@CIAMGlobals@@QEAA?AVCAutoSRWSharedLock@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveApp::ShouldShowBackButton(CImmersiveApp *this)
{
  CImmersiveApp *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  CIAMGlobals::AcquireShared((__int64)this, &v3);
  LODWORD(v1) = (*(unsigned __int8 (__fastcall **)(__int64))(*((_QWORD *)v1 + 1) + 216LL))((__int64)v1 + 8);
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v3);
  return (unsigned int)v1;
}

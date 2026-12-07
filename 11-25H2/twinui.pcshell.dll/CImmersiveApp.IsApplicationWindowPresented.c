/*
 * XREFs of ?IsApplicationWindowPresented@CImmersiveApp@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?AcquireShared@CIAMGlobals@@QEAA?AVCAutoSRWSharedLock@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveApp::IsApplicationWindowPresented(CImmersiveApp *this)
{
  CImmersiveApp *v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = this;
  CIAMGlobals::AcquireShared((__int64)this, &v4);
  LODWORD(v1) = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)v1 + 41) + 64LL))(
                             *((_QWORD *)v1 + 41),
                             &v3) != 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  CAutoSRWSharedLock::~CAutoSRWSharedLock(&v4);
  return (unsigned int)v1;
}

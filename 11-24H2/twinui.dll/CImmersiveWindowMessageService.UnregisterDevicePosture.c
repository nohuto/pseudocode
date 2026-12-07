/*
 * XREFs of ?UnregisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnregisterDevicePosture(CImmersiveWindowMessageService *this)
{
  __int64 v2; // rcx
  signed __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v4 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v4);
  v2 = *((_QWORD *)this + 33);
  if ( v2 && *((_QWORD *)this + 32) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  }
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v4);
  return 0LL;
}

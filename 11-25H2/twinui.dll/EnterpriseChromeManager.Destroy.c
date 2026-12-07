/*
 * XREFs of ?Destroy@EnterpriseChromeManager@@UEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z
 *     wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::Destroy(EnterpriseChromeManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  signed __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]

  v5 = ((unsigned __int64)this + 40) & -(__int64)(this != 0LL);
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v5);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 88));
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 216));
  EnterpriseChromeManager::DestroyEventHooks(this);
  v2 = *((_QWORD *)this + 47);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 136LL))(v2);
  }
  v3 = *((_QWORD *)this + 48);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 144LL))(v3);
  }
  if ( g_enterpriseChromeManager )
  {
    g_enterpriseChromeManager = 0LL;
  }
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v5);
  return 0LL;
}

/*
 * XREFs of ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1801DBDD0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___ @ 0x1801DBC10 (wil--details--ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___--_ScopeExitFn__lambda_70f1.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801DC280 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C48 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004EE78 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x1800AD890 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1801DBE78 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 136LL))(v2);
  v3 = *((_QWORD *)this + 48);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 144LL))(v3);
  if ( g_enterpriseChromeManager )
    g_enterpriseChromeManager = 0LL;
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v5);
  return 0LL;
}

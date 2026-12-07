/*
 * XREFs of ?Reset@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@W4VIDMM_PAGE_PRIORITY@@_N@Z
 * Callers:
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Reset@VIDMM_RECYCLE_MULTIRANGE@@QEAAJW4VIDMM_PAGE_PRIORITY@@_N@Z
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_RECYCLE_HEAP_MGR::Reset(__int64 a1, __int64 a2, int a3, char a4)
{
  unsigned int v8; // ebx
  VIDMM_PROCESS *v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // [rsp+50h] [rbp-68h] BYREF
  char v14; // [rsp+58h] [rbp-60h]
  struct _KAPC_STATE v15; // [rsp+60h] [rbp-58h] BYREF
  PRKPROCESS *v16; // [rsp+90h] [rbp-28h]

  v16 = *(PRKPROCESS **)(a1 + 8);
  VIDMM_PROCESS::SafeAttach(v16, &v15);
  v13 = a1 + 1328;
  v14 = 0;
  if ( a1 == -1328 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(v11, 262146LL, v12, (__int64)L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v13);
  v8 = VIDMM_RECYCLE_MULTIRANGE::Reset(a2, a3, a4);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v13);
  VIDMM_PROCESS::SafeDetach(v9, &v15);
  return v8;
}

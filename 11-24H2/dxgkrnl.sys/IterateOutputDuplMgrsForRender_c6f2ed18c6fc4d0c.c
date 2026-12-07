/*
 * XREFs of ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGADAPTER@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 * Callers:
 *     ?Reset@ADAPTER_DISPLAY@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     OutputDuplProcessDestroyDevice
 *     OutputDuplProcessTerminateForWddm
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     _lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_
 *     _lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall IterateOutputDuplMgrsForRender(
        struct DXGADAPTER *a1,
        __int64 (__fastcall *a2)(ADAPTER_DISPLAY **a1, struct DXGDEVICE *a2),
        struct DXGDEVICE *a3)
{
  __int64 v6; // rax
  ADAPTER_DISPLAY **v7; // rcx
  __int64 result; // rax
  struct DXGGLOBAL *Global; // rsi
  __int64 v10; // rcx
  _QWORD **v11; // rsi
  _QWORD *i; // rbx
  __int64 v13; // rbx
  int v15; // edi
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  char v17; // [rsp+58h] [rbp-28h]
  _QWORD v18[4]; // [rsp+60h] [rbp-20h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11549;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAdapter", 11549LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = *((_QWORD *)a1 + 396);
  if ( !v6
    || (v7 = *(ADAPTER_DISPLAY ***)(v6 + 120)) == 0LL
    || (a2 == lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_
      ? (result = lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_(v7, a3))
      : (result = a2(v7, a3)),
        (int)result >= 0) )
  {
    v18[0] = *(_QWORD *)((char *)a1 + 412);
    v18[1] = a2;
    v18[2] = a3;
    Global = DXGGLOBAL::GetGlobal();
    v17 = 0;
    v10 = (__int64)Global + 1520;
    v16 = (__int64)Global + 1520;
    if ( Global == (struct DXGGLOBAL *)-1520LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 637;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
      v10 = v16;
    }
    if ( *(struct _KTHREAD **)(v10 + 24) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 644;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v16);
    v11 = (_QWORD **)((char *)Global + 1568);
    for ( i = *v11; i != v11 && i; i = (_QWORD *)*i )
    {
      v15 = lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_((__int64)i, v18);
      if ( v15 < 0 )
      {
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v16);
        return (unsigned int)v15;
      }
    }
    if ( v17 )
    {
      v13 = v16;
      v17 = 0;
      if ( *(struct _KTHREAD **)(v16 + 24) != KeGetCurrentThread() )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, v16, 0LL, 0LL);
        WdLogGlobalForLineNumber = 568;
      }
      if ( *(int *)(v13 + 32) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 571;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (*(_DWORD *)(v13 + 32))-- == 1 )
      {
        *(_QWORD *)(v13 + 24) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 8), 0);
      }
      KeLeaveCriticalRegion();
    }
    return 0;
  }
  return result;
}

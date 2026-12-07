/*
 * XREFs of OutputDuplCleanUpPendingList
 * Callers:
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEA_K@Z
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     _lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 *     _lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OutputDuplCleanUpPendingList(struct DXGDEVICE *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  ADAPTER_DISPLAY **v4; // rcx
  int v5; // eax
  DXGGLOBAL *v6; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v8; // rcx
  struct _KTHREAD **v9; // rcx
  struct DXGGLOBAL *Global; // rsi
  struct _KTHREAD **v11; // rdx
  _QWORD **v12; // rsi
  _QWORD *i; // rbx
  __int64 v14; // rax
  const wchar_t *v15; // r9
  struct _KTHREAD **v16; // [rsp+50h] [rbp-38h] BYREF
  char v17; // [rsp+58h] [rbp-30h]
  _QWORD v18[4]; // [rsp+60h] [rbp-28h] BYREF

  v1 = *((_QWORD *)a1 + 237);
  if ( !v1 )
  {
    v1 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
    if ( !v1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 11549;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAdapter", 11549LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v3 = *(_QWORD *)(v1 + 3168);
  if ( !v3
    || (v4 = *(ADAPTER_DISPLAY ***)(v3 + 120)) == 0LL
    || ((char *)lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_ == (char *)lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_
      ? (v5 = lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_(v4, a1))
      : (v5 = lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_((__int64)v4, a1)),
        v5 >= 0) )
  {
    v18[0] = *(_QWORD *)(v1 + 412);
    v18[1] = lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_;
    v18[2] = a1;
    Global = DXGGLOBAL::GetGlobal();
    v17 = 0;
    v11 = (struct _KTHREAD **)((char *)Global + 1520);
    v16 = (struct _KTHREAD **)((char *)Global + 1520);
    if ( Global == (struct DXGGLOBAL *)-1520LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 637;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
      v11 = v16;
    }
    if ( v11[3] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 644;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v16);
    v12 = (_QWORD **)((char *)Global + 1568);
    for ( i = *v12;
          i != v12 && i && (int)lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_((__int64)i, v18) >= 0;
          i = (_QWORD *)*i )
    {
      ;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v16);
  }
  v6 = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(v6);
  if ( !SessionData )
  {
    WdLogSingleEntry0(2LL);
    v14 = 3970LL;
    v15 = L"DXGSESSIONDATA is NULL";
LABEL_26:
    WdLogGlobalForLineNumber = v14;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  v8 = *((_QWORD *)SessionData + 1);
  if ( !v8 )
  {
    WdLogSingleEntry0(2LL);
    v14 = 3977LL;
    v15 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_26;
  }
  v9 = *(struct _KTHREAD ***)(v8 + 120);
  if ( v9 )
  {
    OUTPUTDUPL_MGR::CleanUpPendingList(v9, a1);
  }
}

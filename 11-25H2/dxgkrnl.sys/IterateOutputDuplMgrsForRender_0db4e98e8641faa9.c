/*
 * XREFs of ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGDEVICE@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 * Callers:
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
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
        struct DXGDEVICE *a1,
        __int64 (__fastcall *a2)(ADAPTER_DISPLAY **a1, struct DXGDEVICE *a2),
        struct DXGDEVICE *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  ADAPTER_DISPLAY **v7; // rcx
  int v8; // eax
  int v9; // edi
  struct DXGGLOBAL *Global; // rsi
  struct _KTHREAD **v12; // rdx
  _QWORD **v13; // rsi
  _QWORD *i; // rbx
  struct _KTHREAD **v15; // [rsp+50h] [rbp-38h] BYREF
  char v16; // [rsp+58h] [rbp-30h]
  _QWORD v17[4]; // [rsp+60h] [rbp-28h] BYREF

  v3 = *((_QWORD *)a1 + 237);
  if ( !v3 )
  {
    v3 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
    if ( !v3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 11536;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAdapter", 11536LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v6 = *(_QWORD *)(v3 + 3168);
  if ( !v6
    || (v7 = *(ADAPTER_DISPLAY ***)(v6 + 120)) == 0LL
    || (a2 == lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_
      ? (v8 = lambda_916b8cf52c985c2b3c6a9e3c4a47be2a_::_lambda_invoker_cdecl_(v7, a3))
      : (v8 = a2(v7, a3)),
        v9 = v8,
        v8 >= 0) )
  {
    v17[0] = *(_QWORD *)(v3 + 412);
    v17[1] = a2;
    v17[2] = a3;
    Global = DXGGLOBAL::GetGlobal();
    v16 = 0;
    v12 = (struct _KTHREAD **)((char *)Global + 1520);
    v15 = (struct _KTHREAD **)((char *)Global + 1520);
    if ( Global == (struct DXGGLOBAL *)-1520LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 637;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
      v12 = v15;
    }
    if ( v12[3] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 644;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v15);
    v13 = (_QWORD **)((char *)Global + 1568);
    for ( i = *v13; i != v13 && i; i = (_QWORD *)*i )
    {
      v9 = lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_((__int64)i, v17);
      if ( v9 < 0 )
      {
        goto LABEL_17;
      }
    }
    v9 = 0;
LABEL_17:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v15);
  }
  return (unsigned int)v9;
}

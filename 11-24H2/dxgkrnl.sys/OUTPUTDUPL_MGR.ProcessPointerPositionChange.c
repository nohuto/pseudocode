/*
 * XREFs of ?ProcessPointerPositionChange@OUTPUTDUPL_MGR@@QEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_b9a5656a752cedcbf1444dc35c6078d9_@@CA@PEAVOUTPUTDUPL_MGR@@P82@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z1@Z
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 * Callees:
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogPointerPositionChangeParams@OUTPUTDUPL_MGR@@AEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ProcessPointerPosition@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::ProcessPointerPositionChange(
        OUTPUTDUPL_MGR *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2)
{
  __int64 VidPnSourceId; // rdx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  OUTPUTDUPL_CONTEXT **v8; // rdi
  int v9; // r14d
  unsigned int i; // ebp
  OUTPUTDUPL_CONTEXT *v11; // r8
  OUTPUTDUPL_MGR *v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  char v19; // [rsp+58h] [rbp-20h]

  VidPnSourceId = a2->VidPnSourceId;
  if ( (unsigned int)VidPnSourceId >= *((_DWORD *)this + 19) )
  {
    WdLogSingleEntry2(3LL, VidPnSourceId, (__int64)this);
    WdLogGlobalForLineNumber = 1240;
  }
  else
  {
    v5 = *((_QWORD *)this + 2);
    v19 = 0;
    v6 = v5 + 72 * VidPnSourceId;
    v7 = v6;
    v18 = v6;
    if ( !v6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 637;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
      v7 = 0LL;
    }
    if ( *(struct _KTHREAD **)(v7 + 24) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 644;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v18);
    v8 = *(OUTPUTDUPL_CONTEXT ***)(v6 + 48);
    v9 = 1;
    for ( i = 0; i < *((_DWORD *)this + 2); ++i )
    {
      v11 = *v8;
      if ( *v8 && *((_DWORD *)v11 + 79) )
      {
        if ( v9 )
        {
          if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(this) )
          {
            OUTPUTDUPL_MGR::LogPointerPositionChangeParams(v12, a2);
            v11 = *v8;
          }
          v9 = 0;
        }
        v13 = OUTPUTDUPL_CONTEXT::ProcessPointerPosition(v11, a2, (__int64)v11);
        if ( v13 < 0 )
        {
          v14 = v13;
          WdLogSingleEntry3(2LL, a2->VidPnSourceId, i, v13);
          v17 = a2->VidPnSourceId;
          WdLogGlobalForLineNumber = 1270;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Process pointer position failed in vidpn: 0x%I64x, idx: 0x%I64x, status: 0x%I64x",
            v17,
            i,
            v14,
            0LL,
            0LL);
          break;
        }
      }
      ++v8;
    }
    if ( v19 )
    {
      v15 = v18;
      v19 = 0;
      if ( *(struct _KTHREAD **)(v18 + 24) != KeGetCurrentThread() )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, v18, 0LL, 0LL);
        WdLogGlobalForLineNumber = 568;
      }
      if ( *(int *)(v15 + 32) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 571;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (*(_DWORD *)(v15 + 32))-- == 1 )
      {
        *(_QWORD *)(v15 + 24) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 8), 0);
      }
      KeLeaveCriticalRegion();
    }
  }
}

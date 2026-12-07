/*
 * XREFs of ?RecordPresentDiagHistory@DISPLAY_SOURCE@@QEAAXUPRESENTHISTORYDIAGNOSTICINFO@@@Z
 * Callers:
 *     DxgkPresent
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DISPLAY_SOURCE::RecordPresentDiagHistory(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // [rsp+60h] [rbp-18h] BYREF
  char v10; // [rsp+68h] [rbp-10h]

  v4 = a1 + 3808;
  v9 = v4;
  v10 = 0;
  if ( !v4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v4 = 0LL;
  }
  if ( *(struct _KTHREAD **)(v4 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v9);
  *(_OWORD *)(a1 + 16 * ((unsigned int)(*(_DWORD *)(a1 + 4016))++ + 241LL)) = *a2;
  if ( *(_DWORD *)(a1 + 4016) >= 0xAu )
  {
    *(_DWORD *)(a1 + 4016) = 0;
  }
  if ( v10 )
  {
    v5 = v9;
    v10 = 0;
    if ( *(struct _KTHREAD **)(v9 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v9, 0LL, 0LL);
      WdLogGlobalForLineNumber = 568;
    }
    if ( *(int *)(v5 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 571;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(571LL, v7, v8, 0LL, 2, -1, L"m_OwnerAcquireCount > 0", 59, 0, 0, 0, 0);
        }
      }
    }
    if ( (*(_DWORD *)(v5 + 32))-- == 1 )
    {
      *(_QWORD *)(v5 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v5 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
}

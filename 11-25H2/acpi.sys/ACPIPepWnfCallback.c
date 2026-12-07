/*
 * XREFs of ACPIPepWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceModernStandbyStateNotification
 *     ACPIPepQueueWorker
 */

__int64 __fastcall ACPIPepWnfCallback(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // rsi
  int WnfStateData; // ebx
  __int64 v8; // rcx
  int v9; // edi
  int v10; // ebp
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = a6 + 160;
  if ( *a2 == WNF_PO_MODERN_STANDBY_EXIT_INITIATED )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a6 + 184));
    if ( !*(_BYTE *)(v6 + 96) )
    {
      *(_BYTE *)(v6 + 96) = 1;
      ACPIPepQueueWorker(v6);
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v6 + 24));
    return 0;
  }
  else
  {
    if ( *a2 != WNF_PO_MODERN_STANDBY_STATE_NOTIFICATION )
    {
      return (unsigned int)-1073741811;
    }
    v8 = *(_QWORD *)(a6 + 304);
    v9 = 0;
    LODWORD(a6) = 0;
    WnfStateData = ExQueryWnfStateData(v8, (__int64)v12 + 4, (__int64)&a6, (__int64)v12, 4LL);
    if ( WnfStateData < 0 )
    {
      return (unsigned int)WnfStateData;
    }
    if ( (_BYTE)a6 )
    {
      return (unsigned int)-1073741811;
    }
    v10 = BYTE1(a6);
    ExAcquireFastMutex((PFAST_MUTEX)(v6 + 24));
    if ( v10 != *(_DWORD *)(v6 + 92) )
    {
      *(_DWORD *)(v6 + 92) = v10;
      ACPIPepQueueWorker(v6);
      v9 = 1;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v6 + 24));
    AcpiDiagTraceModernStandbyStateNotification(v9, v10);
  }
  return (unsigned int)WnfStateData;
}

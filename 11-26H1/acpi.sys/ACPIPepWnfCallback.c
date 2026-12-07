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
  __int64 v7; // r15
  int WnfStateData; // ebx
  __int64 v9; // rcx
  int v10; // edi
  int v11; // ebp
  _QWORD v13[9]; // [rsp+20h] [rbp-48h] BYREF

  v6 = a6;
  v7 = a6 + 160;
  if ( *a2 == WNF_PO_MODERN_STANDBY_EXIT_INITIATED )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a6 + 184));
    if ( !*(_BYTE *)(v6 + 256) )
    {
      *(_BYTE *)(v6 + 256) = 1;
      ACPIPepQueueWorker(v7);
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v6 + 184));
    return 0;
  }
  else
  {
    if ( *a2 != WNF_PO_MODERN_STANDBY_STATE_NOTIFICATION )
    {
      return (unsigned int)-1073741811;
    }
    v9 = *(_QWORD *)(a6 + 296);
    v10 = 0;
    LODWORD(a6) = 0;
    WnfStateData = ExQueryWnfStateData(v9, (__int64)v13 + 4, (__int64)&a6, (__int64)v13, 4LL);
    if ( WnfStateData < 0 )
    {
      return (unsigned int)WnfStateData;
    }
    if ( (_BYTE)a6 )
    {
      return (unsigned int)-1073741811;
    }
    v11 = BYTE1(a6);
    ExAcquireFastMutex((PFAST_MUTEX)(v6 + 184));
    if ( v11 != *(_DWORD *)(v6 + 252) )
    {
      *(_DWORD *)(v6 + 252) = v11;
      ACPIPepQueueWorker(v7);
      v10 = 1;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v6 + 184));
    AcpiDiagTraceModernStandbyStateNotification(v10, v11);
  }
  return (unsigned int)WnfStateData;
}

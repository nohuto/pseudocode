/*
 * XREFs of PopFxHandleReportDevicePoweredOn
 * Callers:
 *     DifPoFxReportDevicePoweredOnWrapper
 *     PoFxReportDevicePoweredOn
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     PoFxIdleComponent
 *     PopDiagTraceFxDevicePowerState
 *     PopFxBugCheck
 *     PopFxCompleteDevicePowerRequired
 *     PopFxDerefAndCompleteDirectedPowerTransition
 *     PopFxGetDeviceDStateReason
 *     PopFxNotifyPendingSIrpReady
 *     PopFxQueueWorkItem
 *     PopPepDeviceDState
 */

char __fastcall PopFxHandleReportDevicePoweredOn(POHANDLE BugCheckParameter2)
{
  ULONG_PTR v1; // rsi
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  char result; // al
  int DeviceDStateReason; // eax
  KIRQL v7; // r15
  int v8; // edi
  int v9; // edx
  __int64 v10; // rdx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  ULONG v13; // eax
  __int64 v14; // r14
  ULONG i; // ebp
  signed __int32 v16; // eax
  signed __int32 v17; // ett

  v1 = *((_QWORD *)BugCheckParameter2 + 6);
  if ( KeGetCurrentIrql() )
  {
    _m_prefetchw(BugCheckParameter2 + 8);
    v3 = *((_DWORD *)BugCheckParameter2 + 8);
    do
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)BugCheckParameter2 + 8, v3, v3);
    }
    while ( v4 != v3 );
    if ( (v3 & 2) != 0 )
    {
      return PopFxQueueWorkItem((__int64)&PopFxSystemWorkPool, (_LIST_ENTRY *)BugCheckParameter2 + 78, 0);
    }
  }
  _m_prefetchw(BugCheckParameter2 + 8);
  if ( (_InterlockedAnd((volatile signed __int32 *)BugCheckParameter2 + 8, 0xFFFFFFFD) & 2) != 0 )
  {
    DeviceDStateReason = PopFxGetDeviceDStateReason((__int64)BugCheckParameter2);
    PopPepDeviceDState(*((_QWORD *)BugCheckParameter2 + 7), 1, 1, DeviceDStateReason);
    PopDiagTraceFxDevicePowerState(v1, 1);
  }
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 88));
  v8 = _InterlockedExchange((volatile __int32 *)(v1 + 124), 0);
  if ( v8 > 0 )
  {
    v9 = *(_DWORD *)(*((_QWORD *)BugCheckParameter2 + 6) + 120LL);
    if ( v8 > v9 )
    {
      PopFxBugCheck(0x602uLL, v1, v8, 0LL);
    }
    _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2 + 8, 0xFFFFFFFE);
    *(_DWORD *)(*((_QWORD *)BugCheckParameter2 + 6) + 120LL) = v9 - v8;
    v10 = *((_QWORD *)BugCheckParameter2 + 6);
    _m_prefetchw((const void *)(v10 + 296));
    v11 = *(_DWORD *)(v10 + 296);
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 296), v11, v11);
    }
    while ( v12 != v11 );
    if ( (v11 & 4) != 0 )
    {
      v13 = *((_DWORD *)BugCheckParameter2 + 217);
      v14 = (unsigned int)v8;
      do
      {
        for ( i = 0; i < v13; ++i )
        {
          PoFxIdleComponent(BugCheckParameter2, i, 2u);
          v13 = *((_DWORD *)BugCheckParameter2 + 217);
        }
        --v14;
      }
      while ( v14 );
    }
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 88), v7);
  result = PopFxNotifyPendingSIrpReady((__int64)BugCheckParameter2);
  if ( !v8 )
  {
    _m_prefetchw(BugCheckParameter2 + 8);
    v16 = *((_DWORD *)BugCheckParameter2 + 8);
    do
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange((volatile signed __int32 *)BugCheckParameter2 + 8, v16, v16);
    }
    while ( v17 != v16 );
    if ( (v16 & 0x2000) != 0 )
    {
      return PopFxDerefAndCompleteDirectedPowerTransition((ULONG_PTR)BugCheckParameter2, 0);
    }
    else
    {
      return PopFxCompleteDevicePowerRequired((ULONG_PTR)BugCheckParameter2, 0LL);
    }
  }
  return result;
}

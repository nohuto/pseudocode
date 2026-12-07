/*
 * XREFs of MiDeleteVadBitmap
 * Callers:
 *     MiDeleteFinalPageTables
 * Callees:
 *     KeBugCheckEx
 *     MiDeletePagablePteRange
 *     MiGetProcessPartition
 *     MiHyperSpaceSize
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 *     MiReturnFullProcessCommitment
 *     MiUpdateChargedWsles
 *     PdcCreateWatchdogAroundClientCall
 *     xHalTimerWatchdogStop
 */

struct _KTHREAD *__fastcall MiDeleteVadBitmap(_QWORD *BugCheckParameter2, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r9
  struct _KTHREAD *result; // rax
  _KPROCESS *Process; // rbp
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int64 v11; // r10
  __int64 v12; // r14
  __int64 ProcessPartition; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r15
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  ULONG_PTR v21; // rsi
  unsigned __int64 v22; // rsi
  __int64 v23; // r8
  unsigned __int64 v24; // r8
  __int64 v25; // [rsp+20h] [rbp-78h]
  int v26; // [rsp+20h] [rbp-78h]
  _OWORD v27[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v28; // [rsp+70h] [rbp-28h]

  v3 = BugCheckParameter2[80];
  memset(v27, 0, sizeof(v27));
  v28 = 0LL;
  if ( v3 )
  {
    KeBugCheckEx(0x1Au, 0x3450uLL, (ULONG_PTR)BugCheckParameter2, v3, 0LL);
  }
  result = KeGetCurrentThread();
  Process = result->ApcState.Process;
  if ( Process[2].ActiveProcessors )
  {
    xHalTimerWatchdogStop((__int64)BugCheckParameter2, a2, a3, 0LL, v25);
    v8 = *(_QWORD **)(v7 + 1040);
    v9 = v8[124];
    v10 = MiHyperSpaceSize();
    MiDeletePagablePteRange((__int64)&Process[2].ReadyListHead.Blink, 17, v11, v10 + v11 - 1, v26, 0, (__int64)v27);
    v12 = *((_QWORD *)&v27[0] + 1);
    ProcessPartition = MiGetProcessPartition((__int64)BugCheckParameter2);
    v16 = v8[126] + v9;
    v17 = 0LL;
    v18 = ProcessPartition;
    v19 = v8 + 171;
    v20 = 2LL;
    do
    {
      v17 += *v19++;
      --v20;
    }
    while ( v20 );
    v21 = v17 + v16;
    if ( v21 )
    {
      MiReturnFullProcessCharges((unsigned __int64)BugCheckParameter2, v21);
    }
    v22 = v21 - v12;
    if ( v22 )
    {
      MiReturnCommit(v18, v22, 0);
    }
    result = (struct _KTHREAD *)BugCheckParameter2[159];
    if ( result )
    {
      PdcCreateWatchdogAroundClientCall(v17, v20, v14, v15);
      result = (struct _KTHREAD *)BugCheckParameter2[159];
    }
    v23 = BugCheckParameter2[158];
    if ( v23 )
    {
      MiUpdateChargedWsles((__int64)&Process[2].ReadyListHead.Blink, -v23);
      return (struct _KTHREAD *)MiReturnFullProcessCommitment((unsigned __int64)BugCheckParameter2, v24);
    }
  }
  return result;
}

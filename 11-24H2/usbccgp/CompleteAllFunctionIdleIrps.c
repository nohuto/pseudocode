/*
 * XREFs of CompleteAllFunctionIdleIrps @ 0x140003E40
 * Callers:
 *     ParentIdleNotificationCallback @ 0x140002C30 (ParentIdleNotificationCallback.c)
 *     IdleFinishCompletionWorker @ 0x140005B60 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1400064C0 (ParentIdleNotificationRequestComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 */

_QWORD *__fastcall CompleteAllFunctionIdleIrps(__int64 a1, int a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // rdi
  _QWORD *result; // rax
  PIRP v7; // rax
  _LIST_ENTRY **p_Flink; // rcx
  _LIST_ENTRY *p_ListEntry; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  _IRP *v12; // rdi
  _QWORD *v13; // [rsp+40h] [rbp-10h] BYREF
  _LIST_ENTRY *v14; // [rsp+48h] [rbp-8h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1376),
      4u,
      7u,
      0x22u,
      (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
      *(_QWORD *)(a1 + 32));
  v4 = *(_DWORD **)(a1 + 128);
  v14 = (_LIST_ENTRY *)&v13;
  v5 = 0LL;
  result = &v13;
  v13 = &v13;
  if ( !*v4 )
    goto LABEL_7;
  do
  {
    v7 = IoCsqRemoveNextIrp(
           (PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v4[2 * v5 + 2] + 64LL) + 128LL),
           (PVOID)(*(_QWORD *)(*(_QWORD *)&v4[2 * v5 + 2] + 64LL) + 8LL));
    if ( v7 )
    {
      p_Flink = &v14->Flink;
      p_ListEntry = &v7->Tail.Overlay.ListEntry;
      if ( v14->Flink != (_LIST_ENTRY *)&v13 )
LABEL_16:
        __fastfail(3u);
      p_ListEntry->Blink = v14;
      p_ListEntry->Flink = (_LIST_ENTRY *)&v13;
      *p_Flink = p_ListEntry;
      v14 = p_ListEntry;
    }
    v4 = *(_DWORD **)(a1 + 128);
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < *v4 );
  while ( 1 )
  {
    result = v13;
LABEL_7:
    if ( result == &v13 )
      return result;
    if ( (_QWORD **)result[1] != &v13 )
      goto LABEL_16;
    v10 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result )
      goto LABEL_16;
    v13 = (_QWORD *)*result;
    v11 = &v13;
    v12 = (_IRP *)(result - 21);
    *(_QWORD *)(v10 + 8) = &v13;
    *((_DWORD *)result - 30) = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)v11,
        7,
        35,
        (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
        (_BYTE)result + 88,
        a2);
    }
    IofCompleteRequest(v12, 0);
    UsbcReleaseRemoveLock(a1, v12);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v12, 0x20u);
  }
}

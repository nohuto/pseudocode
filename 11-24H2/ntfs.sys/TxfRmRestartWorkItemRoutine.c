/*
 * XREFs of TxfRmRestartWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0spj_EtwWriteTransfer
 *     TxfDeleteTxfRmcb
 *     TxfInitializeVolume
 */

void __fastcall TxfRmRestartWorkItemRoutine(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  _OWORD *v3; // rax
  const GUID *v4; // rcx
  __int64 v5; // rcx
  const GUID *v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-38h]
  const GUID *v12[3]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(v1 + 6248);
  memset(v12, 0, sizeof(v12));
  v3 = *(_OWORD **)(a1 + 40);
  if ( v3 )
  {
    v4 = (const GUID *)&v12[1];
    *(_OWORD *)&v12[1] = *v3;
  }
  else
  {
    v4 = 0LL;
  }
  v12[0] = v4;
  v6 = IoSetActivityIdThread(v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, v12[0], v7, v11);
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v2 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v2 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(v8, &txfcallbacks_c26193, "TxfRmRestartWorkItemRoutine", v2, v2 + 672);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v2 + 136) & 0x80000) != 0 )
  {
    TxfInitializeVolume(v1, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v2 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 64), 0xFFFFFFFF) == 1 )
  {
    TxfDeleteTxfRmcb((char *)v2);
  }
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, v12[0], v10, v11);
  }
  IoClearActivityIdThread(v6);
}

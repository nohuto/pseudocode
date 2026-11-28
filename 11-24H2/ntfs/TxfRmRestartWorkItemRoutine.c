/*
 * XREFs of TxfRmRestartWorkItemRoutine @ 0x140105CA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x14004B0F0 (McTemplateU0spj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 */

__int64 __fastcall TxfRmRestartWorkItemRoutine(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  _OWORD *v3; // rax
  __int64 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int64 v13[3]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(v1 + 6248);
  memset(v13, 0, sizeof(v13));
  v3 = *(_OWORD **)(a1 + 40);
  if ( v3 )
  {
    v4 = &v13[1];
    *(_OWORD *)&v13[1] = *v3;
  }
  else
  {
    v4 = 0LL;
  }
  v13[0] = (__int64)v4;
  v6 = IoSetActivityIdThread(v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v12) = 11;
    McTemplateK0pq_EtwWriteTransfer(v5, (__int64)&WORKITEM_START, v13[0], v7, v12);
  }
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v2 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v2 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    McTemplateU0spj_EtwWriteTransfer(v8, &txfcallbacks_c26193, "TxfRmRestartWorkItemRoutine", v2, v2 + 672);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v2 + 136) & 0x80000) != 0 )
    TxfInitializeVolume(v1, 0LL);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v2 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v2 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)v2);
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v12) = 11;
    McTemplateK0pq_EtwWriteTransfer(v9, (__int64)&WORKITEM_COMPLETE, v13[0], v10, v12);
  }
  return IoClearActivityIdThread(v6);
}

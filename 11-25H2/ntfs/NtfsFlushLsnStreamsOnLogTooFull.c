/*
 * XREFs of NtfsFlushLsnStreamsOnLogTooFull @ 0x140277430
 * Callers:
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x140043B1C (McTemplateU0pdd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushLsnStreams @ 0x1401F9F40 (NtfsFlushLsnStreams.c)
 */

void __fastcall NtfsFlushLsnStreamsOnLogTooFull(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  int v5; // edx
  const signed __int32 *v6; // rcx
  const signed __int32 *v7; // rsi
  bool v8; // si
  __int64 v9; // rcx
  char v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0;
  v5 = *(_DWORD *)(a2 + 4884) + 1;
  *(_DWORD *)(a2 + 4884) = v5;
  v6 = (const signed __int32 *)(a1 + 16);
  if ( !a1 || (*v6 & 0x100000) == 0 )
  {
    v7 = v6;
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
    {
      McTemplateU0pdd_EtwWriteTransfer((__int64)v6, &logsup_c1563, a2, a3, v5);
      v6 = v7;
    }
  }
  v8 = a1 && (_bittest(v6, 0x1Eu) || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
    || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160));
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
    NtfsReleaseVcb(a1, a2);
    NtfsAcquireSharedVcb(a1, a2, 0);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v10 = 1;
  NtfsFlushLsnStreams(a1, a2, 0, 1u, &v10);
  if ( v10 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(v9, &logsup_c1619, a2);
  }
  if ( v8 )
  {
    NtfsReleaseVcb(a1, a2);
    NtfsAcquireExclusiveVcb(a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 284));
  }
}

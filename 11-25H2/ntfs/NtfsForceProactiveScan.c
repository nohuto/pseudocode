/*
 * XREFs of NtfsForceProactiveScan @ 0x1400B83F8
 * Callers:
 *     NtfsSpotVerifyExpiryWorker @ 0x1400BCE40 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1400CD0C8 (NtfsTriggerSpotVerify.c)
 *     NtfsProcessAttachedCorruptions @ 0x14019F508 (NtfsProcessAttachedCorruptions.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsBuildCorruptionSimple @ 0x1400B8500 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsDecideCorruption @ 0x1400B8D10 (NtfsDecideCorruption.c)
 *     NtfsTriggerFullChkdsk @ 0x1400B9154 (NtfsTriggerFullChkdsk.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276B74 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTriggerProactiveScan @ 0x1402A8AB0 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, unsigned __int16 a2, int a3, int a4)
{
  int v7; // r9d
  unsigned int v8; // edi
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int128 v15; // [rsp+40h] [rbp-18h] BYREF

  v15 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(&v15, 2LL, a2) < 0 )
    return (unsigned int)NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 96), 0LL);
  NtfsBuildCorruptionCtx_CallStack((unsigned int)&v15, a3, 1, v7);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), &v15);
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = *(unsigned __int16 *)(v15 + 24);
  if ( (unsigned __int16)v10 <= 2u )
  {
    if ( v10 == 1 )
    {
      v12 = *(_QWORD *)(a1 + 96);
      v11 = a1;
    }
    else
    {
      if ( v10 != 2 )
      {
LABEL_10:
        NtfsDecideCorruption(a1, v9, (unsigned int)&v15, 15, a4, 0LL, 0);
        return v8;
      }
      v11 = a1;
      v12 = *(_QWORD *)(a1 + 96);
      if ( !_bittest16((const signed __int16 *)(v15 + 2), 8u) )
      {
        v13 = NtfsTriggerProactiveScan(a1, v12, 0LL);
LABEL_9:
        v8 = v13;
        goto LABEL_10;
      }
    }
    v13 = NtfsTriggerFullChkdsk(v11, v12);
    goto LABEL_9;
  }
  return v8;
}

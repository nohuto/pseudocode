/*
 * XREFs of NtfsForceProactiveScan
 * Callers:
 *     NtfsCorruptionHandling
 *     NtfsDeleteFile
 *     NtfsDeleteReparsePoint
 *     NtfsMountVolume
 *     NtfsProcessAttachedCorruptions
 *     NtfsSpotVerifyExpiryWorker
 *     NtfsTriggerSpotVerify
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionSimple
 *     NtfsDecideCorruption
 *     NtfsTestCorruptionLru
 *     NtfsTriggerFullChkdsk
 *     NtfsTriggerProactiveScan
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r9
  unsigned int v8; // edi
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v15; // [rsp+20h] [rbp-38h]
  USHORT v16; // [rsp+28h] [rbp-30h]
  __int64 v17[3]; // [rsp+40h] [rbp-18h] BYREF

  *(_OWORD *)v17 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(v17, 2u, a2) < 0 )
  {
    return (unsigned int)NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 96), 0LL);
  }
  NtfsBuildCorruptionCtx_CallStack(v17, a3, 1, v7, v15, v16);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), (_DWORD **)v17);
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = *(unsigned __int16 *)(v17[0] + 24);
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
        NtfsDecideCorruption(a1, v9, v17, 15, a4, 0LL, 0);
        return v8;
      }
      v11 = a1;
      v12 = *(_QWORD *)(a1 + 96);
      if ( !_bittest16((const signed __int16 *)(v17[0] + 2), 8u) )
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

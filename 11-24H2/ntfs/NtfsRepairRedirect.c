/*
 * XREFs of NtfsRepairRedirect @ 0x14029CDFC
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairClearInUse @ 0x1400F6450 (NtfsRepairClearInUse.c)
 *     NtfsRepairFirstFreeByte @ 0x1400F72C0 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     NtfsRepairSegmentNumber @ 0x1400F8FA4 (NtfsRepairSegmentNumber.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixScb @ 0x1400FBC78 (NtfsVerifyAndFixScb.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteAttribute @ 0x1402A8F50 (NtfsRepairDeleteAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1400B99DC (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsSpotFixCorruption @ 0x1400CCB64 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x14029CF74 (NtfsVerifyCorruption.c)
 */

__int64 __fastcall NtfsRepairRedirect(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  _OWORD *v4; // rbx
  __int16 v8; // cx
  int fixed; // ebx
  unsigned int v10; // r8d

  v4 = (_OWORD *)(a2 + 96);
  NtfsBuildCorruptionCtx_SelfHealingResult((__int64 *)(a2 + 96), a3[10], a3[11], a3[12], a3[13]);
  v8 = *(_WORD *)(*(_QWORD *)v4 + 2LL);
  if ( (v8 & 2) != 0 )
  {
    fixed = NtfsVerifyCorruption(a1, *(_QWORD *)(a1 + 96), v4, a2 + 128);
    if ( fixed >= 0 )
    {
      fixed = 1073743879;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3030695;
        goto LABEL_11;
      }
    }
  }
  else
  {
    if ( (v8 & 4) == 0 )
    {
      fixed = -1073739768;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v10 = 3030669;
      goto LABEL_11;
    }
    fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), v4, (_QWORD *)(a2 + 128));
    if ( fixed >= 0 )
    {
      fixed = 1073743879;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3030660;
LABEL_11:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v10);
      }
    }
  }
LABEL_12:
  *(_DWORD *)(a2 + 16) |= 0x8000u;
  if ( !a4 )
  {
    if ( NtfsStatusDebugFlags
      && fixed != 294
      && fixed
      && (unsigned int)(fixed - 298) > 1
      && (unsigned int)fixed < 0xFFFFFFED
      && fixed != -1073741608
      && fixed != -1073741802
      && fixed != -1073741807
      && (unsigned int)(fixed + 2147483643) > 1
      && fixed != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E3EB3u);
    }
    NtfsRaiseStatusInternal(a1, fixed, 0, 0, 3030707LL);
  }
  return (unsigned int)fixed;
}

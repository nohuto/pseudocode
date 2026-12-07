/*
 * XREFs of NtfsRepairRedirect
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsRepairClearInUse
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairFirstFreeByte
 *     NtfsRepairItem
 *     NtfsRepairSegmentNumber
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixFileRecord
 *     NtfsVerifyAndFixScb
 * Callees:
 *     NtfsBuildCorruptionCtx_SelfHealingResult
 *     NtfsRaiseStatusInternal
 *     NtfsSpotFixCorruption
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsVerifyCorruption
 */

__int64 __fastcall NtfsRepairRedirect(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  _OWORD *v4; // rbx
  __int16 v8; // cx
  signed int fixed; // ebx
  unsigned int v10; // r8d

  v4 = (_OWORD *)(a2 + 96);
  NtfsBuildCorruptionCtx_SelfHealingResult(a2 + 96, a3[10], a3[11], a3[12], a3[13]);
  v8 = *(_WORD *)(*(_QWORD *)v4 + 2LL);
  if ( (v8 & 2) != 0 )
  {
    fixed = NtfsVerifyCorruption(a1, *(_QWORD *)(a1 + 96), v4, (_QWORD *)(a2 + 128));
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
      {
        goto LABEL_12;
      }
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
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, fixed, 0x2E3EB3u);
    }
    NtfsRaiseStatusInternal(a1, fixed, 0LL, 0LL, 3030707LL);
  }
  return (unsigned int)fixed;
}

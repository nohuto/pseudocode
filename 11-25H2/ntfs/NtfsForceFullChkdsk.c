/*
 * XREFs of NtfsForceFullChkdsk @ 0x1400CB504
 * Callers:
 *     NtfsSetVcbDirtyFlag @ 0x14012579C (NtfsSetVcbDirtyFlag.c)
 *     NtfsProcessAttachedCorruptions @ 0x14019F508 (NtfsProcessAttachedCorruptions.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsBuildCorruptionSimple @ 0x1400B8500 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x1400B9154 (NtfsTriggerFullChkdsk.c)
 *     NtfsProcessPseudoCorruption @ 0x1400BBA4C (NtfsProcessPseudoCorruption.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276B74 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 __fastcall NtfsForceFullChkdsk(__int64 a1, unsigned __int16 a2, int a3, int a4)
{
  int v7; // r9d
  char v9[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)v10 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple((__int64)v10, 1u, a2) < 0 )
    return NtfsTriggerFullChkdsk(a1, *(_QWORD *)(a1 + 96));
  NtfsBuildCorruptionCtx_CallStack((unsigned int)v10, a3, 1, v7);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), (unsigned int *)v10);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 96), v10, a4, v9);
}

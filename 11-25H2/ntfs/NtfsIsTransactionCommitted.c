/*
 * XREFs of NtfsIsTransactionCommitted @ 0x1400ED3B8
 * Callers:
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     LfsReadLogRecord @ 0x1401F63FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401F65F0 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x14025A814 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x14026C6A4 (LfsTerminateLogQuery.c)
 */

char NtfsIsTransactionCommitted(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v6; // r14
  char v7; // di
  int v8; // ebx
  _WORD *v9; // r8
  int v11; // [rsp+28h] [rbp-B0h]
  __int64 v12; // [rsp+30h] [rbp-A8h]
  _QWORD v13[19]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+F8h] [rbp+20h] BYREF
  va_list va; // [rsp+F8h] [rbp+20h]
  va_list va1; // [rsp+100h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  memset(v13, 0, 0x58uLL);
  v6 = *(_QWORD *)(a2 + 232);
  v7 = 0;
  LfsReadLogRecord(v6, v14, 3LL, v13, a1 + 448);
  while ( (unsigned __int8)LfsReadNextLogRecord(v6, v13, (__int64 *)va, a1 + 448) )
  {
    v8 = HIDWORD(v13[7]);
    if ( !(unsigned __int8)NtfsCheckLogRecord(
                             a2,
                             (unsigned int)v13,
                             v13[9],
                             v13[8],
                             HIDWORD(v13[7]),
                             **(unsigned __int16 **)(a2 + 1272),
                             *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
                             a1 + 448) )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1973061, 0, v11, v12);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x282001E1B45LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1B45u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1973061LL);
    }
    if ( LODWORD(v13[7]) == 1 && v8 == a3 && *v9 == 27 )
    {
      v7 = 1;
      break;
    }
  }
  LfsTerminateLogQuery(v6, v13);
  return v7;
}

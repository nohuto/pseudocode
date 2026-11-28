/*
 * XREFs of ReadRestartTable @ 0x1400EE03C
 * Callers:
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckRestartTable @ 0x1400C70FC (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     LfsReadLogRecord @ 0x1401F64DC (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x14025A8F4 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x14026C784 (LfsTerminateLogQuery.c)
 */

unsigned __int16 *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r12
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  int v12; // ecx
  unsigned __int16 *v13; // r15

  v8 = (_DWORD *)(a1 + 448);
  LfsReadLogRecord(*(_QWORD *)(a2 + 232), a3, 2LL, a4, a1 + 448);
  if ( !(unsigned __int8)NtfsCheckLogRecord(
                           a2,
                           a4,
                           *(_QWORD *)(a4 + 72),
                           *(_DWORD *)(a4 + 64),
                           *(_DWORD *)(a4 + 60),
                           **(unsigned __int16 **)(a2 + 1272),
                           *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
                           (__int64)v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1966983, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E0387LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0387u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966983LL);
  }
  v10 = *(unsigned __int16 *)(v9 + 14);
  v11 = 8 * v10 + 32;
  if ( (unsigned __int16)v10 <= 1u )
    v11 = 40;
  v12 = *(unsigned __int16 *)(v9 + 4);
  if ( v11 != v12 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1966994, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE6001E0392LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0392u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966994LL);
  }
  v13 = (unsigned __int16 *)(v9 + v11);
  if ( !NtfsCheckRestartTable(v13, *(_DWORD *)(a4 + 64) - v12, v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1967001, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E0399LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0399u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967001LL);
  }
  *a5 = *(_DWORD *)(a4 + 64) - v11;
  return v13;
}

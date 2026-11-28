/*
 * XREFs of NtfsChangeAttributeSize @ 0x1401B2A10
 * Callers:
 *     NtfsSetTotalAllocatedField @ 0x1401B20D4 (NtfsSetTotalAllocatedField.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     MakeRoomForAttribute @ 0x1401B2B1C (MakeRoomForAttribute.c)
 */

char __fastcall NtfsChangeAttributeSize(__int64 a1, __int64 a2, int a3, PVOID *a4)
{
  _DWORD *v4; // r15
  _DWORD *v6; // rsi
  __int64 v8; // r9
  int v10; // r14d
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbp
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp+10h] BYREF

  v4 = *a4;
  v6 = a4[1];
  v8 = *(_QWORD *)(a2 + 96);
  v10 = a2;
  if ( a4[6] )
    v11 = *((unsigned int *)a4[4] + 4);
  else
    v11 = *(unsigned int *)(a2 + 8);
  v12 = *(unsigned int *)(v8 + 360);
  FileOffset.QuadPart = v11 << *(_BYTE *)(v8 + 492);
  v13 = *(_QWORD *)(v8 + 48);
  if ( FileOffset.QuadPart + v12 > *(_QWORD *)(v13 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329097,
      v8,
      (_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL),
      *(_QWORD *)(v13 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 184) + 8, *(_QWORD *)(v13 + 184), 329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v13 + 280), &FileOffset, v12, *(_DWORD *)(a1 + 12) & 1, a4 + 2) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
  if ( v6[7] - v6[6] >= a3 - v4[1] )
    return 1;
  MakeRoomForAttribute(a1, v10);
  return 0;
}

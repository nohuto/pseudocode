/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x140171660
 * Callers:
 *     NtfsReduceMftZone @ 0x1400BB2B0 (NtfsReduceMftZone.c)
 *     NtfsModifyBitsInBitmap @ 0x1400C3418 (NtfsModifyBitsInBitmap.c)
 *     NtfsScanBitmapRange @ 0x1400C3BCC (NtfsScanBitmapRange.c)
 *     NtfsFindFreeBitmapRun @ 0x140170CB0 (NtfsFindFreeBitmapRun.c)
 *     NtfsGetVolumeBitmap @ 0x140244D70 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMapOrPinPageInBitmap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        PRTL_BITMAP BitMapHeader,
        PVOID *Bcb,
        char a7)
{
  signed __int64 v7; // r10
  ULONG v8; // edi
  __int64 v10; // rbx
  __int64 v11; // rax
  ULONG v12; // r8d
  __int64 v13; // r10
  ULONG v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  PVOID Buffer; // [rsp+58h] [rbp+10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  Buffer = 0LL;
  v7 = a3 & 0xFFFFFFFFFFFF8000uLL;
  v8 = 0x8000;
  *a4 = a3 & 0xFFFFFFFFFFFF8000uLL;
  v10 = *(_QWORD *)(a2 + 72);
  v11 = *(_QWORD *)(a2 + 296);
  v12 = v11 - (a3 & 0xFFFF8000);
  if ( v11 - v7 < 0x8000 )
    v8 = v12;
  v13 = v7 >> 3;
  FileOffset.QuadPart = v13;
  v14 = (v8 + 7) >> 3;
  if ( a7 )
  {
    if ( v13 < 0
      || (v15 = *(_QWORD *)(v10 + 24), v13 > v15)
      || (v16 = *(_QWORD *)(v10 + 192), v17 = *(_QWORD *)(v16 + 7776), v13 > v17)
      || (LODWORD(a4) = (v8 + 7) >> 3, v14 > v15 - v13)
      || v14 > v17 - v13 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329193,
        (_DWORD)a4,
        (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 184) + 8, *(_QWORD *)(v10 + 184), 329193LL);
    }
    if ( (*(_DWORD *)(v10 + 512) & 1) != 0 )
      FileOffset.QuadPart = v13 - *(_QWORD *)(v16 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(v10 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, Bcb, &Buffer) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
  }
  else
  {
    if ( v13 < 0 || v13 + v14 > *(_QWORD *)(v10 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        328988,
        (_DWORD)a4,
        (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 184) + 8, *(_QWORD *)(v10 + 184), 328988LL);
    }
    if ( !CcMapData(*(PFILE_OBJECT *)(v10 + 280), &FileOffset, v14, 1u, Bcb, &Buffer) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
  }
  RtlInitializeBitMap(BitMapHeader, (PULONG)Buffer, v8);
}

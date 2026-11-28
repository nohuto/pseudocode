/*
 * XREFs of NtfsInitializeSecurity @ 0x140226C98
 * Callers:
 *     NtfsInitializeSecurityFile @ 0x1400BA7DC (NtfsInitializeSecurityFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5520 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtOfsCreateIndex @ 0x140227030 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1402273B4 (NtOfsFindLastRecord.c)
 */

void __fastcall NtfsInitializeSecurity(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbx
  unsigned int LastRecord; // eax
  int v8; // r9d
  _DWORD *v9; // r14
  int v10; // [rsp+20h] [rbp-98h]
  int v11; // [rsp+20h] [rbp-98h]
  int v12; // [rsp+38h] [rbp-80h]
  int v13; // [rsp+38h] [rbp-80h]
  __int128 v14; // [rsp+80h] [rbp-38h] BYREF
  __int128 v15; // [rsp+90h] [rbp-28h]
  int v16; // [rsp+C8h] [rbp+10h]

  v14 = 0LL;
  v15 = 0LL;
  v6 = (__int64 *)(a2 + 104);
  NtOfsCreateAttributeEx(a1, a3, (const UNICODE_STRING *)L"\b\n", 128, 1, 1, (__int64 *)(a2 + 104));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*v6 + 184), *v6, 0);
  if ( (*(_DWORD *)(*v6 + 200) & 8) == 0 )
    NtfsPreloadAllocationInternal(a1, *v6, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtOfsCreateIndex(a1, a3, (int)L"\b\n", v10, 16, (__int64)NtOfsCollateUlong, v12, a2 + 112);
  NtOfsCreateIndex(a1, a3, (int)L"\b\n", v11, 18, (__int64)NtOfsCollateSecurityHash, v13, a2 + 120);
  *((_QWORD *)&v15 + 1) = 0LL;
  LastRecord = NtOfsFindLastRecord(a1, *(_QWORD *)(a2 + 112), (__int64)&v14);
  v16 = LastRecord;
  if ( !LastRecord )
  {
    v9 = (_DWORD *)(a3 + 8);
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2036246, v8, v9, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22001F1216LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F1216u);
    NtfsRaiseStatusInternal(a1, -1073741774, (int)v9, 0, 2036246LL);
  }
  if ( LastRecord != -1073741198 )
  {
    if ( NtfsStatusDebugFlags
      && (((LastRecord - 294) & 0xFFFFFFFA) != 0 || LastRecord == 295)
      && LastRecord < 0xFFFFFFED
      && LastRecord != -1073741608
      && LastRecord != -1073741802
      && LastRecord != -1073741807
      && LastRecord + 2147483643 > 1
      && LastRecord != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, LastRecord, 0x1F1226u);
    }
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 2036262LL);
  }
  *(_DWORD *)(a2 + 4496) = 256;
  NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a3, 0LL, 0LL);
  NtfsUpdateDuplicateInfo(a1, a3, 0LL, 0LL);
  if ( *((_QWORD *)&v15 + 1) )
    CcUnpinData(*((PVOID *)&v15 + 1));
}

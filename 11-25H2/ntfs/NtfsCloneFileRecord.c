/*
 * XREFs of NtfsCloneFileRecord @ 0x14020BE1C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     SplitFileRecord @ 0x1402598C8 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x14025EC7C (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostAsyncRepairRequest @ 0x1400F09BC (NtfsPostAsyncRepairRequest.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x14020BF10 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x14020C7A0 (NtfsAllocateMftRecord.c)
 */

_WORD *__fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, __int64 a3, PVOID *a4, __int64 *a5)
{
  __int64 v5; // r14
  __int64 MftRecord; // rax
  __int64 *v10; // rsi
  int *v11; // r8
  __int64 v13; // rdi
  signed __int32 v14[8]; // [rsp+0h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  _WORD *v16; // [rsp+78h] [rbp+38h] BYREF

  v5 = *(_QWORD *)(a2 + 96);
  v16 = 0LL;
  MftRecord = NtfsAllocateMftRecord(a1);
  v10 = a5;
  v11 = (int *)a5;
  *a5 = MftRecord;
  NtfsPinMftRecord(a1, v5, v11, 1, a4, (PVOID *)&v16, (__int64 *)&a5);
  if ( (v16[11] & 1) != 0 && *(_DWORD *)v16 == FileSignature && *(_DWORD *)v10 != 15 )
  {
    a5 = (__int64 *)*v10;
    HIWORD(a5) = v16[8];
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509202, (_DWORD)v16, &a5, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170752LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170752u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&a5, a2, 1509202LL);
    }
    if ( *((_QWORD *)v16 + 4) )
    {
      v15 = a2;
      v13 = 0x21D0017076ELL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509230, (_DWORD)v16, &a5, v15, 1);
    }
    else
    {
      v15 = a2;
      v13 = 0x16900170764LL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509220, (_DWORD)v16, &a5, v15, 0);
    }
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v13);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 16) |= 0x10000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509242LL);
  }
  NtfsInitializeMftRecord(a1, v5, (_DWORD)v10, (_DWORD)v16, (__int64)*a4, (*(_DWORD *)(a2 + 176) & 0x10000000) != 0);
  *((_QWORD *)v16 + 4) = *(_QWORD *)(a2 + 8);
  v16[9] = 0;
  *((_WORD *)v10 + 3) = v16[8];
  _InterlockedOr(v14, 0);
  v16[11] |= 1u;
  return v16;
}

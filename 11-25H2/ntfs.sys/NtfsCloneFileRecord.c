/*
 * XREFs of NtfsCloneFileRecord
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsAddAttributeAllocation
 *     SplitFileRecord
 * Callees:
 *     NtfsAllocateMftRecord
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsInitializeMftRecord
 *     NtfsPinMftRecord
 *     NtfsPostAsyncRepairRequest
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

_WORD *__fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, int a3, PVOID *a4, __int64 *a5)
{
  __int64 v5; // r14
  __int64 MftRecord; // rax
  __int64 v10; // rsi
  int *v11; // r8
  __int64 v13; // rdi
  signed __int32 v14[8]; // [rsp+0h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  _WORD *v17; // [rsp+78h] [rbp+38h] BYREF

  v5 = *(_QWORD *)(a2 + 96);
  v17 = 0LL;
  MftRecord = NtfsAllocateMftRecord((_LIST_ENTRY *)a1, v5, a3);
  v10 = (__int64)a5;
  v11 = (int *)a5;
  *a5 = MftRecord;
  NtfsPinMftRecord((_LIST_ENTRY *)a1, v5, v11, 1, a4, (PVOID *)&v17, (__int64 *)&a5);
  if ( (v17[11] & 1) != 0 && *(_DWORD *)v17 == FileSignature && *(_DWORD *)v10 != 15 )
  {
    a5 = *(__int64 **)v10;
    HIWORD(a5) = v17[8];
    if ( *(int *)(a1 + 20) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1A600170752LL, (__int64)v17, &a5, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A600170752LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x170752u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (unsigned int)&a5, a2, 1509202LL);
      __debugbreak();
    }
    if ( *((_QWORD *)v17 + 4) )
    {
      LOBYTE(v16) = 1;
      v15 = a2;
      v13 = 0x21D0017076ELL;
    }
    else
    {
      LOBYTE(v16) = 0;
      v15 = a2;
      v13 = 0x16900170764LL;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, v13, (__int64)v17, &a5, v15, v16);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v13);
    NtfsPostAsyncRepairRequest(a1);
    *(_DWORD *)(a1 + 16) |= 0x10000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509242LL);
    JUMPOUT(0x1402DEAE4LL);
  }
  NtfsInitializeMftRecord(a1, v5, v10, (__int64)v17, (__int64)*a4, (*(_DWORD *)(a2 + 176) & 0x10000000) != 0);
  *((_QWORD *)v17 + 4) = *(_QWORD *)(a2 + 8);
  v17[9] = 0;
  *(_WORD *)(v10 + 6) = v17[8];
  _InterlockedOr(v14, 0);
  v17[11] |= 1u;
  return v17;
}

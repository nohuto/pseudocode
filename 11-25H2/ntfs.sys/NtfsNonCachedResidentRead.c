/*
 * XREFs of NtfsNonCachedResidentRead
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

void __fastcall NtfsNonCachedResidentRead(_LIST_ENTRY *a1, __int64 a2, __int64 a3, unsigned int a4, size_t Length)
{
  __int64 v5; // r13
  char v9; // r12
  __int64 v10; // r9
  __int64 v11; // r14
  __int64 v12; // r10
  PVOID v13; // r9
  __int64 v14; // rax
  char v15; // al
  volatile void *v16; // rdx
  __int64 v17; // rcx
  _LIST_ENTRY *Flink; // [rsp+58h] [rbp-100h]
  _QWORD v19[12]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v20[64]; // [rsp+D0h] [rbp-88h] BYREF

  v5 = a4;
  Flink = a1[6].Flink;
  memset(v20, 0, sizeof(v20));
  v9 = 0;
  memset(v19, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 184),
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(unsigned int *)(a3 + 256),
          (PCUNICODE_STRING)(a3 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v19)
    && (*(_DWORD *)(a3 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA9001C0D0ELL,
      v10,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9001C0D0ELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0D0Eu);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      1838350LL);
  }
  v11 = v19[0] + *(unsigned __int16 *)(v19[0] + 20LL);
  v12 = *(_QWORD *)(a2 + 8);
  if ( v12 )
  {
    if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
    {
      v13 = *(PVOID *)(v12 + 24);
    }
    else
    {
      v13 = MmMapLockedPagesSpecifyCache(
              (PMDL)v12,
              0,
              MmCached,
              0LL,
              0,
              ((*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
    }
  }
  else
  {
    v13 = *(PVOID *)(a2 + 112);
  }
  if ( !v13 )
  {
    *(_QWORD *)v20 = 0LL;
    *(_DWORD *)&v20[8] = 64;
    *(_QWORD *)&v20[32] = 0LL;
    *(_QWORD *)&v20[40] = 0x2000LL;
    v13 = NtfsReservedMapBuffer((__int64)&Flink[340].Blink, *(_MDL **)(a2 + 8), (_MDL *)v20, 0, Length);
    v9 = 1;
  }
  v14 = (unsigned int)(Length + v5);
  if ( v14 > *(_QWORD *)(a3 + 32) || v14 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x92001C0D36LL,
      (__int64)v13,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x92001C0D36LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0D36u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      1838390LL);
  }
  if ( *(_QWORD *)(a2 + 8) )
  {
    v15 = 0;
  }
  else
  {
    v15 = *(_BYTE *)(a2 + 64);
  }
  v16 = (volatile void *)(v11 + v5);
  if ( v15 )
  {
    RtlCopyToUser(v13, v16, (unsigned int)Length);
  }
  else
  {
    RtlCopyVolatileMemory(v13, v16, (unsigned int)Length);
  }
  *(_QWORD *)(a2 + 56) = (unsigned int)Length;
  if ( v9 )
  {
    NtfsReservedUnmapBuffer((__int64)&Flink[340].Blink, (__int64)v20);
  }
  NtfsCleanupAttributeContext(v17, v19);
}

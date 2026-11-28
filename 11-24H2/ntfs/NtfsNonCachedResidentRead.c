/*
 * XREFs of NtfsNonCachedResidentRead @ 0x140033E20
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReservedMapBuffer @ 0x1400262DC (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x14003CE8C (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005ABB0 (RtlCopyVolatileMemory.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     RtlCopyToUser @ 0x1400BD164 (RtlCopyToUser.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsNonCachedResidentRead(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, size_t Size)
{
  __int64 v5; // r13
  char v9; // r12
  int v10; // r9d
  __int64 v11; // r14
  __int64 v12; // r10
  PVOID v13; // r9
  __int64 v14; // rax
  char v15; // al
  void *v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // [rsp+58h] [rbp-100h]
  _QWORD v20[12]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v21[64]; // [rsp+D0h] [rbp-88h] BYREF

  v5 = a4;
  v19 = *(_QWORD *)(a1 + 96);
  memset(v21, 0, sizeof(v21));
  v9 = 0;
  memset(v20, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 184),
                           (PCUNICODE_STRING)(a3 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v20)
    && (*(_DWORD *)(a3 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1838350, v10, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9001C0D0ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0D0Eu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 1838350LL);
  }
  v11 = v20[0] + *(unsigned __int16 *)(v20[0] + 20LL);
  v12 = *(_QWORD *)(a2 + 8);
  if ( v12 )
  {
    if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
      v13 = *(PVOID *)(v12 + 24);
    else
      v13 = MmMapLockedPagesSpecifyCache(
              (PMDL)v12,
              0,
              MmCached,
              0LL,
              0,
              ((*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
  }
  else
  {
    v13 = *(PVOID *)(a2 + 112);
  }
  if ( !v13 )
  {
    *(_QWORD *)v21 = 0LL;
    *(_DWORD *)&v21[8] = 64;
    *(_QWORD *)&v21[32] = 0LL;
    *(_QWORD *)&v21[40] = 0x2000LL;
    v13 = NtfsReservedMapBuffer(v19 + 5448, *(struct _MDL **)(a2 + 8), (struct _MDL *)v21, 0, Size);
    v9 = 1;
  }
  v14 = (unsigned int)(Size + v5);
  if ( v14 > *(_QWORD *)(a3 + 32) || v14 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1838390,
      (_DWORD)v13,
      *(_QWORD *)(a3 + 184) + 8LL,
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x92001C0D36LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0D36u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 1838390LL);
  }
  if ( *(_QWORD *)(a2 + 8) )
    v15 = 0;
  else
    v15 = *(_BYTE *)(a2 + 64);
  v16 = (void *)(v11 + v5);
  if ( v15 )
    RtlCopyToUser(v13, v16, (unsigned int)Size);
  else
    RtlCopyVolatileMemory(v13, v16, (unsigned int)Size);
  *(_QWORD *)(a2 + 56) = (unsigned int)Size;
  if ( v9 )
    NtfsReservedUnmapBuffer(v19 + 5448, v21);
  return NtfsCleanupAttributeContext(v17, v20);
}

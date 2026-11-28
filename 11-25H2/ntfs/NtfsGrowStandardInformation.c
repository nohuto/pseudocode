/*
 * XREFs of NtfsGrowStandardInformation @ 0x14027D9AC
 * Callers:
 *     NtfsRepairPerFileQuota @ 0x1400EB170 (NtfsRepairPerFileQuota.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401532F0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CE20 (NtfsUpgradeFileSecurity.c)
 *     NtfsModifySecurity @ 0x1401D5E5C (NtfsModifySecurity.c)
 *     NtfsUpgradeSecurity @ 0x14027D524 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

void __fastcall NtfsGrowStandardInformation(_DWORD *a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  _DWORD *v8; // rax
  int v9; // edx
  _DWORD *v10; // rax
  int v11; // edx
  __int64 v12; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-118h]
  __int64 v14[12]; // [rsp+60h] [rbp-D8h] BYREF
  _QWORD v15[10]; // [rsp+C0h] [rbp-78h] BYREF

  memset(v14, 0, 0x58uLL);
  memset(v15, 0, 0x48uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 199673, v4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030BF9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x30BF9u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 199673LL);
  }
  v5 = *(_DWORD *)(v14[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 199689, v4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v14[0], (_LIST_ENTRY *)0xF900030C09LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x30C09u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 199689LL);
    }
    v6 = 1;
  }
  if ( !v6 )
    v5 = 72;
  memmove(v15, (const void *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20)), v5);
  if ( v5 < 0x48 )
    memset((char *)v15 + v5, 0, 72LL - v5);
  v7 = *(_QWORD *)(a2 + 192);
  if ( *(_QWORD *)(a2 + 152) != v7 )
  {
    *(_QWORD *)(a2 + 152) = v7;
    *(_DWORD *)(a2 + 184) |= 0x20u;
  }
  v15[0] = *(_QWORD *)(a2 + 128);
  v15[1] = *(_QWORD *)(a2 + 136);
  v15[2] = *(_QWORD *)(a2 + 144);
  v15[3] = *(_QWORD *)(a2 + 152);
  LODWORD(v15[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
  LODWORD(v15[6]) = *(_DWORD *)(a2 + 264);
  HIDWORD(v15[6]) = *(_DWORD *)(a2 + 280);
  v15[8] = *(_QWORD *)(a2 + 288);
  LODWORD(Length) = 72;
  NtfsChangeAttributeValue(a1, a2, 0, v15, Length, 1, 0, 0, 0, v14);
  v8 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  v9 = ~(unsigned __int8)v8[9] & 0x10;
  v8[9] |= v9;
  v8[8] |= *(_DWORD *)(a2 + 4) & v9;
  v8[1] |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v10 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  v11 = ~v10[9] & 0x800;
  v10[9] |= v11;
  v12 = v10[8] | (unsigned int)v11 & *(_DWORD *)(a2 + 4);
  v10[8] = v12;
  v10[1] |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v12, v14);
}

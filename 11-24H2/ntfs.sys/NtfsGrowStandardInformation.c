/*
 * XREFs of NtfsGrowStandardInformation
 * Callers:
 *     NtfsModifySecurity
 *     NtfsRepairPerFileQuota
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsWriteFcbUsnRecordToJournal
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsGrowStandardInformation(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // r9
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
  if ( !NtfsLookupInFileRecord(a1, a2, (const UNICODE_STRING *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x2E00030BF9LL, v4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030BF9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30BF9u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 199673LL);
  }
  v5 = *(_DWORD *)(v14[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xF900030C09LL, v4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v14[0], (_LIST_ENTRY *)0xF900030C09LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30C09u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 199689LL);
    }
    v6 = 1;
  }
  if ( !v6 )
  {
    v5 = 72;
  }
  memmove(v15, (const void *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20)), v5);
  if ( v5 < 0x48 )
  {
    memset((char *)v15 + v5, 0, 72LL - v5);
  }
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
  NtfsChangeAttributeValue((__int64)a1, a2, 0, v15, Length, 1, 0, 0, 0, v14);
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

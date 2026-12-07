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
  __int64 v5; // rax
  unsigned int v6; // esi
  bool v7; // cc
  __int64 v8; // rax
  _DWORD *v9; // rax
  int v10; // edx
  _DWORD *v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-118h]
  __int64 v15[12]; // [rsp+60h] [rbp-D8h] BYREF
  _QWORD v16[10]; // [rsp+C0h] [rbp-78h] BYREF

  memset(v15, 0, 0x58uLL);
  memset(v16, 0, 0x48uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v15) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x2E00030BF9LL, v4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030BF9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30BF9u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 199673LL);
  }
  v5 = v15[0];
  v6 = *(_DWORD *)(v15[0] + 16);
  v7 = v6 <= 0x48;
  if ( v6 != 72 )
  {
    if ( v6 != 48 )
    {
      v6 = 199689;
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xF900030C09LL, v4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v15[0], (_LIST_ENTRY *)0xF900030C09LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30C09u);
      }
      v5 = NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (int)a2 + 8, a2, 199689LL);
    }
    v7 = v6 <= 0x48;
  }
  if ( !v7 )
  {
    v6 = 72;
  }
  memmove(v16, (const void *)(v5 + *(unsigned __int16 *)(v5 + 20)), v6);
  if ( v6 < 0x48 )
  {
    memset((char *)v16 + v6, 0, 72LL - v6);
  }
  v8 = *(_QWORD *)(a2 + 192);
  if ( *(_QWORD *)(a2 + 152) != v8 )
  {
    *(_QWORD *)(a2 + 152) = v8;
    *(_DWORD *)(a2 + 184) |= 0x20u;
  }
  v16[0] = *(_QWORD *)(a2 + 128);
  v16[1] = *(_QWORD *)(a2 + 136);
  v16[2] = *(_QWORD *)(a2 + 144);
  v16[3] = *(_QWORD *)(a2 + 152);
  LODWORD(v16[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
  LODWORD(v16[6]) = *(_DWORD *)(a2 + 264);
  HIDWORD(v16[6]) = *(_DWORD *)(a2 + 280);
  v16[8] = *(_QWORD *)(a2 + 288);
  LODWORD(Length) = 72;
  NtfsChangeAttributeValue((int)a1, a2, Length, 1, 0, 0, 0, (__int64)v15);
  v9 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  v10 = ~(unsigned __int8)v9[9] & 0x10;
  v9[9] |= v10;
  v9[8] |= *(_DWORD *)(a2 + 4) & v10;
  v9[1] |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v11 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  v12 = ~v11[9] & 0x800;
  v11[9] |= v12;
  v13 = v11[8] | (unsigned int)v12 & *(_DWORD *)(a2 + 4);
  v11[8] = v13;
  v11[1] |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v13, v15);
}

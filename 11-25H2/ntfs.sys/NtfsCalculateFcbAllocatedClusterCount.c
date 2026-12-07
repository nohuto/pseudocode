/*
 * XREFs of NtfsCalculateFcbAllocatedClusterCount
 * Callers:
 *     NtfsChangeStorageReserveId
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCalculateFcbAllocatedClusterCount(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rax
  char v8; // al
  __int64 v9; // rcx
  __int64 v10; // rax
  size_t v12; // [rsp+38h] [rbp-90h]
  __int64 v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v4 = 0LL;
  memset(v13, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (_DWORD *)(a2 + 8), 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v5, &attrsup_c2299, *(_QWORD *)(a2 + 8));
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x20E00030906LL, v6, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v13[0], (_LIST_ENTRY *)0x20E00030906LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30906u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 198918LL);
  }
  do
  {
    if ( *(_BYTE *)(v13[0] + 8) && !*(_QWORD *)(v13[0] + 16) )
    {
      if ( (*(_WORD *)(v13[0] + 12) & 0x80FF) != 0 )
      {
        v7 = *(_QWORD *)(v13[0] + 64);
      }
      else
      {
        v7 = *(_QWORD *)(v13[0] + 40);
      }
      v4 += v7 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
    }
    if ( v13[5] )
    {
      LODWORD(v12) = 0;
      v8 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0, 0LL, 0LL, 0, 0LL, v12, (__int64)v13);
    }
    else
    {
      v8 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v13);
    }
  }
  while ( v8 );
  if ( v13[5] && *(_BYTE *)(v13[6] + 8) && !*(_QWORD *)(v13[6] + 16) )
  {
    v9 = (unsigned int)*(char *)(*(_QWORD *)(a2 + 96) + 488LL);
    if ( (*(_WORD *)(v13[6] + 12) & 0x80FF) != 0 )
    {
      v10 = *(_QWORD *)(v13[6] + 64);
    }
    else
    {
      v10 = *(_QWORD *)(v13[6] + 40);
    }
    v4 += v10 >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
  }
  NtfsCleanupAttributeContext(v9, v13);
  return v4;
}

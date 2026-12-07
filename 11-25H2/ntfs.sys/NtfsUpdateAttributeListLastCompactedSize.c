/*
 * XREFs of NtfsUpdateAttributeListLastCompactedSize
 * Callers:
 *     NtfsConsolidateAllFileRecords
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppiddd_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUpdateAttributeListLastCompactedSize(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // rbx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // r14
  __int64 *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 *v15; // rbx
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  char v17[8]; // [rsp+28h] [rbp-F0h]
  __int64 v18; // [rsp+30h] [rbp-E8h]
  char v19[8]; // [rsp+38h] [rbp-E0h]
  __int64 v20[12]; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v21; // [rsp+B0h] [rbp-68h]
  __int128 v22; // [rsp+C0h] [rbp-58h] BYREF

  if ( !a3[5] )
  {
    return 0LL;
  }
  v8 = a3[6];
  if ( *(_BYTE *)(v8 + 8) )
  {
    v9 = *(_DWORD *)(v8 + 56);
  }
  else
  {
    v9 = *(_DWORD *)(v8 + 16);
  }
  if ( v9 <= (unsigned int)a4 )
  {
    v10 = 0;
  }
  else
  {
    v10 = v9 - a4;
  }
  v11 = a3[7];
  if ( *(_DWORD *)v11 != 16 )
  {
    v15 = (__int64 *)(a2 + 8);
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18700037429LL, a4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18700037429LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x37429u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, v15, a2, 226345LL);
  }
  if ( *(_WORD *)(v11 + 26) != LastCompactedSizeSignature || *(_DWORD *)(v11 + 28) != v10 )
  {
    memset(v20, 0, 0x58uLL);
    v12 = (__int64 *)(a2 + 8);
    if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (_DWORD *)(a2 + 8), 32LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1890003744BLL, v14, v12, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1890003744BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3744Bu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, v12, a2, 226379LL);
    }
    if ( !*(_BYTE *)(a3[7] + 6LL) )
    {
      v21 = 0LL;
      v22 = 0LL;
      WORD5(v22) = LastCompactedSizeSignature;
      HIDWORD(v22) = v10;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
      {
        *(_DWORD *)v19 = v10;
        LODWORD(v18) = *(_DWORD *)(v11 + 28);
        *(_DWORD *)v17 = *(unsigned __int16 *)(v11 + 26);
        McTemplateU0ppiddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v11 + 26),
          &attrsup_c29786,
          *(_QWORD *)(a2 + 96),
          a1,
          *v12,
          *(_QWORD *)v17,
          v18,
          *(_QWORD *)v19);
      }
      LODWORD(Length) = 6;
      NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v22 + 10, Length, 0, 1, 0, 1, v20);
    }
    NtfsCleanupAttributeContext(v13, v20);
  }
  return v10;
}

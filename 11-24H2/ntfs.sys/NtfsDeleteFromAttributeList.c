/*
 * XREFs of NtfsDeleteFromAttributeList
 * Callers:
 *     NtfsDeleteAttributeRecord
 * Callees:
 *     __security_check_cookie
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline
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

void __fastcall NtfsDeleteFromAttributeList(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r9
  __int64 v7; // r13
  int v8; // r12d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // r9
  unsigned __int64 v11; // rsi
  __int64 v12; // r9
  __int16 v13; // cx
  __int16 v14; // dx
  unsigned int v15; // r8d
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  __int64 v18; // rax
  int v19; // esi
  __int64 v20; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v22[8]; // [rsp+28h] [rbp-100h]
  __int64 v23; // [rsp+30h] [rbp-F8h]
  char v24[8]; // [rsp+38h] [rbp-F0h]
  __int64 v25; // [rsp+50h] [rbp-D8h]
  __int64 v26[12]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v27; // [rsp+C0h] [rbp-68h]
  __int128 v28; // [rsp+D0h] [rbp-58h]

  v25 = a3[1];
  memset(v26, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4900033DEELL, v6, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4900033DEELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33DEEu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212462LL);
    goto LABEL_30;
  }
  v7 = v26[0];
  v8 = *(_DWORD *)(v26[0] + 4);
  if ( (*(_DWORD *)(a1 + 16) & 0x2000000) != 0 )
  {
    goto LABEL_24;
  }
  IsEnabledDeviceUsageNoInline = Feature_915290426__private_IsEnabledDeviceUsageNoInline();
  v11 = a3[7];
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( *(_DWORD *)v11 == 16 )
    {
      goto LABEL_8;
    }
LABEL_33:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18600033E1CLL, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033E1CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33E1Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212508LL);
    goto LABEL_36;
  }
  if ( v11 >= a3[8] || *(_DWORD *)v11 != 16 )
  {
LABEL_30:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18600033E0CLL, v10, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18600033E0CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33E0Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212492LL);
    goto LABEL_33;
  }
LABEL_8:
  if ( *(_BYTE *)(v11 + 6) )
  {
    goto LABEL_24;
  }
  v27 = 0LL;
  v28 = 0LL;
  if ( (unsigned int)Feature_1103601978__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = 32;
    if ( *(_WORD *)(a3[7] + 4LL) < 0x20u )
    {
LABEL_36:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, v13 - 30, 0x28E00033E38LL, v12, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28E00033E38LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33E38u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212536LL);
      __debugbreak();
      JUMPOUT(0x1402A9EE6LL);
    }
  }
  v14 = 0;
  HIWORD(v28) = 0;
  *(_DWORD *)((char *)&v28 + 10) = (unsigned __int16)LastCompactedSizeSignature;
  if ( *(_BYTE *)(v7 + 8) )
  {
    v15 = *(_DWORD *)(v7 + 56);
  }
  else
  {
    v15 = *(_DWORD *)(v7 + 16);
  }
  if ( *(_WORD *)(v11 + 26) == LastCompactedSizeSignature )
  {
    v16 = *(_DWORD *)(v11 + 28);
    if ( v16 <= v15 )
    {
      v17 = *(unsigned __int16 *)(a3[4] + 4LL);
      if ( v16 > v17 )
      {
        HIDWORD(v28) = v16 - v17;
        v14 = (v16 - v17) >> 16;
      }
    }
  }
  if ( *(_DWORD *)(v11 + 26) != *(_DWORD *)((char *)&v28 + 10) || *(_WORD *)(v11 + 30) != v14 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
    {
      *(_DWORD *)v24 = HIDWORD(v28);
      LODWORD(v23) = *(_DWORD *)(v11 + 28);
      *(_DWORD *)v22 = *(unsigned __int16 *)(v11 + 26);
      McTemplateU0ppiddd_EtwWriteTransfer(
        (unsigned int)v23,
        &attrsup_c15964,
        *(_QWORD *)(a2 + 96),
        a1,
        *(_QWORD *)(a2 + 8),
        *(_QWORD *)v22,
        v23,
        *(_QWORD *)v24);
    }
    LODWORD(Length) = 6;
    NtfsChangeAttributeValue(a1, a2, Length, 0, 1, 0, 1, (__int64)v26);
  }
LABEL_24:
  v18 = a3[4];
  v19 = *(unsigned __int16 *)(v18 + 4);
  LODWORD(Length) = *((_DWORD *)a3 + 16) - (v18 + v19);
  NtfsChangeAttributeValue(a1, a2, Length, 1, 1, 0, 1, (__int64)v26);
  if ( !*(_QWORD *)(v25 + 32) )
  {
    *a3 += *(_DWORD *)(v26[0] + 4) - v8;
  }
  a3[8] += -v19;
  NtfsCleanupAttributeContext(v20, v26);
}

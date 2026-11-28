/*
 * XREFs of NtfsDeleteFromAttributeList @ 0x1402A99E4
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline @ 0x14003F1F8 (Feature_1103601978__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline @ 0x14004397C (Feature_915290426__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0ppiddd_EtwWriteTransfer @ 0x140043D1C (McTemplateU0ppiddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

void __fastcall NtfsDeleteFromAttributeList(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  int v6; // r9d
  __int64 v7; // r13
  int v8; // r12d
  int IsEnabledDeviceUsageNoInline; // eax
  int v10; // r9d
  unsigned __int64 v11; // rsi
  int v12; // r9d
  __int16 v13; // dx
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v21[8]; // [rsp+28h] [rbp-100h]
  __int64 v22; // [rsp+30h] [rbp-F8h]
  char v23[8]; // [rsp+38h] [rbp-F0h]
  __int64 v24; // [rsp+50h] [rbp-D8h]
  __int64 v25[12]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-68h]
  __int128 v27; // [rsp+D0h] [rbp-58h] BYREF

  v24 = a3[1];
  memset(v25, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 212462, v6, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4900033DEELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33DEEu);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 212462LL);
  }
  v7 = v25[0];
  v8 = *(_DWORD *)(v25[0] + 4);
  if ( (a1[4] & 0x2000000) == 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_915290426__private_IsEnabledDeviceUsageNoInline();
    v11 = a3[7];
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v11 >= a3[8] || *(_DWORD *)v11 != 16 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 212492, v10, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18600033E0CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33E0Cu);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 212492LL);
      }
    }
    else if ( *(_DWORD *)v11 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 212508, v10, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18600033E1CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33E1Cu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 212508LL);
    }
    if ( !*(_BYTE *)(v11 + 6) )
    {
      v26 = 0LL;
      v27 = 0LL;
      if ( (unsigned int)Feature_1103601978__private_IsEnabledDeviceUsageNoInline() && *(_WORD *)(a3[7] + 4LL) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 212536, v12, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x28E00033E38LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33E38u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 212536LL);
      }
      v13 = 0;
      HIWORD(v27) = 0;
      *(_DWORD *)((char *)&v27 + 10) = (unsigned __int16)LastCompactedSizeSignature;
      if ( *(_BYTE *)(v7 + 8) )
        v14 = *(_DWORD *)(v7 + 56);
      else
        v14 = *(_DWORD *)(v7 + 16);
      if ( *(_WORD *)(v11 + 26) == LastCompactedSizeSignature )
      {
        v15 = *(_DWORD *)(v11 + 28);
        if ( v15 <= v14 )
        {
          v16 = *(unsigned __int16 *)(a3[4] + 4LL);
          if ( v15 > v16 )
          {
            HIDWORD(v27) = v15 - v16;
            v13 = (v15 - v16) >> 16;
          }
        }
      }
      if ( *(_DWORD *)(v11 + 26) != *(_DWORD *)((char *)&v27 + 10) || *(_WORD *)(v11 + 30) != v13 )
      {
        if ( (a1[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
        {
          *(_DWORD *)v23 = HIDWORD(v27);
          LODWORD(v22) = *(_DWORD *)(v11 + 28);
          *(_DWORD *)v21 = *(unsigned __int16 *)(v11 + 26);
          McTemplateU0ppiddd_EtwWriteTransfer(
            (unsigned int)v22,
            &attrsup_c15964,
            *(_QWORD *)(a2 + 96),
            a1,
            *(_QWORD *)(a2 + 8),
            *(_QWORD *)v21,
            v22,
            *(_QWORD *)v23);
        }
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v27 + 10, Length, 0, 1, 0, 1, v25);
      }
    }
  }
  v17 = a3[4];
  v18 = *(unsigned __int16 *)(v17 + 4);
  LODWORD(Length) = *((_DWORD *)a3 + 16) - (v17 + v18);
  NtfsChangeAttributeValue(a1, a2, v17 - *((_DWORD *)a3 + 14), (void *)(v17 + v18), Length, 1, 1, 0, 1, v25);
  if ( !*(_QWORD *)(v24 + 32) )
    *a3 += *(_DWORD *)(v25[0] + 4) - v8;
  a3[8] += -(int)v18;
  NtfsCleanupAttributeContext(v19, v25);
}

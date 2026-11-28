/*
 * XREFs of NtfsGetLastVcnForNewMappingPairSize @ 0x1400BD370
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x14025EC7C (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

NTSTATUS __fastcall NtfsGetLastVcnForNewMappingPairSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v6; // rbp
  unsigned int v7; // r14d
  _BYTE *v8; // r9
  unsigned __int64 v9; // rsi
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // al
  int v14; // r13d
  _BYTE *v15; // r12
  NTSTATUS result; // eax
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF

  v6 = *a4;
  v7 = 0;
  v8 = (_BYTE *)(a3 + *(unsigned __int16 *)(a3 + 32));
  v9 = a3 + *(unsigned int *)(a3 + 4);
  if ( (unsigned __int64)v8 < v9 )
  {
    do
    {
      if ( !*v8 || v7 >= a5 )
        break;
      v12 = *v8 & 0xF;
      v13 = *v8 >> 4;
      if ( v13 <= 8u && v12 <= 8u )
      {
        v14 = v12 + v13;
        v15 = &v8[v14 + 1];
        if ( (unsigned __int64)v15 <= v9 )
          continue;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 75901, (_DWORD)v8, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 4, 0LL, (_LIST_ENTRY *)0x21F0001287DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1287Du);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 75901LL);
      v17 = 0LL;
      memmove(&v17, v8 + 1, v12);
      v6 += v17;
      v7 += v14 + 1;
      v8 = v15;
    }
    while ( (unsigned __int64)v15 < v9 );
  }
  if ( !*v8 )
    DbgPrintEx(3u, 3u, "New mapping pairs size might not help free up any space in the current attrubute!\n");
  result = (int)a6;
  *a6 = v6 - 1;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    return McTemplateU0ppd_EtwWriteTransfer(a1, &allocsup_c10392, a1);
  }
  return result;
}

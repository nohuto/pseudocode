/*
 * XREFs of NtfsCleanIndexRoot @ 0x1400E2AC4
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1400BE5B0 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanIndexEntry @ 0x1400E26A8 (NtfsCleanIndexEntry.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsCleanIndexRoot(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  char v8; // r15
  int v9; // esi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r14

  v8 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v9 = a2 + 8;
    NtfsAttachCorruption_IndexAttribute(
      a1,
      a2,
      1320837,
      0,
      a2 + 8,
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19D00142785LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142785u);
    NtfsRaiseStatusInternal(a1, -1073741566, v9, a2, 1320837LL);
  }
  v10 = a3 + *(unsigned int *)(a3 + 4);
  v11 = a3 + *(unsigned __int16 *)(a3 + 20);
  if ( v11 >= v10
    || v11 + 48 > v10
    || (*(_BYTE *)(v11 + 28) & 1) != 0 && v11 + 56 > v10
    || (result = *(unsigned int *)(v11 + 16), (unsigned int)result < 0x10)
    || result + v11 + 16 >= v10 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      v11,
      1320865,
      0,
      a2 + 8,
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19E001427A1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1427A1u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320865LL);
  }
  _mm_lfence();
  v13 = v11 + 16 + *(unsigned int *)(v11 + 16);
  v14 = *(unsigned __int16 *)(a3 + 10);
  if ( *(_BYTE *)(a3 + 9) == 4 && (result = *(_QWORD *)(v14 + a3), LODWORD(v14) = 4784164, result == 0x30003300490024LL) )
  {
    v8 = 1;
  }
  else if ( (*(_DWORD *)(a2 + 176) & 0x20000000) == 0 )
  {
    return result;
  }
  while ( 1 )
  {
    if ( v13 + 16 > v10
      || (result = *(unsigned __int16 *)(v13 + 8), !(_WORD)result)
      || (v15 = v13 + result, v13 + result > v10) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        v14,
        1320912,
        0,
        a2 + 8,
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19F001427D0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1427D0u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320912LL);
    }
    if ( (*(_BYTE *)(v13 + 12) & 2) != 0 )
      break;
    NtfsCleanIndexEntry(a1, a2, a3, 0LL, 0LL, (unsigned __int16 *)v13, v13 + result, v8, a4);
    v13 = v15;
  }
  return result;
}

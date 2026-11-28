/*
 * XREFs of PinAttributeForRestart @ 0x1402B12C4
 * Callers:
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x14013B6D0 (NtfsPinStream.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     OpenAttributeForRestart @ 0x14020B498 (OpenAttributeForRestart.c)
 */

BOOLEAN __fastcall PinAttributeForRestart(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG a4,
        PVOID *a5,
        PVOID *a6,
        __int64 **a7)
{
  LARGE_INTEGER v11; // r8
  ULONG v12; // r9d

  OpenAttributeForRestart(a1, a2, a3, a7);
  v11.QuadPart = (*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488));
  if ( *(_DWORD *)(a2 + 356) <= 0x1000u )
  {
    if ( a4 )
    {
      v12 = a4;
      goto LABEL_6;
    }
    v12 = (*(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488)) - (*(unsigned __int16 *)(a3 + 20) << 9);
  }
  else
  {
    v12 = 4096 - (v11.LowPart & 0xFFF);
    if ( a4 )
      goto LABEL_8;
  }
  if ( *((_DWORD *)*a7 + 64) == 160 && v12 < *((_DWORD *)*a7 + 184) )
  {
    *(_DWORD *)(a1 + 448) = 78;
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972003, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x210001E1723LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1723u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972003LL);
  }
LABEL_6:
  if ( v12 > 4096 - (v11.LowPart & 0xFFF) )
    goto LABEL_14;
  if ( a4 )
  {
LABEL_8:
    if ( v12 >= a4 )
      return NtfsPinStream(a1, (__int64)*a7, v11, v12, a5, a6);
LABEL_14:
    *(_DWORD *)(a1 + 448) = 78;
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972019, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x211001E1733LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1733u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972019LL);
  }
  return NtfsPinStream(a1, (__int64)*a7, v11, v12, a5, a6);
}

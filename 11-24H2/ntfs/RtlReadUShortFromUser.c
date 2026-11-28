/*
 * XREFs of RtlReadUShortFromUser @ 0x1400BD1C8
 * Callers:
 *     RtlReadUShortFromUser$thunk$44378091108827265 @ 0x140064030 (RtlReadUShortFromUser$thunk$44378091108827265.c)
 *     NtfsReadUsnJournal @ 0x140217A90 (NtfsReadUsnJournal.c)
 * Callees:
 *     ProbeForRead_0 @ 0x1400435CF (ProbeForRead_0.c)
 */

__int64 __fastcall RtlReadUShortFromUser(unsigned __int16 *a1)
{
  ProbeForRead_0(a1, 2uLL, 1u);
  return *a1;
}

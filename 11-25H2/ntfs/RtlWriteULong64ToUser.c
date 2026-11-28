/*
 * XREFs of RtlWriteULong64ToUser @ 0x1400BD24C
 * Callers:
 *     RtlWriteULong64ToUser$thunk$4480820996488585629 @ 0x140064050 (RtlWriteULong64ToUser$thunk$4480820996488585629.c)
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 * Callees:
 *     ProbeForRead_0 @ 0x14004357F (ProbeForRead_0.c)
 */

void __fastcall RtlWriteULong64ToUser(_QWORD *a1, __int64 a2)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  *a1 = a2;
}

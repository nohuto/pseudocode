/*
 * XREFs of RtlWriteULong64ToUser @ 0x1400BD24C
 * Callers:
 *     RtlWriteULong64ToUser$thunk$4480820996488585629 @ 0x140064050 (RtlWriteULong64ToUser$thunk$4480820996488585629.c)
 *     NtfsReadUsnJournal @ 0x140217A90 (NtfsReadUsnJournal.c)
 * Callees:
 *     ProbeForRead_0 @ 0x1400435CF (ProbeForRead_0.c)
 */

void __fastcall RtlWriteULong64ToUser(_QWORD *a1, __int64 a2)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  *a1 = a2;
}

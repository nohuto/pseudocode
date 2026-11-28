/*
 * XREFs of RtlWriteULongToUser @ 0x1400BD294
 * Callers:
 *     RtlWriteULongToUser$thunk$10400971452996433967 @ 0x140064060 (RtlWriteULongToUser$thunk$10400971452996433967.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsReadUsnJournal @ 0x140217A90 (NtfsReadUsnJournal.c)
 * Callees:
 *     ProbeForRead_0 @ 0x1400435CF (ProbeForRead_0.c)
 */

void __fastcall RtlWriteULongToUser(_DWORD *a1, int a2)
{
  ProbeForRead_0(a1, 4uLL, 1u);
  *a1 = a2;
}

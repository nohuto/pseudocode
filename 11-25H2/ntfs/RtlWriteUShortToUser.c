/*
 * XREFs of RtlWriteUShortToUser @ 0x1400BD2D8
 * Callers:
 *     RtlWriteUShortToUser$thunk$4279219291461662417 @ 0x140064070 (RtlWriteUShortToUser$thunk$4279219291461662417.c)
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 * Callees:
 *     ProbeForRead_0 @ 0x14004357F (ProbeForRead_0.c)
 */

void __fastcall RtlWriteUShortToUser(_WORD *a1, __int16 a2)
{
  ProbeForRead_0(a1, 2uLL, 1u);
  *a1 = a2;
}

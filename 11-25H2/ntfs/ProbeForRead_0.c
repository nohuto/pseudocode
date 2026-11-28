/*
 * XREFs of ProbeForRead_0 @ 0x14004357F
 * Callers:
 *     RtlCopyFromUser @ 0x1400435F8 (RtlCopyFromUser.c)
 *     RtlCopyToUser @ 0x1400BD164 (RtlCopyToUser.c)
 *     RtlReadUShortFromUser @ 0x1400BD1C8 (RtlReadUShortFromUser.c)
 *     RtlWriteUCharToUser @ 0x1400BD204 (RtlWriteUCharToUser.c)
 *     RtlWriteULong64ToUser @ 0x1400BD24C (RtlWriteULong64ToUser.c)
 *     RtlWriteULongToUser @ 0x1400BD294 (RtlWriteULongToUser.c)
 *     RtlWriteUShortToUser @ 0x1400BD2D8 (RtlWriteUShortToUser.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ProbeForRead_0(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  ProbeForRead(Address, Length, Alignment);
}

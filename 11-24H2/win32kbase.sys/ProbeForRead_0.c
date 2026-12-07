/*
 * XREFs of ProbeForRead_0
 * Callers:
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ProbeForRead_0(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  ProbeForRead(Address, Length, Alignment);
}

/*
 * XREFs of ProbeForRead_0 @ 0x18001F4E6
 * Callers:
 *     RtlCopyToUser @ 0x18003834C (RtlCopyToUser.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ProbeForRead_0(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  ProbeForRead(Address, Length, Alignment);
}

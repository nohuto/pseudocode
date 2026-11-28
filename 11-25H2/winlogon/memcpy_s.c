/*
 * XREFs of memcpy_s @ 0x140066FF8
 * Callers:
 *     EasLogonS4UAux @ 0x14009ED38 (EasLogonS4UAux.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl memcpy_s(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  return __imp_memcpy_s(Destination, DestinationSize, Source, SourceSize);
}

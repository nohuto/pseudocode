/*
 * XREFs of RtlCopyFromUser$thunk$11487580757436585079
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopyFromUser
 */

// attributes: thunk
__int64 (*__fastcall RtlCopyFromUser_thunk_11487580757436585079(
        volatile void *Destination,
        volatile void *Source,
        size_t Length))(void)
{
  return RtlCopyFromUser(Destination, Source, Length);
}

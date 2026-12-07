/*
 * XREFs of RtlCopyToUser$thunk$8481748130428616498
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopyToUser
 */

// attributes: thunk
volatile void *__fastcall RtlCopyToUser_thunk_8481748130428616498(
        volatile void *Destination,
        volatile void *Source,
        size_t Length)
{
  return RtlCopyToUser(Destination, Source, Length);
}

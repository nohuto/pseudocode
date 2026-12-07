/*
 * XREFs of IoFastQueryNetworkAttributes
 * Callers:
 *     <none>
 * Callees:
 *     IopFastQueryNetworkAttributes
 */

BOOLEAN __stdcall IoFastQueryNetworkAttributes(
        POBJECT_ATTRIBUTES ObjectAttributes,
        ACCESS_MASK DesiredAccess,
        ULONG OpenOptions,
        PIO_STATUS_BLOCK IoStatus,
        PFILE_NETWORK_OPEN_INFORMATION Buffer)
{
  return IopFastQueryNetworkAttributes(
           (__int64)ObjectAttributes,
           DesiredAccess,
           KeGetCurrentThread()->PreviousMode,
           OpenOptions,
           (__int64)IoStatus,
           (__int64)Buffer);
}

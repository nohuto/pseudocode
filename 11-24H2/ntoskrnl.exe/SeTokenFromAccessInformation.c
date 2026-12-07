/*
 * XREFs of SeTokenFromAccessInformation
 * Callers:
 *     <none>
 * Callees:
 *     SepTokenFromAccessInformation
 */

NTSTATUS SeTokenFromAccessInformation(
        PTOKEN_ACCESS_INFORMATION AccessInformation,
        PACCESS_TOKEN Token,
        ULONG Length,
        PULONG RequiredLength)
{
  if ( Length < 0x5D0 )
  {
    *RequiredLength = 1488;
    return STATUS_BUFFER_TOO_SMALL;
  }
  else
  {
    SepTokenFromAccessInformation(AccessInformation, (__int64)Token);
    return 0;
  }
}

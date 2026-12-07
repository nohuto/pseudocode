/*
 * XREFs of SeAuditingFileEvents
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall SeAuditingFileEvents(BOOLEAN AccessGranted, PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  BOOLEAN result; // al

  result = 0;
  if ( byte_140F04CA4 && AccessGranted
    || byte_140F04CA5 && !AccessGranted
    || byte_140F04CA6 && AccessGranted
    || byte_140F04CA7 && !AccessGranted )
  {
    return 1;
  }
  return result;
}

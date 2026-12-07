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
  if ( byte_140F04D44 && AccessGranted
    || byte_140F04D45 && !AccessGranted
    || byte_140F04D46 && AccessGranted
    || byte_140F04D47 && !AccessGranted )
  {
    return 1;
  }
  return result;
}

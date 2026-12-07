/*
 * XREFs of TcpTemplatesShutdown
 * Callers:
 *     NlCleanup
 *     TcpTemplatesInit
 * Callees:
 *     <none>
 */

NTSTATUS TcpTemplatesShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 0x20; i += 8LL )
  {
    result = FwpsCalloutUnregisterByKey0(*(const GUID **)((char *)&TemplateCalloutKeys + i));
  }
  return result;
}

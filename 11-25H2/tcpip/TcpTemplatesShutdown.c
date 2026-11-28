/*
 * XREFs of TcpTemplatesShutdown @ 0x140155E0C
 * Callers:
 *     TcpTemplatesInit @ 0x140134F90 (TcpTemplatesInit.c)
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpTemplatesShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 0x20; i += 8LL )
    result = FwpsCalloutUnregisterByKey0(*(const GUID **)((char *)&TemplateCalloutKeys + i));
  return result;
}

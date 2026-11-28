/*
 * XREFs of IpsLbStopNmrClient @ 0x1402600A4
 * Callers:
 *     IpsLbCleanup @ 0x1401B34B0 (IpsLbCleanup.c)
 * Callees:
 *     <none>
 */

void IpsLbStopNmrClient()
{
  if ( byte_14022ED08 )
  {
    NmrDeregisterClient(qword_14022ED10);
    NmrWaitForClientDeregisterComplete(qword_14022ED10);
    IoFreeWorkItem(IoWorkItem);
    IoWorkItem = 0LL;
    IoFreeWorkItem(qword_14022ED70);
    qword_14022ED70 = 0LL;
    byte_14022ED08 = 0;
  }
}

/*
 * XREFs of IpsLbStopNmrClient
 * Callers:
 *     IpsLbCleanup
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

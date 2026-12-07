/*
 * XREFs of IpsLbStopNmrClient
 * Callers:
 *     IpsLbCleanup
 * Callees:
 *     <none>
 */

void IpsLbStopNmrClient()
{
  if ( byte_14022EC28 )
  {
    NmrDeregisterClient(qword_14022EC30);
    NmrWaitForClientDeregisterComplete(qword_14022EC30);
    IoFreeWorkItem(IoWorkItem);
    IoWorkItem = 0LL;
    IoFreeWorkItem(qword_14022EC90);
    qword_14022EC90 = 0LL;
    byte_14022EC28 = 0;
  }
}

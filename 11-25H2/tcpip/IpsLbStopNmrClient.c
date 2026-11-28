/*
 * XREFs of IpsLbStopNmrClient @ 0x1402600A4
 * Callers:
 *     IpsLbCleanup @ 0x1401B31D0 (IpsLbCleanup.c)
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

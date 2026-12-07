/*
 * XREFs of IoIsInitiator32bitProcess
 * Callers:
 *     <none>
 * Callees:
 *     IoGetInitiatorProcess
 *     IoIs32bitProcess
 */

BOOLEAN IoIsInitiator32bitProcess(PIRP Irp)
{
  PEPROCESS InitiatorProcess; // rax
  __int16 v4; // cx

  InitiatorProcess = IoGetInitiatorProcess(Irp->Tail.Overlay.CurrentStackLocation->FileObject);
  if ( !InitiatorProcess )
  {
    return IoIs32bitProcess(Irp);
  }
  if ( InitiatorProcess[1].ReadyTime )
  {
    v4 = WORD2(InitiatorProcess[3].PerProcessorCycleTimes);
    if ( v4 == 332 || v4 == 452 )
    {
      return 1;
    }
  }
  return 0;
}

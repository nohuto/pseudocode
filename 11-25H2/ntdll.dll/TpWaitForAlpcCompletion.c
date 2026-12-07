/*
 * XREFs of TpWaitForAlpcCompletion
 * Callers:
 *     <none>
 * Callees:
 *     TppAlpcpValidateAlpc
 *     TppBarrierAdjust
 *     ZwAlpcQueryInformation
 */

void TpWaitForAlpcCompletion(PTP_ALPC Alpc)
{
  int PortInformation; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)TppAlpcpValidateAlpc((__int64)Alpc, 0, 0) )
  {
    PortInformation = Alpc->DeferredSendCount;
    if ( PortInformation )
    {
      ZwAlpcQueryInformation(Alpc->AlpcPort, AlpcWaitForPortReferences, &PortInformation, 4u, 0LL);
    }
    TppBarrierAdjust((_RTL_SRWLOCK *)&Alpc->CleanupGroupMember.CallbackBarrier, 0, 1);
  }
}

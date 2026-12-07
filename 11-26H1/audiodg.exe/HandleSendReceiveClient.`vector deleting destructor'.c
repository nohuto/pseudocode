/*
 * XREFs of ??_EHandleSendReceiveClient@@UEAAPEAXI@Z
 * Callers:
 *     ?SetEventHandle@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?CloseConnection@HandleSendReceiveClient@@QEAAJXZ
 */

HandleSendReceiveClient *__fastcall HandleSendReceiveClient::`vector deleting destructor'(
        HandleSendReceiveClient *this,
        char a2)
{
  *(_QWORD *)this = &HandleSendReceiveClient::`vftable';
  HandleSendReceiveClient::CloseConnection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

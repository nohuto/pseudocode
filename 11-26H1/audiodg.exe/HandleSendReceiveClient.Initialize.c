/*
 * XREFs of ?Initialize@HandleSendReceiveClient@@QEAAJPEAG@Z
 * Callers:
 *     ?SetEventHandle@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAX@Z
 * Callees:
 *     ?AeServerConnectPortInternal@HandleSendReceiveClient@@AEAAJPEAGPEAPEAX@Z
 */

__int64 __fastcall HandleSendReceiveClient::Initialize(void **this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  NTSTATUS v3; // eax
  signed int LastError; // eax

  if ( this[1] )
  {
    return 1;
  }
  else
  {
    v2 = 0;
    v3 = HandleSendReceiveClient::AeServerConnectPortInternal((HandleSendReceiveClient *)this, a2, this + 1);
    if ( v3 < 0 )
    {
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
      {
        return (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  return v2;
}

/*
 * XREFs of ?SendHandle@HandleSendReceiveClient@@AEAAJW4AE_MSG_TYPE@@PEAX@Z
 * Callers:
 *     ?SetEventHandle@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAX@Z
 * Callees:
 *     ?AeSendDuplicateHandle@HandleSendReceiveClient@@AEAAJPEAXPEAU_AE_API_MSG@@K0@Z
 */

signed int __fastcall HandleSendReceiveClient::SendHandle(
        HandleSendReceiveClient *a1,
        __int64 a2,
        void *a3,
        __int64 a4)
{
  signed int result; // eax
  void *v5; // rdx
  int v6; // eax
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+50h] [rbp-18h]

  if ( (((unsigned __int64)a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    return -2147024890;
  }
  v5 = (void *)*((_QWORD *)a1 + 1);
  memset(v7, 0, sizeof(v7));
  LODWORD(v7[0]) = 3145736;
  v8 = 0LL;
  DWORD2(v8) = 1;
  v6 = HandleSendReceiveClient::AeSendDuplicateHandle(a1, v5, (_PORT_MESSAGE *)v7, a4, a3);
  if ( v6 >= 0 )
  {
    v6 = HIDWORD(v8);
    if ( v8 >= 0 )
    {
      return 0;
    }
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  result = GetLastError();
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

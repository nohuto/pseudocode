/*
 * XREFs of InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_875a4a1f2c10e7b2fa0649a176de5115__&DrvSampleDisplayState_
 * Callers:
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_5__lambda_875a4a1f2c10e7b2fa0649a176de5115___
 * Callees:
 *     DrvSampleDisplayState
 *     memmove
 *     memset
 */

__int64 __fastcall InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_875a4a1f2c10e7b2fa0649a176de5115___DrvSampleDisplayState_(
        _DWORD *a1,
        const void *a2,
        _DWORD **a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 result; // rax

  memset(a1, 0, 0x60uLL);
  a1[10] = 5;
  a1[11] = 1;
  result = DrvSampleDisplayState((__int64)(a1 + 12), v6, v7, v8);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      memmove(a1 + 15, a2, 0x10uLL);
    }
    *a1 = 6291512;
    *((_WORD *)a1 + 2) = 0x8000;
    a1[20] = **a3;
    a1[21] = *a3[1];
    result = 0LL;
    a1[22] = *a3[2];
  }
  return result;
}

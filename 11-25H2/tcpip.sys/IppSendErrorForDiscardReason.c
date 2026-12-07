/*
 * XREFs of IppSendErrorForDiscardReason
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppReceiveEsp
 *     IppReceiveHeaderBatch
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     IppDiscardReasonToIcmpError
 *     IppSendError
 */

char __fastcall IppSendErrorForDiscardReason(__int64 a1, int *a2, __int64 a3, int a4, int a5)
{
  char result; // al
  __int64 v8; // r9
  char v9; // [rsp+20h] [rbp-38h]
  char v10; // [rsp+30h] [rbp-28h]
  char v11[24]; // [rsp+40h] [rbp-18h] BYREF
  char v12; // [rsp+60h] [rbp+8h] BYREF

  v11[0] = 0;
  v12 = 0;
  result = IppDiscardReasonToIcmpError(a2, a4, v11, &v12);
  if ( result )
  {
    LOBYTE(v8) = v11[0];
    v10 = 0;
    v9 = v12;
    return IppSendError(0LL, a2, a3, v8, v9, a5, v10);
  }
  return result;
}

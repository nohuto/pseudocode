/*
 * XREFs of IppSendErrorForDiscardReason @ 0x1400ED1D4
 * Callers:
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1400CDC0C (IppDispatchReceivePacketHelper.c)
 *     IppReceiveEsp @ 0x1400F775C (IppReceiveEsp.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppDiscardReasonToIcmpError @ 0x1400ED250 (IppDiscardReasonToIcmpError.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 */

__int64 __fastcall IppSendErrorForDiscardReason(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  __int64 v8; // r9
  char v9; // [rsp+20h] [rbp-38h]
  char v10; // [rsp+30h] [rbp-28h]
  _BYTE v11[24]; // [rsp+40h] [rbp-18h] BYREF
  char v12; // [rsp+60h] [rbp+8h] BYREF

  v11[0] = 0;
  v12 = 0;
  result = IppDiscardReasonToIcmpError(a2, a4, v11, &v12);
  if ( (_BYTE)result )
  {
    LOBYTE(v8) = v11[0];
    v10 = 0;
    v9 = v12;
    return IppSendError(0LL, a2, a3, v8, v9, a5, v10);
  }
  return result;
}

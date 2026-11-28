/*
 * XREFs of TcpMppStopEpoch @ 0x1401541BC
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1401537D4 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x140153120 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x14015455C (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_140232B00 & 1;
  qword_140232B28 = MEMORY[0xFFFFF78000000014];
  if ( (byte_1402339C7 & 1) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_MPP_NPP_EVALUATION,
      a3,
      dword_140232BA8,
      dword_140232BAC,
      dword_140232BA4,
      dword_140232B9C,
      dword_140232B98,
      dword_140232B94);
  if ( (byte_1402339C3 & 0x10) != 0 )
    McTemplateK0qqqxxqqq_EtwWriteTransfer(
      2LL * v3,
      a2,
      a3,
      qword_140232B00,
      dword_140232B14,
      dword_140232B18,
      qword_140232B20,
      qword_140232B28,
      TcpMpcb[2 * v3 + 1],
      HIDWORD(TcpMpcb[2 * v3 + 1]),
      dword_140232BA4);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 2LL * v3,
                                 a3,
                                 (unsigned int)qword_140232B00,
                                 dword_140232B14,
                                 dword_140232B18,
                                 qword_140232B20,
                                 qword_140232B28,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_140232BA4);
  }
  return result;
}

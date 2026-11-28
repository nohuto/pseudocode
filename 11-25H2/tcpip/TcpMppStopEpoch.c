/*
 * XREFs of TcpMppStopEpoch @ 0x140153F9C
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1401535B4 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x140152F00 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x14015433C (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_1402329C0 & 1;
  qword_1402329E8 = MEMORY[0xFFFFF78000000014];
  if ( (byte_1402338A7 & 1) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_MPP_NPP_EVALUATION,
      a3,
      dword_140232A68,
      dword_140232A6C,
      dword_140232A64,
      dword_140232A5C,
      dword_140232A58,
      dword_140232A54);
  if ( (byte_1402338A3 & 0x10) != 0 )
    McTemplateK0qqqxxqqq_EtwWriteTransfer(
      2LL * v3,
      a2,
      a3,
      qword_1402329C0,
      dword_1402329D4,
      dword_1402329D8,
      qword_1402329E0,
      qword_1402329E8,
      TcpMpcb[2 * v3 + 1],
      HIDWORD(TcpMpcb[2 * v3 + 1]),
      dword_140232A64);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 2LL * v3,
                                 a3,
                                 (unsigned int)qword_1402329C0,
                                 dword_1402329D4,
                                 dword_1402329D8,
                                 qword_1402329E0,
                                 qword_1402329E8,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_140232A64);
  }
  return result;
}

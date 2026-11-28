/*
 * XREFs of TcpMppStartEpisode @ 0x140153B10
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1400B60F0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppCheckNewEpisode @ 0x1400EDE40 (TcpMppCheckNewEpisode.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1401533CC (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x140153CB8 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x140154760 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  v3 = a1;
  result = (unsigned int)_InterlockedCompareExchange(&dword_140232B4C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_140232B30 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_140232B38;
    qword_140232B38 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1402336F0 + 1, 1uLL);
    if ( (byte_1402339C7 & 1) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_MPP_NPP_EVALUATION,
        MEMORY[0xFFFFF78000000014],
        dword_140232BA8,
        dword_140232BAC,
        dword_140232BA4,
        dword_140232B9C,
        dword_140232B98,
        dword_140232B94);
    if ( (byte_1402339C3 & 0x10) != 0 )
      McTemplateK0qqxxqqq_EtwWriteTransfer(
        a1,
        a2,
        v5,
        dword_140232B14,
        dword_140232B18,
        qword_140232B30,
        qword_140232B38,
        dword_140232BA4,
        dword_140232B98,
        dword_140232BA0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_140232B14,
        dword_140232B18,
        qword_140232B30,
        qword_140232B38,
        dword_140232BA4,
        dword_140232B98,
        dword_140232B94,
        dword_140232BA0);
    }
    return TcpMppStartEpoch(v3, v2, &qword_140232B30);
  }
  return result;
}

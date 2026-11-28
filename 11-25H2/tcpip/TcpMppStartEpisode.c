/*
 * XREFs of TcpMppStartEpisode @ 0x1401538F0
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1400B64B0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppCheckNewEpisode @ 0x1400EDD40 (TcpMppCheckNewEpisode.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1401531AC (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x140153A98 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x140154540 (WPP_SF_DDIIDDDD.c)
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
  result = (unsigned int)_InterlockedCompareExchange(&dword_140232A0C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1402329F0 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1402329F8;
    qword_1402329F8 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1402335D0 + 1, 1uLL);
    if ( (byte_1402338A7 & 1) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_MPP_NPP_EVALUATION,
        MEMORY[0xFFFFF78000000014],
        dword_140232A68,
        dword_140232A6C,
        dword_140232A64,
        dword_140232A5C,
        dword_140232A58,
        dword_140232A54);
    if ( (byte_1402338A3 & 0x10) != 0 )
      McTemplateK0qqxxqqq_EtwWriteTransfer(
        a1,
        a2,
        v5,
        dword_1402329D4,
        dword_1402329D8,
        qword_1402329F0,
        qword_1402329F8,
        dword_140232A64,
        dword_140232A58,
        dword_140232A60);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_1402329D4,
        dword_1402329D8,
        qword_1402329F0,
        qword_1402329F8,
        dword_140232A64,
        dword_140232A58,
        dword_140232A54,
        dword_140232A60);
    }
    return TcpMppStartEpoch(v3, v2, &qword_1402329F0);
  }
  return result;
}

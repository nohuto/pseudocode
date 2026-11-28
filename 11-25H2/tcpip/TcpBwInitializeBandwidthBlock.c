/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1400A8AB0
 * Callers:
 *     TcpBwInitializeRcvBwBlock @ 0x1400A7E20 (TcpBwInitializeRcvBwBlock.c)
 *     TcpUpdateTcbEstats @ 0x1400A8350 (TcpUpdateTcbEstats.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ecx
  __int64 v5; // rbx
  char *v6; // r14
  __int64 v7; // rax
  __int64 Pool2; // rax
  unsigned int v9; // eax

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = (char *)TimerTable + 240 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v6 + 3) )
    {
      *((_QWORD *)v6 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
      *((_QWORD *)v6 + 3) = v5;
    }
    v7 = *((_QWORD *)v6 + 2);
  }
  else
  {
    LODWORD(v7) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  *(_DWORD *)(a2 + 20) = v7;
  Pool2 = ExAllocatePool2(64LL, 64LL, 1463968596LL);
  *(_QWORD *)(a2 + 32) = Pool2;
  if ( Pool2 )
  {
    v9 = 1000;
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
      v9 = *(_DWORD *)(a1 + 712) >> 3;
    *(_DWORD *)(a2 + 24) = v9 / 0xF;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1);
    }
    return 0;
  }
}

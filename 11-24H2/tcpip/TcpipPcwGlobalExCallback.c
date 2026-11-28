/*
 * XREFs of TcpipPcwGlobalExCallback @ 0x140144DB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpFillGlobalCounterExWithGlobalRodStats @ 0x1401494F8 (TcpFillGlobalCounterExWithGlobalRodStats.c)
 *     UdpFillGlobalCounterExWithGlobalRodStats @ 0x140156834 (UdpFillGlobalCounterExWithGlobalRodStats.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpipPcwGlobalExCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v5; // rbx
  int v6; // edi
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // r15
  __int64 v17; // r12
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  struct _PCW_BUFFER *v21; // rcx
  struct _PCW_DATA v23; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL;
  v5 = 0LL;
  *(_OWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 16), L"default");
  v6 = a1 - 2;
  if ( !v6 )
  {
    *(_QWORD *)v2 = 0LL;
LABEL_10:
    v21 = *(struct _PCW_BUFFER **)(a2 + 24);
    *(_DWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 256;
    LODWORD(v5) = PcwAddInstance(
                    v21,
                    (PCUNICODE_STRING)(v2 + 16),
                    0,
                    1u,
                    (PPCW_DATA)((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL));
    return (unsigned int)v5;
  }
  if ( v6 == 1 )
  {
    memset((void *)(v2 + 64), 0, 0x100uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount )
    {
      v8 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0);
      v9 = (char *)TcpipGlobalCountersEx + 32;
      v10 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0);
      v11 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
      v12 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
      v13 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
      v14 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
      v15 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      v16 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      *(_QWORD *)v2 = ActiveProcessorCount;
      v17 = ActiveProcessorCount;
      v18 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128);
      do
      {
        v14 += *(v9 - 1);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v14;
        v13 += *v9;
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v13;
        v16 += *(v9 - 4);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v16;
        v12 += v9[1];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v12;
        v15 += *(v9 - 3);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v15;
        v8 += v9[14];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v8;
        v10 += v9[8];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v10;
        v11 += v9[7];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v11;
        v18 += v9[25];
        v9 += 32;
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v18;
        --v17;
      }
      while ( v17 );
      v19 = *(_QWORD *)v2;
      do
      {
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v5
                                                                                          + 56);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v5
                                                                                          + 48);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v5
                                                                                          + 16);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v5
                                                                                          + 64);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v5
                                                                                          + 72);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v5
                                                                                          + 80);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                           + v5
                                                                                           + 200);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                           + v5
                                                                                           + 208);
        v20 = *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx + v5 + 216);
        v5 += 256LL;
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) += v20;
        --v19;
      }
      while ( v19 );
    }
    *(_DWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = TcpipGlobalRscDisabledMask;
    *(_DWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC) = UroDisabledMask;
    *(_DWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = TcpipUsoDisabledMask;
    TcpFillGlobalCounterExWithGlobalRodStats(v2 + 64);
    UdpFillGlobalCounterExWithGlobalRodStats(v2 + 64);
    *(_QWORD *)v2 = v2 + 64;
    goto LABEL_10;
  }
  return (unsigned int)v5;
}

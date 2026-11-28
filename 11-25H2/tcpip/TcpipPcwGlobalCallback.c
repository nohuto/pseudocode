/*
 * XREFs of TcpipPcwGlobalCallback @ 0x140144AD0
 * Callers:
 *     <none>
 * Callees:
 *     UdpQueryUroPerformanceCounters @ 0x14011EFEC (UdpQueryUroPerformanceCounters.c)
 *     TcpQueryRscPerformanceCounters @ 0x14014B0D4 (TcpQueryRscPerformanceCounters.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpipPcwGlobalCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r15
  unsigned int v5; // edi
  int v6; // ebx
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r12
  _QWORD *v18; // rax
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rbx
  bool v24; // zf
  _QWORD *v25; // rax
  struct _PCW_BUFFER *v26; // rcx
  struct _PCW_DATA v28; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = a2;
  *(_QWORD *)v2 = a2;
  *(_OWORD *)(v2 + 24) = 0LL;
  v5 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 24), L"default");
  v6 = a1 - 2;
  if ( !v6 )
  {
    *(_QWORD *)v2 = 0LL;
LABEL_10:
    v26 = *(struct _PCW_BUFFER **)(v3 + 24);
    *(_DWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 320;
    return (unsigned int)PcwAddInstance(
                           v26,
                           (PCUNICODE_STRING)(v2 + 24),
                           0,
                           1u,
                           (PPCW_DATA)((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v6 == 1 )
  {
    memset((void *)(v2 + 64), 0, 0x140uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170);
    v9 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168);
    v10 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160);
    v11 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158);
    v12 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
    v13 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
    v14 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
    v15 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    v16 = ActiveProcessorCount;
    if ( ActiveProcessorCount )
    {
      v17 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150);
      v18 = (char *)TcpipGlobalCounters + 16;
      v19 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148);
      v20 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140);
      *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v16;
      v21 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178);
      do
      {
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) += *(v18 - 2);
        v15 += *(v18 - 1);
        v22 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v15;
        v14 += *v18;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v14;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v18[1] + v22;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) += v18[2];
        v13 += v18[3];
        v23 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v13;
        v12 += v18[4];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v12;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v18[5] + v23;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) += v18[6];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) += v18[7];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) += v18[8];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) += v18[9];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) += v18[10];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) += v18[15];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) += v18[16];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) += v18[17];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) += v18[18];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) += v18[19];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) += v18[20];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) += v18[21];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) += v18[22];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) += v18[11];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) += v18[12];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) += v18[13];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) += v18[14];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) += v18[27];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) += v18[28];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) += v18[29];
        v20 += v18[30];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = v20;
        v19 += v18[31];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = v19;
        v17 += v18[32];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = v17;
        v9 += v18[35];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = v9;
        v8 += v18[36];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = v8;
        v11 += v18[33];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = v11;
        v10 += v18[34];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = v10;
        v21 += v18[37];
        v18 += 40;
        v24 = (*(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10))-- == 1LL;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = v21;
      }
      while ( !v24 );
      v3 = *(_QWORD *)v2;
    }
    else
    {
      v21 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178);
    }
    v25 = TcpipGlobalInterlockedCounters;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = *((_QWORD *)TcpipGlobalInterlockedCounters + 5)
                                                                         + v13;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v25[6] + v12;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v25[1] + v15;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v25[2] + v14;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = v25[37] + v9;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = v25[38] + v8;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = v25[35] + v11;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = v25[36] + v10;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = v25[39] + v21;
    TcpQueryRscPerformanceCounters(v2 + 280, v2 + 288);
    UdpQueryUroPerformanceCounters((_QWORD *)(v2 + 264), (_QWORD *)(v2 + 272));
    *(_QWORD *)v2 = v2 + 64;
    goto LABEL_10;
  }
  return v5;
}

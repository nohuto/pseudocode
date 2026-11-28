/*
 * XREFs of TcpipPcwTlDropsCallback @ 0x140145060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpipPcwTlDropsCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // rsi
  unsigned int v5; // edi
  int v6; // ebx
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // r13
  __int64 v20; // rsi
  __int64 v21; // rcx
  bool v22; // zf
  struct _PCW_BUFFER *v23; // rcx
  struct _PCW_DATA v25; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = a2;
  *(_QWORD *)v2 = a2;
  *(_OWORD *)(v2 + 24) = 0LL;
  v5 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 24), L"default");
  v6 = a1 - 2;
  if ( !v6 )
  {
    *(_QWORD *)v2 = 0LL;
LABEL_9:
    v23 = *(struct _PCW_BUFFER **)(v3 + 24);
    *(_DWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 320;
    return (unsigned int)PcwAddInstance(
                           v23,
                           (PCUNICODE_STRING)(v2 + 24),
                           0,
                           1u,
                           (PPCW_DATA)((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v6 == 1 )
  {
    memset((void *)(v2 + 64), 0, 0x140uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = ActiveProcessorCount;
    if ( ActiveProcessorCount )
    {
      v9 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140);
      v10 = (char *)TcpipTransportDropCounters + 16;
      v11 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138);
      v12 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130);
      v13 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128);
      v14 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120);
      v15 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118);
      v16 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110);
      v17 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108);
      v18 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
      v19 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
      v20 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0);
      *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v8;
      v21 = *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148);
      do
      {
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) += *(v10 - 2);
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) += *(v10 - 1);
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) += *v10;
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) += v10[1];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) += v10[2];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) += v10[3];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) += v10[4];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) += v10[5];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) += v10[6];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) += v10[7];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) += v10[8];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) += v10[9];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) += v10[10];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) += v10[11];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) += v10[12];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) += v10[13];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) += v10[14];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) += v10[15];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) += v10[16];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) += v10[17];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) += v10[18];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) += v10[19];
        v20 += v10[20];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v20;
        v19 += v10[21];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = v19;
        v18 += v10[22];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v18;
        v17 += v10[23];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = v17;
        v16 += v10[24];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = v16;
        v15 += v10[25];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = v15;
        v14 += v10[26];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = v14;
        v13 += v10[27];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v13;
        v12 += v10[28];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = v12;
        v11 += v10[29];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v11;
        v9 += v10[30];
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = v9;
        v21 += v10[31];
        v10 += 40;
        v22 = (*(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10))-- == 1LL;
        *(_QWORD *)(((unsigned __int64)&v25 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = v21;
      }
      while ( !v22 );
      v3 = *(_QWORD *)v2;
    }
    *(_QWORD *)v2 = v2 + 64;
    goto LABEL_9;
  }
  return v5;
}

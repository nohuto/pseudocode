/*
 * XREFs of Bbr2Init @ 0x140111F60
 * Callers:
 *     CcmClientInitialize @ 0x1400A12B0 (CcmClientInitialize.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     bbr_init_pacing_rate_from_rtt @ 0x1401122B0 (bbr_init_pacing_rate_from_rtt.c)
 */

__int64 __fastcall Bbr2Init(__int64 a1)
{
  unsigned __int64 MicrosecondCount; // rax
  int v3; // ecx
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  _WORD *v8; // rdx
  __int16 v9; // ax
  int *v10; // rcx
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  int v20; // eax
  int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // eax
  unsigned __int64 v24; // rax
  __int64 result; // rax

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 1);
  v3 = *(_DWORD *)(a1 + 332);
  *(_DWORD *)(a1 + 324) |= 0x100000u;
  *(_DWORD *)(a1 + 328) = 1073922787;
  *(_WORD *)(a1 + 342) = 10496;
  *(_DWORD *)(a1 + 336) = *(_DWORD *)(a1 + 336) & 0xFFE00000 | 0xB8D40;
  v4 = 8LL;
  v5 = MicrosecondCount / 0x3E8;
  v6 = v3 & 0xE7E00000 | 0x180D90A4;
  LODWORD(MicrosecondCount) = *(_DWORD *)(a1 + 360) & 0xE01FFFFF | 0x10000000;
  *(_DWORD *)(a1 + 332) = v6;
  *(_DWORD *)(a1 + 360) = MicrosecondCount;
  v7 = 1000 * ((v6 >> 4) & 0x1F);
  if ( v7 > 0x1388 )
    LOWORD(v7) = 5000;
  v8 = (_WORD *)(a1 + 344);
  v9 = v7 | *(_WORD *)(a1 + 340) & 0xC000;
  v10 = (int *)&unk_1401EA0A8;
  *(_WORD *)(a1 + 340) = v9;
  do
  {
    v11 = *v10++;
    if ( v11 > 1023 )
      LOWORD(v11) = 1023;
    *v8++ = v11;
    --v4;
  }
  while ( v4 );
  v12 = *(_DWORD *)(a1 + 196);
  HIDWORD(v14) = 0;
  *(_DWORD *)(a1 + 224) = v5;
  LODWORD(v14) = v12 % *(_DWORD *)(a1 + 176);
  v13 = v12 / *(_DWORD *)(a1 + 176);
  *(_DWORD *)(a1 + 212) = v5;
  if ( v13 > 0x7F )
    v13 = 127;
  v15 = *(_DWORD *)(a1 + 244);
  *(_DWORD *)(a1 + 240) &= 0xFBBFFFFF;
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 244) = v15 & 0x1FFFFFF | (v13 << 25);
  v16 = *(_DWORD *)(a1 + 720);
  *(_DWORD *)(a1 + 220) = v16;
  *(_DWORD *)(a1 + 208) = v16;
  LOBYTE(v16) = *(_BYTE *)(a1 + 798) & 0xFC;
  *(_DWORD *)(a1 + 200) = -1;
  *(_DWORD *)(a1 + 236) = 0;
  *(_BYTE *)(a1 + 798) = v16 | 4;
  *(_DWORD *)(a1 + 216) = 0;
  bbr_init_pacing_rate_from_rtt(a1, v14);
  *(_BYTE *)(a1 + 798) &= ~8u;
  *(_DWORD *)(a1 + 244) &= 0xFE3FFFFF;
  *(_DWORD *)(a1 + 240) &= 0xFC5FFFF0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  v17 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  v18 = dword_14022D720;
  v19 = *(_DWORD *)(a1 + 264) & 0xFC000000;
  *(_DWORD *)(a1 + 256) = v17;
  *(_DWORD *)(a1 + 260) = 0;
  v20 = *(_DWORD *)(a1 + 336);
  *(_DWORD *)(a1 + 332) |= 0x20000000u;
  v21 = *(_DWORD *)(a1 + 240);
  *(_DWORD *)(a1 + 336) = v20 & 0xC01FFFFF | 0x28000000;
  v22 = v21 & 0xFFFFFDFF;
  *(_BYTE *)(a1 + 360) = 76;
  v23 = *(_DWORD *)(a1 + 360) & 0xFFF100FF;
  *(_WORD *)(a1 + 364) = 1318;
  *(_BYTE *)(a1 + 366) = 63;
  *(_DWORD *)(a1 + 360) = v23 | 0x110000;
  *(_DWORD *)(a1 + 364) = *(_DWORD *)(a1 + 364) & 0xF0FFFFFF | 0x2000000;
  *(_DWORD *)(a1 + 368) = *(_DWORD *)(a1 + 368) & 0xFC000000 | 0x1E8480;
  *(_DWORD *)(a1 + 372) = *(_DWORD *)(a1 + 372) & 0xF8000000 | 0x40F4240;
  if ( v18 > 3 )
    LOWORD(v18) = 3;
  v24 = *(_QWORD *)(a1 + 1072);
  *(_WORD *)(a1 + 340) = *(_WORD *)(a1 + 340) & 0x3FFF | ((_WORD)v18 << 14);
  result = (unsigned int)(v24 / *(unsigned int *)(a1 + 176)) + 1;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 324) &= 0xFFF00000;
  *(_DWORD *)(a1 + 264) = v19 & 0xEFFFFFFF;
  *(_DWORD *)(a1 + 268) = result;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  *(_QWORD *)(a1 + 316) = 0LL;
  *(_DWORD *)(a1 + 1084) = 0;
  *(_DWORD *)(a1 + 288) = -1;
  *(_DWORD *)(a1 + 304) = -1;
  *(_DWORD *)(a1 + 308) = -1;
  *(_DWORD *)(a1 + 312) = -1;
  *(_DWORD *)(a1 + 240) = v22 & 0xFFFFFE0F;
  return result;
}

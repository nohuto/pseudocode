/*
 * XREFs of TcpBwNotifyReceive @ 0x1400B1920
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1400A6FC4 (WPP_SF_qDD.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBwUpdateEre @ 0x1400B1CD0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400B26B0 (TcpBwUpdateCwndEstimate.c)
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpBwNotifyReceive(__int64 a1, int a2)
{
  unsigned int LockArray_high; // ecx
  __int64 v5; // rdi
  __int64 v6; // rbx
  char *v7; // rsi
  __int64 v8; // rbx
  char v9; // r13
  __int64 v10; // r8
  unsigned __int8 v11; // si
  char v12; // dl
  unsigned __int8 v13; // cl
  __int64 v14; // rax
  unsigned int v15; // r14d
  unsigned int v16; // eax
  __int16 v17; // ax
  __int64 result; // rax
  unsigned int v19; // r9d
  unsigned int v20; // kr00_4
  unsigned __int64 v21; // rdx
  unsigned int v22; // r14d
  unsigned int v23; // ecx
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER v25; // r8
  unsigned __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-38h]
  __int64 v28; // [rsp+28h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp+8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = (char *)TimerTable + 240 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v7 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v24 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v25 = PerformanceFrequency;
      *((_QWORD *)v7 + 3) = v6;
      v26 = ((1000000 * HIDWORD(v24.QuadPart) / (unsigned __int64)v25.QuadPart) << 32)
          + (1000000LL * v24.LowPart + ((1000000 * HIDWORD(v24.QuadPart) % (unsigned __int64)v25.QuadPart) << 32))
          / v25.QuadPart;
      if ( (__int64)(*((_QWORD *)v7 + 2) - v26) > 0 )
        v26 = *((_QWORD *)v7 + 2);
      *((_QWORD *)v7 + 2) = v26;
    }
    v8 = *((_QWORD *)v7 + 2);
  }
  else
  {
    LODWORD(v8) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, a2);
  }
  if ( (int)v8 - *(_DWORD *)(v5 + 24) - *(_DWORD *)(v5 + 20) >= 0 )
  {
    if ( v5 == *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v9 = 1;
    }
    else
    {
      v9 = 0;
    }
    v10 = (unsigned int)(*(_DWORD *)(v5 + 24) + *(_DWORD *)(v5 + 20));
    v11 = 0;
    while ( (int)v8 - (int)v10 >= 0 )
    {
      if ( v11 >= 0x10u )
        goto LABEL_16;
      v12 = *(_BYTE *)(v5 + 16);
      v13 = v12 + 1;
      v14 = *(_QWORD *)(v5 + 32);
      if ( v12 == 15 )
        v13 = 0;
      *(_BYTE *)(v5 + 16) = v13;
      *(_DWORD *)(v14 + 4LL * v13) = 0;
      *(_DWORD *)(v5 + 20) = v10;
      v10 = (unsigned int)(*(_DWORD *)(v5 + 24) + v10);
      ++v11;
    }
    if ( v11 < 0x10u )
    {
      v15 = 1000;
      goto LABEL_19;
    }
LABEL_16:
    v15 = 1000;
    *(_DWORD *)(v5 + 20) = v8;
    v16 = 1000;
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
      v16 = *(_DWORD *)(a1 + 712) >> 3;
    *(_DWORD *)(v5 + 24) = v16 / 0xF;
LABEL_19:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v27) = v11;
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v27,
        16);
    }
    LOBYTE(v10) = v11 >= 0x10u;
    TcpBwUpdateEre(a1, v5, v10);
    v17 = *(_WORD *)(a1 + 776);
    if ( v9 )
    {
      if ( (v17 & 0x80u) == 0 )
        goto LABEL_22;
    }
    else if ( (v17 & 0x40) == 0 )
    {
      goto LABEL_22;
    }
    v19 = *(_DWORD *)(v5 + 24);
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
      v15 = *(_DWORD *)(a1 + 712) >> 3;
    v20 = v15;
    v21 = (v15 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v22 = v15 / 0xF;
    v23 = v20 / 0xF - v19;
    if ( v20 / 0xF <= v19 )
      v23 = v19 - v20 / 0xF;
    if ( v19 >> 2 <= v23 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v28) = v21 >> 3;
        LODWORD(v27) = *(_DWORD *)(v5 + 24);
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          v27,
          v28);
      }
      *(_DWORD *)(v5 + 24) = v22;
      if ( v11 < 0x10u )
      {
        memset(*(void **)(v5 + 32), 0, 0x40uLL);
        *(_DWORD *)(v5 + 20) = v8;
      }
    }
  }
LABEL_22:
  result = *(unsigned __int8 *)(a1 + 776);
  if ( (result & 0x80u) != 0LL )
  {
    result = *(_QWORD *)(v5 + 32);
    *(_DWORD *)(result + 4LL * *(unsigned __int8 *)(v5 + 16)) += a2;
  }
  return result;
}

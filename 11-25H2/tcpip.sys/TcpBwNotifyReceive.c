/*
 * XREFs of TcpBwNotifyReceive
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     memset
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpConvertPerformanceCounterToMicroseconds
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

__int64 __fastcall TcpBwNotifyReceive(__int64 a1, int a2)
{
  unsigned int LockArray_high; // ecx
  __int64 v5; // rdi
  char *v6; // rsi
  __int64 v7; // rbx
  char v8; // r13
  int v9; // r8d
  unsigned __int8 v10; // si
  char v11; // dl
  unsigned __int8 v12; // cl
  __int64 v13; // rax
  unsigned int v14; // r14d
  unsigned int v15; // eax
  __int16 v16; // ax
  __int64 result; // rax
  unsigned int v18; // r9d
  unsigned int v19; // kr00_4
  unsigned __int64 v20; // rdx
  unsigned int v21; // r14d
  unsigned int v22; // ecx
  LARGE_INTEGER v23; // rax
  LARGE_INTEGER v24; // r8
  unsigned __int64 v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+28h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp+8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = (char *)TimerTable + 240 * LockArray_high;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v6 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v23 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v24 = PerformanceFrequency;
      *((_QWORD *)v6 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v25 = ((1000000 * HIDWORD(v23.QuadPart) / (unsigned __int64)v24.QuadPart) << 32)
          + (1000000LL * v23.LowPart + ((1000000 * HIDWORD(v23.QuadPart) % (unsigned __int64)v24.QuadPart) << 32))
          / v24.QuadPart;
      if ( (__int64)(*((_QWORD *)v6 + 2) - v25) > 0 )
      {
        v25 = *((_QWORD *)v6 + 2);
      }
      *((_QWORD *)v6 + 2) = v25;
    }
    v7 = *((_QWORD *)v6 + 2);
  }
  else
  {
    LODWORD(v7) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 6u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, a2);
  }
  if ( (int)v7 - *(_DWORD *)(v5 + 24) - *(_DWORD *)(v5 + 20) >= 0 )
  {
    if ( v5 == *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    v9 = *(_DWORD *)(v5 + 24) + *(_DWORD *)(v5 + 20);
    v10 = 0;
    while ( (int)v7 - v9 >= 0 )
    {
      if ( v10 >= 0x10u )
      {
        goto LABEL_16;
      }
      v11 = *(_BYTE *)(v5 + 16);
      v12 = v11 + 1;
      v13 = *(_QWORD *)(v5 + 32);
      if ( v11 == 15 )
      {
        v12 = 0;
      }
      *(_BYTE *)(v5 + 16) = v12;
      *(_DWORD *)(v13 + 4LL * v12) = 0;
      *(_DWORD *)(v5 + 20) = v9;
      v9 += *(_DWORD *)(v5 + 24);
      ++v10;
    }
    if ( v10 < 0x10u )
    {
      v14 = 1000;
      goto LABEL_19;
    }
LABEL_16:
    v14 = 1000;
    *(_DWORD *)(v5 + 20) = v7;
    v15 = 1000;
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
    {
      v15 = *(_DWORD *)(a1 + 712) >> 3;
    }
    *(_DWORD *)(v5 + 24) = v15 / 0xF;
LABEL_19:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v26) = v10;
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0x14u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v26,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v5, v10 >= 0x10u);
    v16 = *(_WORD *)(a1 + 776);
    if ( v8 )
    {
      if ( (v16 & 0x80u) == 0 )
      {
        goto LABEL_22;
      }
    }
    else if ( (v16 & 0x40) == 0 )
    {
      goto LABEL_22;
    }
    v18 = *(_DWORD *)(v5 + 24);
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
    {
      v14 = *(_DWORD *)(a1 + 712) >> 3;
    }
    v19 = v14;
    v20 = (v14 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v21 = v14 / 0xF;
    v22 = v19 / 0xF - v18;
    if ( v19 / 0xF <= v18 )
    {
      v22 = v18 - v19 / 0xF;
    }
    if ( v18 >> 2 <= v22 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v27) = v20 >> 3;
        LODWORD(v26) = *(_DWORD *)(v5 + 24);
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x15u,
          (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
          a1,
          v26,
          v27);
      }
      *(_DWORD *)(v5 + 24) = v21;
      if ( v10 < 0x10u )
      {
        memset(*(void **)(v5 + 32), 0, 0x40uLL);
        *(_DWORD *)(v5 + 20) = v7;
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

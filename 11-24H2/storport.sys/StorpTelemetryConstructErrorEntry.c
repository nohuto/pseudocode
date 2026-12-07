/*
 * XREFs of StorpTelemetryConstructErrorEntry
 * Callers:
 *     StorpTelemetryCollectErrorData
 * Callees:
 *     RaidGetIoStartingLbaAndLength
 */

__int64 __fastcall StorpTelemetryConstructErrorEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER PerformanceFrequency)
{
  LARGE_INTEGER v5; // rsi
  LARGE_INTEGER v6; // rbx
  __int64 v7; // r10
  __int64 v9; // r11
  int v11; // eax
  char v12; // r8
  char v13; // di
  unsigned __int8 v14; // r12
  unsigned __int8 *v15; // r9
  _BYTE *v16; // r14
  int v17; // edx
  int v18; // eax
  unsigned int *v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r13
  __int64 v22; // rcx
  int v23; // eax
  char *v24; // rcx
  char v25; // al
  unsigned __int8 v26; // al
  __int64 v27; // rax
  int v28; // r14d
  unsigned __int64 v29; // rcx
  __int64 result; // rax
  __int64 v31; // rdi
  bool v32; // zf
  LARGE_INTEGER v33; // rax
  LARGE_INTEGER v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rdi
  __int64 v39; // r12
  ULONG64 UnbiasedInterruptTimePrecise; // rcx
  LARGE_INTEGER v41; // r8
  bool v42; // zf
  __int64 v43; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER v44; // [rsp+70h] [rbp+8h] BYREF
  PVOID IoAttributionHandle; // [rsp+80h] [rbp+18h] BYREF
  __int64 v46; // [rsp+88h] [rbp+20h]

  v5 = PerformanceFrequency;
  v6.QuadPart = 0LL;
  v7 = a4;
  v9 = a2;
  *(_OWORD *)PerformanceFrequency.QuadPart = 0LL;
  *(_OWORD *)(v5.QuadPart + 16) = 0LL;
  *(_QWORD *)(v5.QuadPart + 32) = 0LL;
  if ( a4 )
  {
    v11 = *(unsigned __int8 *)(a4 + 2);
    v12 = 0;
    v13 = *(_BYTE *)(a4 + 3);
    v14 = 0;
    v15 = 0LL;
    v16 = 0LL;
    if ( (_BYTE)v11 == 40 )
    {
      v17 = *(_DWORD *)(v7 + 20);
      if ( v17 )
      {
        goto LABEL_18;
      }
      v18 = *(_DWORD *)(v7 + 56);
      PerformanceFrequency.LowPart = 0;
      LODWORD(IoAttributionHandle) = v18;
      if ( !v18 )
      {
        goto LABEL_18;
      }
      v19 = (unsigned int *)(v7 + 120);
      v43 = v7 + 120;
      while ( 1 )
      {
        v20 = *v19;
        if ( (unsigned int)v20 >= 0x80 )
        {
          v21 = *(unsigned int *)(v7 + 16);
          if ( (unsigned int)v20 < (unsigned int)v21 )
          {
            v22 = (unsigned int)v20;
            v46 = v20;
            v23 = *(_DWORD *)(v20 + v7);
            if ( v23 == 64 )
            {
              if ( v22 + 40 <= v21 )
              {
                goto LABEL_37;
              }
            }
            else
            {
              v37 = v23 - 65;
              if ( v37 )
              {
                if ( v37 == 1 && v22 + 40 <= v21 )
                {
                  if ( *(_DWORD *)(v46 + v7 + 12) )
                  {
                    v15 = (unsigned __int8 *)(v7 + v46 + 32);
                  }
                  v12 = *(_BYTE *)(v46 + v7 + 8);
                  v16 = *(_BYTE **)(v46 + v7 + 24);
                  v14 = *(_BYTE *)(v46 + v7 + 9);
                  goto LABEL_18;
                }
              }
              else if ( v22 + 56 <= v21 )
              {
LABEL_37:
                if ( *(_BYTE *)(v46 + v7 + 10) )
                {
                  v15 = (unsigned __int8 *)(v7 + v46 + 24);
                }
                v12 = *(_BYTE *)(v46 + v7 + 8);
                v16 = *(_BYTE **)(v46 + v7 + 16);
                v14 = *(_BYTE *)(v46 + v7 + 9);
                goto LABEL_18;
              }
            }
          }
        }
        v19 = (unsigned int *)(v43 + 4);
        ++PerformanceFrequency.LowPart;
        v43 += 4LL;
        if ( PerformanceFrequency.LowPart >= (unsigned int)IoAttributionHandle )
        {
          goto LABEL_18;
        }
      }
    }
    v17 = v11;
    if ( !(_BYTE)v11 )
    {
      v15 = (unsigned __int8 *)(v7 + 72);
      v12 = *(_BYTE *)(v7 + 4);
      v16 = *(_BYTE **)(v7 + 32);
      if ( !*(_BYTE *)(v7 + 10) )
      {
        v15 = 0LL;
      }
      v14 = *(_BYTE *)(v7 + 11);
    }
LABEL_18:
    *(_BYTE *)(v5.QuadPart + 1) = v12;
    *(_BYTE *)(v5.QuadPart + 5) = -1;
    *(_BYTE *)v5.QuadPart = v13 & 0x3F;
    if ( v15 )
    {
      v26 = *v15;
      *(_BYTE *)(v5.QuadPart + 5) = *v15;
      if ( !v17 && ((v26 - 8) & 0x5D) == 0 )
      {
        RaidGetIoStartingLbaAndLength(v15, v5.QuadPart + 24, 0LL);
        if ( v9 )
        {
          v27 = *(_QWORD *)(v9 + 8);
          if ( v27 )
          {
            *(_DWORD *)(v5.QuadPart + 8) = *(_DWORD *)(v27 + 40);
          }
        }
      }
    }
    if ( v13 < 0 && v16 && v14 >= 0x12u && (unsigned __int8)((*v16 & 0x7F) - 112) <= 1u )
    {
      *(_BYTE *)(v5.QuadPart + 2) = v16[2] & 0xF;
      *(_BYTE *)(v5.QuadPart + 3) = v16[12];
      *(_BYTE *)(v5.QuadPart + 4) = v16[13];
    }
  }
  else
  {
    *(_BYTE *)v5.QuadPart = 4;
    *(_BYTE *)(v5.QuadPart + 5) = -1;
    v24 = *(char **)(a2 + 184);
    v25 = *v24;
    if ( *v24 == 3 )
    {
      *(_BYTE *)(v5.QuadPart + 5) = 40;
      *(_QWORD *)(v5.QuadPart + 24) = *((_QWORD *)v24 + 3);
      *(_DWORD *)(v5.QuadPart + 8) = *((_DWORD *)v24 + 2);
    }
    else if ( v25 == 4 )
    {
      *(_BYTE *)(v5.QuadPart + 5) = 42;
      *(_QWORD *)(v5.QuadPart + 24) = *((_QWORD *)v24 + 3);
      *(_DWORD *)(v5.QuadPart + 8) = *((_DWORD *)v24 + 2);
    }
    else if ( v25 == 9 )
    {
      *(_BYTE *)(v5.QuadPart + 5) = 53;
    }
  }
  v28 = 1;
  if ( *(_DWORD *)(a1 + 2372) == 1 )
  {
    if ( a3 )
    {
      v31 = *(_QWORD *)(a3 + 696);
      PerformanceFrequency.QuadPart = 0LL;
      if ( StorEtwLoggingEnabled )
      {
        v32 = UseQPCTime == 0;
      }
      else
      {
        if ( !g_StorpTraceLoggingPerformanceEnabled )
        {
          v34.QuadPart = 0LL;
          goto LABEL_53;
        }
        if ( !UseQPCTime )
        {
          goto LABEL_51;
        }
        v32 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
      }
      if ( !v32 )
      {
        v33 = KeQueryPerformanceCounter(&PerformanceFrequency);
LABEL_52:
        v6 = PerformanceFrequency;
        v34 = v33;
LABEL_53:
        v35 = v34.QuadPart - v31;
        if ( !StorEtwLoggingEnabled )
        {
          goto LABEL_56;
        }
        if ( UseQPCTime )
        {
          if ( !g_StorpTraceLoggingPerformanceHighResolutionTimer )
          {
            if ( !v6.QuadPart )
            {
              goto LABEL_27;
            }
            v35 = 10000000 * v35 / v6.QuadPart;
          }
LABEL_56:
          if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
          {
            if ( !v6.QuadPart )
            {
              goto LABEL_27;
            }
            v35 = 10000000 * v35 / v6.QuadPart;
          }
        }
LABEL_60:
        v36 = v35 / 10000;
        if ( (unsigned __int64)(v35 / 10000) > 0xFFFFFFFF )
        {
          *(_DWORD *)(v5.QuadPart + 12) = -1;
        }
        else if ( v36 || !v35 )
        {
          *(_DWORD *)(v5.QuadPart + 12) = v36;
        }
        else
        {
          *(_DWORD *)(v5.QuadPart + 12) = 1;
        }
        goto LABEL_26;
      }
LABEL_51:
      v33.QuadPart = KeQueryUnbiasedInterruptTime();
      goto LABEL_52;
    }
    if ( v7 )
    {
      goto LABEL_33;
    }
    v38 = *(unsigned int *)(v9 + 168);
    v39 = *(unsigned int *)(v9 + 172);
    v44.QuadPart = 0LL;
    PerformanceFrequency.QuadPart = 0LL;
    IoAttributionHandle = 0LL;
    if ( IoGetIoAttributionHandle((PIRP)v9, &IoAttributionHandle) >= 0 )
    {
      UnbiasedInterruptTimePrecise = KeQueryUnbiasedInterruptTimePrecise((PULONG64)&PerformanceFrequency.QuadPart);
      v41.QuadPart = 10000000LL;
      goto LABEL_94;
    }
    if ( StorEtwLoggingEnabled )
    {
      v42 = UseQPCTime == 0;
    }
    else
    {
      if ( !g_StorpTraceLoggingPerformanceEnabled )
      {
        UnbiasedInterruptTimePrecise = 0LL;
        goto LABEL_93;
      }
      if ( !UseQPCTime )
      {
        goto LABEL_91;
      }
      v42 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
    }
    if ( !v42 )
    {
      UnbiasedInterruptTimePrecise = KeQueryPerformanceCounter(&v44).QuadPart;
LABEL_93:
      v41 = v44;
LABEL_94:
      v35 = UnbiasedInterruptTimePrecise - (v38 | (v39 << 32));
      if ( StorEtwLoggingEnabled )
      {
        if ( !UseQPCTime )
        {
          goto LABEL_60;
        }
        if ( !g_StorpTraceLoggingPerformanceHighResolutionTimer )
        {
          if ( !v41.QuadPart )
          {
            goto LABEL_33;
          }
          v35 = 10000000 * v35 / v41.QuadPart;
        }
      }
      if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
      {
        if ( !v41.QuadPart )
        {
          goto LABEL_33;
        }
        v35 = 10000000 * v35 / v41.QuadPart;
      }
      goto LABEL_60;
    }
LABEL_91:
    UnbiasedInterruptTimePrecise = KeQueryUnbiasedInterruptTime();
    goto LABEL_93;
  }
LABEL_26:
  if ( a3 )
  {
LABEL_27:
    v29 = *(_QWORD *)(a3 + 688);
    if ( v29 / 0x2710 > 0xFFFFFFFF )
    {
      v28 = -1;
    }
    else if ( v29 / 0x2710 || !v29 )
    {
      v28 = v29 / 0x2710;
    }
    *(_DWORD *)(v5.QuadPart + 16) = v28;
    goto LABEL_32;
  }
LABEL_33:
  if ( *(_BYTE *)(a1 + 3368) == 1 && *(_BYTE *)v5.QuadPart == 9 )
  {
    *(_DWORD *)(v5.QuadPart + 16) = 5000000 * *(_DWORD *)(a1 + 3392) / 0x2710u;
  }
LABEL_32:
  *(_DWORD *)(v5.QuadPart + 20) = *(_QWORD *)(a1 + 808) / 0x100000000LL;
  result = *(unsigned int *)(a1 + 2480);
  *(_DWORD *)(v5.QuadPart + 32) = result;
  return result;
}

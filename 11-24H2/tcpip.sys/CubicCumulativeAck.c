/*
 * XREFs of CubicCumulativeAck
 * Callers:
 *     CcmClientCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     ChangeHystartState
 *     McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpQueryMicrosecondCount
 */

__int64 __fastcall CubicCumulativeAck(
        __int64 a1,
        int *a2,
        int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        unsigned int a11,
        char a12,
        int a13,
        char a14)
{
  __int64 v15; // rcx
  __int64 v18; // r12
  unsigned __int64 v19; // r13
  __int16 v21; // cx
  int v22; // r15d
  unsigned int v23; // r9d
  unsigned int v24; // eax
  unsigned int v25; // r10d
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // r15d
  unsigned int LockArray_high; // ecx
  char *v30; // r8
  unsigned __int64 v31; // rcx
  __int64 v32; // rdx
  bool v33; // zf
  unsigned int v34; // ecx
  char *v35; // r13
  unsigned __int64 v36; // r13
  unsigned __int64 v37; // r9
  unsigned int *v38; // rdx
  unsigned int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // r8
  LARGE_INTEGER v44; // rax
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // ecx
  int v50; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-78h] BYREF
  char *v52; // [rsp+98h] [rbp-70h]
  GUID v53; // [rsp+A0h] [rbp-68h] BYREF

  v15 = a1 - 208;
  *(_QWORD *)&v53.Data1 = a4;
  v18 = 0LL;
  v19 = 0LL;
  if ( a12 )
  {
    v32 = a9;
    if ( (int)(a9 - a13) < 0 )
    {
      v28 = a8;
      if ( !a14 && *a2 >= a8 )
      {
        v47 = *a2 - a8;
        *a2 = v47;
        if ( a8 >= a6 )
        {
          *a2 = a6 + v47;
        }
      }
      goto LABEL_24;
    }
    *a2 = *a3;
    v28 = a8;
    *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    *(_DWORD *)(a1 + 28) = *a2;
  }
  else
  {
    if ( *a2 >= a11 )
    {
      return 0LL;
    }
    v21 = *(_WORD *)(a1 + 36);
    if ( v21 != 2 && (int)(a9 - *(_DWORD *)(a1 + 32)) >= 0 )
    {
      *(_DWORD *)(a1 + 32) = a7;
      if ( v21 == 1 )
      {
        v33 = (*(_DWORD *)(a1 + 52))-- == 1;
        if ( v33 )
        {
          *a3 = *a2;
          v50 = *a2;
          *(_DWORD *)(a1 + 20) = *a2;
          *(_DWORD *)(a1 + 16) = v50;
          *(_DWORD *)(a1 + 24) = v50;
          *(_QWORD *)(a1 + 8) = 0LL;
          *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
          *(_DWORD *)(a1 + 28) = *a2;
          ChangeHystartState(a1, 2LL, *a2, (unsigned int)*a3);
        }
      }
      *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 44);
      *(_DWORD *)(a1 + 44) = -1;
      *(_WORD *)(a1 + 38) = 0;
    }
    v22 = *a2;
    v23 = *a3;
    if ( *a2 >= (unsigned int)*a3 )
    {
      v28 = a8;
    }
    else
    {
      v24 = a8;
      v25 = *(_DWORD *)(a1 + 48);
      if ( 8 * a6 < a8 )
      {
        v24 = 8 * a6;
      }
      if ( v22 + v24 / v25 >= a11 )
      {
        v27 = a11;
      }
      else
      {
        v26 = a8;
        if ( 8 * a6 < a8 )
        {
          v26 = 8 * a6;
        }
        v27 = v22 + v26 / v25;
      }
      if ( v27 >= v23 )
      {
        v27 = *a3;
        v28 = a8 + v22 - v23;
      }
      else
      {
        v28 = 0;
      }
      *a2 = v27;
      if ( v27 >= *a3 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v30 = (char *)TimerTable + 240 * LockArray_high;
          v52 = v30;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v30 + 3) )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v44 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v30 = v52;
            v45 = ((1000000 * HIDWORD(v44.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v44.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v44.LowPart)
                / PerformanceFrequency.QuadPart;
            v46 = *((_QWORD *)v52 + 2);
            *((_QWORD *)v52 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            if ( (__int64)(v46 - v45) > 0 )
            {
              v45 = v46;
            }
            *((_QWORD *)v30 + 2) = v45;
          }
          v31 = *((_QWORD *)v30 + 2);
        }
        else
        {
          v31 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        *(_QWORD *)a1 = v31 / 0x3E8;
        *(_DWORD *)(a1 + 28) = *a2;
      }
    }
    if ( v28 )
    {
      v34 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v35 = (char *)TimerTable + 240 * v34;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v35 + 3) )
        {
          *((_QWORD *)v35 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * v34);
          *((_QWORD *)v35 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v36 = *((_QWORD *)v35 + 2);
      }
      else
      {
        v36 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v18 = a11;
      v19 = v36 / 0x3E8 - *(_QWORD *)a1;
      v37 = v19 + a5 - *(_QWORD *)(a1 + 8);
      v38 = *(unsigned int **)&v53.Data1;
      if ( *(unsigned int *)(a1 + 20) + ((__int64)(v37 * ((__int64)(v37 * v37) >> 10) * (4 * a6 / 0xA)) >> 20) >= 0 )
      {
        v18 = *(unsigned int *)(a1 + 20) + ((__int64)(v37 * ((__int64)(v37 * v37) >> 10) * (4 * a6 / 0xA)) >> 20);
      }
      **(_DWORD **)&v53.Data1 += v28 >> (*(_DWORD *)(a1 + 28) < *(_DWORD *)(a1 + 16));
      v39 = *(_DWORD *)(a1 + 28);
      if ( *v38 >= v39 )
      {
        v48 = v39 + a6;
        v49 = a11;
        if ( v48 < a11 )
        {
          v49 = v48;
        }
        *(_DWORD *)(a1 + 28) = v49;
        *v38 = 0;
      }
      v40 = *(unsigned int *)(a1 + 28);
      if ( v40 <= v18 )
      {
        v41 = (unsigned int)*a2;
        v42 = (unsigned int)v41 + ((unsigned int)*a2 >> 1);
        v43 = v42;
        if ( v18 < v42 )
        {
          v42 = v18;
        }
        if ( v41 > v42 )
        {
          v43 = (unsigned int)*a2;
        }
        else if ( v18 < v43 )
        {
          v43 = v18;
        }
        LODWORD(v40) = v41 + (v43 - v41) * (unsigned __int64)a6 / v41;
      }
      v32 = a9;
      *a2 = v40;
      v15 = a1 - 208;
      if ( (unsigned int)v40 > a11 )
      {
        *a2 = a11;
      }
      goto LABEL_24;
    }
  }
  v32 = a9;
  v15 = a1 - 208;
LABEL_24:
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v15 + 804) < 0) && unk_1402339C2 < 0 )
  {
    v33 = *(_WORD *)(a1 + 36) == 1;
    *(_QWORD *)&v53.Data1 = v15;
    *(_QWORD *)v53.Data4 = 0LL;
    McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v32,
      &v53,
      v15,
      *a2,
      a10,
      v28,
      v32,
      a12,
      v19,
      v18,
      *(_DWORD *)(a1 + 28),
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 20),
      *(_DWORD *)(a1 + 24),
      a11,
      v33);
  }
  return 0LL;
}

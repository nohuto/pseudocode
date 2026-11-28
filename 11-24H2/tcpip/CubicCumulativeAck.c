/*
 * XREFs of CubicCumulativeAck @ 0x1400AF170
 * Callers:
 *     CcmClientCumulativeAck @ 0x1400AE5E0 (CcmClientCumulativeAck.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     ChangeHystartState @ 0x1400B5380 (ChangeHystartState.c)
 *     McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer @ 0x140105DF0 (McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall CubicCumulativeAck(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10,
        unsigned int a11,
        char a12,
        int a13,
        char a14)
{
  __int64 v15; // rcx
  __int64 v18; // r12
  unsigned __int64 v19; // r13
  __int16 v21; // cx
  unsigned int v22; // r15d
  unsigned int v23; // r9d
  unsigned int v24; // eax
  unsigned int v25; // r10d
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // r15d
  unsigned int LockArray_high; // ecx
  __int64 v30; // rbx
  char *v31; // r8
  unsigned __int64 v32; // rcx
  int v33; // edx
  char v34; // zf
  unsigned int v35; // ecx
  __int64 v36; // rbx
  char *v37; // r13
  unsigned __int64 v38; // r13
  unsigned __int64 v39; // r9
  unsigned int *v40; // rdx
  unsigned int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // r8
  LARGE_INTEGER v46; // rax
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-78h] BYREF
  char *v54; // [rsp+98h] [rbp-70h]
  _QWORD v55[2]; // [rsp+A0h] [rbp-68h] BYREF

  v15 = a1 - 208;
  v55[0] = a4;
  LOBYTE(v18) = 0;
  LOBYTE(v19) = 0;
  if ( a12 )
  {
    v33 = a9;
    if ( a9 - a13 < 0 )
    {
      LOBYTE(v28) = a8;
      if ( !a14 && *a2 >= a8 )
      {
        v49 = *a2 - a8;
        *a2 = v49;
        if ( a8 >= a6 )
          *a2 = a6 + v49;
      }
      goto LABEL_24;
    }
    *a2 = *a3;
    LOBYTE(v28) = a8;
    *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    *(_DWORD *)(a1 + 28) = *a2;
  }
  else
  {
    if ( *a2 >= a11 )
      return 0LL;
    v21 = *(_WORD *)(a1 + 36);
    if ( v21 != 2 && a9 - *(_DWORD *)(a1 + 32) >= 0 )
    {
      *(_DWORD *)(a1 + 32) = a7;
      if ( v21 == 1 )
      {
        v34 = (*(_DWORD *)(a1 + 52))-- == 1;
        if ( v34 )
        {
          *a3 = *a2;
          v52 = *a2;
          *(_DWORD *)(a1 + 20) = *a2;
          *(_DWORD *)(a1 + 16) = v52;
          *(_DWORD *)(a1 + 24) = v52;
          *(_QWORD *)(a1 + 8) = 0LL;
          *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
          *(_DWORD *)(a1 + 28) = *a2;
          ChangeHystartState(a1, 2LL, *a2, *a3);
        }
      }
      *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 44);
      *(_DWORD *)(a1 + 44) = -1;
      *(_WORD *)(a1 + 38) = 0;
    }
    v22 = *a2;
    v23 = *a3;
    if ( *a2 >= *a3 )
    {
      v28 = a8;
    }
    else
    {
      v24 = a8;
      v25 = *(_DWORD *)(a1 + 48);
      if ( 8 * a6 < a8 )
        v24 = 8 * a6;
      if ( v22 + v24 / v25 >= a11 )
      {
        v27 = a11;
      }
      else
      {
        v26 = a8;
        if ( 8 * a6 < a8 )
          v26 = 8 * a6;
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
          v30 = MEMORY[0xFFFFF78000000008];
          v31 = (char *)TimerTable + 240 * LockArray_high;
          v54 = v31;
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v31 + 3) )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v46 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v31 = v54;
            v47 = ((1000000 * HIDWORD(v46.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v46.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v46.LowPart)
                / PerformanceFrequency.QuadPart;
            v48 = *((_QWORD *)v54 + 2);
            *((_QWORD *)v54 + 3) = v30;
            if ( (__int64)(v48 - v47) > 0 )
              v47 = v48;
            *((_QWORD *)v31 + 2) = v47;
          }
          v32 = *((_QWORD *)v31 + 2);
        }
        else
        {
          v32 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        *(_QWORD *)a1 = v32 / 0x3E8;
        *(_DWORD *)(a1 + 28) = *a2;
      }
    }
    if ( v28 )
    {
      v35 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v36 = MEMORY[0xFFFFF78000000008];
        v37 = (char *)TimerTable + 240 * v35;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v37 + 3) )
        {
          *((_QWORD *)v37 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * v35);
          *((_QWORD *)v37 + 3) = v36;
        }
        v38 = *((_QWORD *)v37 + 2);
      }
      else
      {
        v38 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v18 = a11;
      v19 = v38 / 0x3E8 - *(_QWORD *)a1;
      v39 = v19 + a5 - *(_QWORD *)(a1 + 8);
      v40 = (unsigned int *)v55[0];
      if ( *(unsigned int *)(a1 + 20) + ((__int64)(v39 * ((__int64)(v39 * v39) >> 10) * (4 * a6 / 0xA)) >> 20) >= 0 )
        v18 = *(unsigned int *)(a1 + 20) + ((__int64)(v39 * ((__int64)(v39 * v39) >> 10) * (4 * a6 / 0xA)) >> 20);
      *(_DWORD *)v55[0] += v28 >> (*(_DWORD *)(a1 + 28) < *(_DWORD *)(a1 + 16));
      v41 = *(_DWORD *)(a1 + 28);
      if ( *v40 >= v41 )
      {
        v50 = v41 + a6;
        v51 = a11;
        if ( v50 < a11 )
          v51 = v50;
        *(_DWORD *)(a1 + 28) = v51;
        *v40 = 0;
      }
      v42 = *(unsigned int *)(a1 + 28);
      if ( v42 <= v18 )
      {
        v43 = *a2;
        v44 = (unsigned int)v43 + (*a2 >> 1);
        v45 = v44;
        if ( v18 < v44 )
          v44 = v18;
        if ( v43 > v44 )
        {
          v45 = *a2;
        }
        else if ( v18 < v45 )
        {
          v45 = v18;
        }
        LODWORD(v42) = v43 + (v45 - v43) * (unsigned __int64)a6 / v43;
      }
      v33 = a9;
      *a2 = v42;
      v15 = a1 - 208;
      if ( (unsigned int)v42 > a11 )
        *a2 = a11;
      goto LABEL_24;
    }
  }
  v33 = a9;
  v15 = a1 - 208;
LABEL_24:
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v15 + 804) < 0) && byte_1402339C2 < 0 )
  {
    v34 = *(_WORD *)(a1 + 36) == 1;
    v55[0] = v15;
    v55[1] = 0LL;
    McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v33,
      (unsigned int)v55,
      v15,
      *a2,
      a10,
      v28,
      v33,
      a12,
      v19,
      v18,
      *(_DWORD *)(a1 + 28),
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 20),
      *(_DWORD *)(a1 + 24),
      a11,
      v34);
  }
  return 0LL;
}

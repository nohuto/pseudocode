/*
 * XREFs of SPCallServerHandleQueryPolicy
 * Callers:
 *     sub_140977F60
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryTimeIncrement
 *     KeReleaseMutex
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memmove
 *     ntoskrnl_27
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall SPCallServerHandleQueryPolicy(__int64 a1, void *a2, unsigned int a3, __int64 a4)
{
  unsigned int v6; // edi
  unsigned int *v7; // rcx
  unsigned int *v8; // rax
  unsigned int i; // r8d
  __int64 v10; // r9
  unsigned int *v11; // rdx
  unsigned int v12; // ebx
  __int64 *v14; // r12
  __int64 v15; // r12
  unsigned int j; // r9d
  unsigned __int64 v17; // r8
  unsigned int *v18; // rdx
  _WORD *v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int *v21; // r13
  unsigned __int64 v22; // rdx
  unsigned int v23; // r15d
  WCHAR *Pool2; // rax
  WCHAR *v25; // rsi
  unsigned int *v26; // rcx
  unsigned int *v27; // rax
  unsigned int k; // r8d
  __int64 v29; // r10
  unsigned int *v30; // rdx
  unsigned int *v31; // rax
  bool v32; // cc
  unsigned int v33; // r10d
  unsigned int m; // r8d
  __int64 v35; // rax
  unsigned int *v36; // rdx
  unsigned int *v37; // rbx
  unsigned int v38; // ebx
  int v39; // r13d
  unsigned int v40; // r13d
  int v41; // eax
  int v42; // r9d
  unsigned int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // ecx
  int v46; // r10d
  int v47; // r8d
  unsigned int v48; // eax
  unsigned int v49; // ecx
  unsigned int v50; // eax
  unsigned int v51; // ebx
  __int64 v52; // r15
  ULONG TimeIncrement; // eax
  int v54; // r13d
  signed __int64 v55; // rbx
  int v56; // eax
  int v57; // ecx
  double v58; // xmm0_8
  int v59; // eax
  NTSTATUS v60; // r8d
  PVOID v61; // rax
  __int64 v62; // r8
  _DWORD *v63; // rdx
  int v64; // r10d
  unsigned int ii; // ecx
  unsigned int v66; // eax
  int v67; // r15d
  unsigned __int64 v68; // rdx
  unsigned int jj; // ecx
  unsigned int v70; // eax
  unsigned int v71; // edx
  int v72; // eax
  unsigned int v73; // ecx
  _DWORD *v74; // rdx
  int v75; // r10d
  unsigned int kk; // ecx
  unsigned int v77; // eax
  unsigned int v78; // edx
  int v79; // eax
  unsigned int v80; // ecx
  PVOID v81; // r10
  unsigned int *v82; // rdx
  unsigned int mm; // ecx
  unsigned int v84; // eax
  unsigned int v85; // edx
  unsigned int v86; // ecx
  int v87; // eax
  _DWORD *v88; // rdx
  unsigned int v89; // r10d
  unsigned int nn; // ecx
  unsigned int v91; // eax
  unsigned int v92; // edx
  int v93; // eax
  unsigned int v94; // ecx
  _DWORD *v95; // rdx
  unsigned int i1; // ecx
  unsigned int v97; // eax
  unsigned int v98; // eax
  unsigned int v99; // ecx
  unsigned int v100; // eax
  int v101; // eax
  int v102; // eax
  int v103; // r13d
  int v104; // eax
  __int64 n; // rdx
  unsigned int v106; // eax
  unsigned __int64 v107; // rax
  _DWORD NumberOfBytes[3]; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v109; // [rsp+54h] [rbp-3Dh] BYREF
  unsigned int v110; // [rsp+58h] [rbp-39h]
  unsigned int v111; // [rsp+5Ch] [rbp-35h] BYREF
  int v112; // [rsp+60h] [rbp-31h]
  int v113; // [rsp+64h] [rbp-2Dh] BYREF
  WCHAR *v114; // [rsp+68h] [rbp-29h]
  HANDLE KeyHandle; // [rsp+70h] [rbp-21h] BYREF
  PVOID P; // [rsp+78h] [rbp-19h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-11h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp-1h] BYREF
  UNICODE_STRING v119; // [rsp+98h] [rbp+7h] BYREF
  __int64 v120; // [rsp+A8h] [rbp+17h] BYREF
  int v121; // [rsp+B0h] [rbp+1Fh]

  v111 = a3;
  KeyHandle = a2;
  v113 = 0;
  v109 = 0;
  P = 0LL;
  Timeout.QuadPart = 0LL;
  v6 = 0;
  DestinationString = 0LL;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(unsigned int **)(a1 + 8);
  if ( !v7 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = v7;
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    v11 = v8 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v11 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v11 + v10);
    if ( (unsigned int *)((char *)v11 + v10) < v11 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v11 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = 0LL;
  if ( (_DWORD)v10 )
  {
    v14 = (__int64 *)(v8 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v15 = *v14;
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; ; ++j )
  {
    v17 = *v7;
    v18 = v7 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v18 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v18 + v17);
    if ( (unsigned int *)((char *)v18 + v17) < v18 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v18 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v17 )
  {
    return (unsigned int)-1073741762;
  }
  v19 = v7 + 1;
  if ( (v17 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  v20 = v17 >> 1;
  if ( *((_WORD *)v18 + (v17 >> 1) - 1) || !v18 )
  {
    return (unsigned int)-1073741762;
  }
  v21 = v18;
  if ( !v20 )
  {
    goto LABEL_241;
  }
  do
  {
    if ( !*v19 )
    {
      break;
    }
    ++v19;
    --v20;
  }
  while ( v20 );
  if ( v20 )
  {
    v22 = (v17 >> 1) - v20;
  }
  else
  {
LABEL_241:
    v22 = 0LL;
  }
  if ( !v20 || 2 * v22 + 2 != v17 || 2 * (unsigned int)((2 * v22) >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  v23 = 2 * ((2 * v22) >> 1) + 2;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v23, ' SLS');
  v25 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v21, v23);
  v26 = *(unsigned int **)(a1 + 8);
  if ( !v26 || *(_DWORD *)a1 <= 5u )
  {
    goto LABEL_161;
  }
  v27 = *(unsigned int **)(a1 + 8);
  for ( k = 0; ; ++k )
  {
    v29 = *v27;
    v30 = v27 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v30 < v27 )
    {
      goto LABEL_42;
    }
    v27 = (unsigned int *)((char *)v30 + v29);
    if ( (unsigned int *)((char *)v30 + v29) < v30 )
    {
      goto LABEL_42;
    }
  }
  if ( v30 < v27 )
  {
    goto LABEL_42;
  }
  v31 = 0LL;
  if ( (_DWORD)v29 )
  {
    v31 = v30;
  }
  if ( (_DWORD)v29 != 4 )
  {
    goto LABEL_196;
  }
  v32 = *(_DWORD *)a1 <= 6u;
  v33 = *v31;
  v110 = *v31;
  if ( v32 )
  {
    goto LABEL_161;
  }
  for ( m = 0; ; ++m )
  {
    v35 = *v26;
    v36 = v26 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v36 < v26 )
    {
      goto LABEL_42;
    }
    v26 = (unsigned int *)((char *)v36 + v35);
    v110 = v33;
    if ( (unsigned int *)((char *)v36 + v35) < v36 )
    {
      goto LABEL_42;
    }
  }
  if ( v36 < v26 )
  {
    goto LABEL_42;
  }
  v37 = 0LL;
  if ( (_DWORD)v35 )
  {
    v37 = v26 + 1;
  }
  if ( (_DWORD)v35 != 4 )
  {
    goto LABEL_196;
  }
  v38 = *v37;
  NumberOfBytes[0] = v38;
  RtlInitUnicodeString(&DestinationString, v25);
  if ( v38 )
  {
    v39 = 1;
    if ( v38 <= 0x100000 )
    {
      goto LABEL_65;
    }
  }
  else
  {
    v39 = 0;
  }
  NumberOfBytes[0] = v38;
  if ( (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, unsigned int *))qword_140FD9448 == ntoskrnl_27 )
  {
    v101 = ntoskrnl_27((__int64)&DestinationString, (__int64)&v113, 0LL, 0LL, &v109);
  }
  else
  {
    v101 = guard_dispatch_icall_no_overrides((__int64)&DestinationString, &v113, 0LL, 0LL, &v109);
  }
  v112 = v101;
  v42 = v101;
  if ( v101 == -1073741789 )
  {
    if ( v38 < v109 )
    {
      v40 = v38;
      if ( !v38 )
      {
        v42 = 0;
        v112 = 0;
        NumberOfBytes[0] = 0;
      }
      goto LABEL_71;
    }
  }
  else
  {
    if ( v101 < 0 )
    {
      v12 = v101;
      goto LABEL_43;
    }
    if ( v109 )
    {
      v12 = -2147418113;
      goto LABEL_43;
    }
    v39 = 0;
  }
  v42 = 0;
  NumberOfBytes[0] = v109;
  v112 = 0;
  if ( !v39 )
  {
    v40 = v109;
    goto LABEL_71;
  }
LABEL_65:
  v40 = NumberOfBytes[0];
  P = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], ' SLS');
  if ( !P )
  {
    v12 = -1073741801;
    goto LABEL_43;
  }
  if ( (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, unsigned int *))qword_140FD9448 == ntoskrnl_27 )
  {
    v41 = ntoskrnl_27((__int64)&DestinationString, (__int64)&v113, (__int64)P, NumberOfBytes[0], &v109);
  }
  else
  {
    v41 = guard_dispatch_icall_no_overrides((__int64)&DestinationString, &v113, P, NumberOfBytes[0], &v109);
  }
  v112 = v41;
  v42 = v41;
  if ( v41 != -1073741789 )
  {
    v12 = v41;
    if ( v41 < 0 )
    {
      goto LABEL_43;
    }
  }
  if ( NumberOfBytes[0] >= v109 )
  {
    v40 = v109;
    NumberOfBytes[0] = v109;
  }
LABEL_71:
  if ( v40 >= 0xFFFFFFFC )
  {
    goto LABEL_42;
  }
  if ( v40 + 4 >= 0xFFFFFFE4 )
  {
    goto LABEL_42;
  }
  if ( v40 + 40 < v40 + 32 )
  {
    goto LABEL_42;
  }
  if ( v40 + 48 < v40 + 40 )
  {
    goto LABEL_42;
  }
  if ( v40 + 48 >= 0xFFFFFFF8 )
  {
    goto LABEL_42;
  }
  v43 = (v40 + 63) & 0xFFFFFFF8;
  if ( v43 < v40 + 56 )
  {
    goto LABEL_42;
  }
  v44 = v43 + 8;
  if ( v43 + 8 < v43 )
  {
    goto LABEL_42;
  }
  v45 = v43 + 12;
  v46 = *((_DWORD *)KeyHandle + 8);
  v47 = *((_DWORD *)KeyHandle + 4);
  if ( v44 >= 0xFFFFFFFC )
  {
    goto LABEL_42;
  }
  v48 = v44 + 8;
  if ( v45 + 4 < v45 )
  {
    goto LABEL_42;
  }
  v49 = v47 + v48;
  if ( v47 + v48 < v48 )
  {
    goto LABEL_42;
  }
  v50 = v49 + 4;
  if ( v49 + 4 < v49 || v46 + v50 < v50 )
  {
    goto LABEL_42;
  }
  v51 = v40 + 48;
  v114 = v25;
  v52 = v15;
  if ( v111 >= v46 + v50 && v42 >= 0 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v119 = 0LL;
    NumberOfBytes[1] = 0;
    v54 = 1;
    NumberOfBytes[2] = 0;
    v111 = 0;
    v55 = (signed __int64)(SharedUserData.TickCountQuad * TimeIncrement) / 10000;
    KeyHandle = (HANDLE)v55;
    RtlInitUnicodeString(&v119, L"Security-SPP-GenuineLocalStatus");
    if ( (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, unsigned int *))qword_140FD9448 == ntoskrnl_27 )
    {
      v56 = ntoskrnl_27((__int64)&v119, (__int64)&NumberOfBytes[1], (__int64)&NumberOfBytes[2], 4LL, &v111);
    }
    else
    {
      v56 = guard_dispatch_icall_no_overrides((__int64)&v119, &NumberOfBytes[1], &NumberOfBytes[2], 4LL, &v111);
    }
    if ( v56 == -1073741772 || v56 >= 0 && (NumberOfBytes[1] != 4 || !NumberOfBytes[2]) )
    {
      v54 = 0;
    }
    if ( g_ulOldGenuineStateForWnf != v54 )
    {
      g_qwSystemInitTime = v55;
      g_ulOldGenuineStateForWnf = v54;
    }
    v57 = v55 - g_qwSystemInitTime;
    if ( v55 - g_qwSystemInitTime < 0 )
    {
      v107 = v57 & 1 | ((unsigned __int64)(v55 - g_qwSystemInitTime) >> 1);
      v58 = (double)(int)v107 + (double)(int)v107;
    }
    else
    {
      v58 = (double)v57;
    }
    v59 = 0;
    if ( !v54 && !g_bWNFEventFired )
    {
      LOBYTE(v59) = v58 >= 9000000.0;
      if ( v59 )
      {
        g_bWNFEventFired = 1;
        ZwUpdateWnfStateData(&WNF_OLIC_OS_LICENSE_NON_GENUINE, 0LL, 0, 0LL, 0LL, 0, 0);
      }
    }
    v51 = NumberOfBytes[0] + 48;
    v25 = v114;
    if ( (char *)KeyHandle - g_qwSystemInitTime < (char *)0xA4CBFB
      || (v60 = KeWaitForSingleObject(&Mutex, UserRequest, 1, 0, &Timeout), v51 = NumberOfBytes[0] + 48, v60 < 0)
      || v60 == STATUS_USER_APC
      || v60 == STATUS_TIMEOUT )
    {
LABEL_126:
      v40 = NumberOfBytes[0];
      goto LABEL_103;
    }
    if ( g_ulOldGenuineState != v54 )
    {
      if ( v54 )
      {
        KeResetEvent(&stru_140EF0FA0);
      }
      else
      {
        qword_140FD9118 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
      }
    }
    g_ulOldGenuineState = v54;
    if ( v54 || !dword_140FD9184 || (char *)KeyHandle - qword_140FD9118 < (char *)0xADF4FC )
    {
      KeReleaseMutex(&Mutex, 0);
      v40 = NumberOfBytes[0];
      v25 = v114;
      v51 = NumberOfBytes[0] + 48;
      goto LABEL_103;
    }
    KeSetEvent(&stru_140EF0FA0, 1, 0);
    NumberOfBytes[1] = 0;
    NumberOfBytes[2] = 4;
    v111 = 0;
    KeyHandle = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &stru_140FD9860) >= 0 )
    {
      v103 = 3;
      NumberOfBytes[1] = 3;
    }
    else
    {
      if ( (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, unsigned int *))qword_140FD9448 == ntoskrnl_27 )
      {
        v102 = ntoskrnl_27((__int64)aBd, (__int64)&NumberOfBytes[2], (__int64)&NumberOfBytes[1], 4LL, &v111);
      }
      else
      {
        v102 = guard_dispatch_icall_no_overrides((__int64)aBd, &NumberOfBytes[2], &NumberOfBytes[1], 4LL, &v111);
      }
      if ( v102 < 0 )
      {
LABEL_235:
        v103 = 1;
        NumberOfBytes[1] = 1;
LABEL_221:
        if ( KeyHandle )
        {
          ZwClose(KeyHandle);
        }
        NumberOfBytes[2] = 0;
        v120 = 0LL;
        v121 = 0;
        NumberOfBytes[1] = 0;
        if ( (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, unsigned int *))qword_140FD9448 == ntoskrnl_27 )
        {
          v104 = ntoskrnl_27((__int64)aLn, (__int64)&NumberOfBytes[2], (__int64)&v120, 12LL, &NumberOfBytes[1]);
        }
        else
        {
          v104 = guard_dispatch_icall_no_overrides((__int64)aLn, &NumberOfBytes[2], &v120, 12LL, &NumberOfBytes[1]);
        }
        v52 = v15;
        v51 = NumberOfBytes[0] + 48;
        v25 = v114;
        if ( v104 >= 0 && NumberOfBytes[2] == 3 && NumberOfBytes[1] == 12 )
        {
          for ( n = 0LL; (unsigned int)n < 3; n = (unsigned int)(n + 1) )
          {
            v106 = *((_DWORD *)&v120 + n);
            if ( (v106 & 0xF) == v103 )
            {
              goto LABEL_233;
            }
          }
        }
        v106 = dword_140FD9058 & 0xFFFF0000 | 0x3211;
LABEL_233:
        dword_140FD9058 = v106;
        if ( v110 )
        {
          v6 = v106;
        }
        else
        {
          KeReleaseMutex(&Mutex, 0);
        }
        goto LABEL_126;
      }
      v103 = NumberOfBytes[1];
    }
    if ( NumberOfBytes[2] == 4 && (unsigned int)(v103 - 1) <= 2 )
    {
      goto LABEL_221;
    }
    goto LABEL_235;
  }
LABEL_103:
  *(_DWORD *)(a4 + 4) = v51;
  if ( !v51 )
  {
    v12 = -1073741762;
    goto LABEL_43;
  }
  v61 = ExAllocatePool2(POOL_FLAG_PAGED, v51, ' SLS');
  if ( !v61 )
  {
    v12 = -1073741801;
    goto LABEL_43;
  }
  *(_QWORD *)(a4 + 8) = v61;
  *(_DWORD *)a4 = 0;
  v62 = v52;
  v63 = *(_DWORD **)(a4 + 8);
  v64 = v112 | 0x10000000;
  if ( v63 )
  {
    for ( ii = 0; ; ++ii )
    {
      v62 = v52;
      if ( ii >= *(_DWORD *)a4 )
      {
        break;
      }
      v66 = *v63 + 4;
      if ( v66 < 4 || (_DWORD *)((char *)v63 + v66) < v63 )
      {
        goto LABEL_42;
      }
      v63 = (_DWORD *)((char *)v63 + v66);
    }
    if ( v63 + 1 < v63 )
    {
      goto LABEL_42;
    }
    if ( (unsigned __int64)(v63 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      goto LABEL_196;
    }
    *v63 = 4;
    v63[1] = v64;
  }
  else
  {
    v98 = *(_DWORD *)(a4 + 4);
    if ( v98 + 8 < v98 )
    {
      *(_DWORD *)(a4 + 4) = -1;
      goto LABEL_42;
    }
    *(_DWORD *)(a4 + 4) = v98 + 8;
  }
  ++*(_DWORD *)a4;
  v67 = -1;
  v68 = *(_QWORD *)(a4 + 8);
  if ( v68 )
  {
    for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
    {
      v70 = *(_DWORD *)v68 + 4;
      if ( v70 < 4 || v68 + v70 < v68 )
      {
        goto LABEL_42;
      }
      v68 += v70;
    }
    if ( v68 + 4 < v68 )
    {
      goto LABEL_42;
    }
    if ( v68 + 12 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      goto LABEL_196;
    }
    *(_DWORD *)v68 = 8;
    *(_QWORD *)(v68 + 4) = v62;
  }
  else
  {
    v71 = *(_DWORD *)(a4 + 4);
    v72 = -1;
    v73 = v71 + 12;
    if ( v71 + 12 >= v71 )
    {
      v72 = v71 + 12;
    }
    v12 = v73 < v71 ? 0xC0000095 : 0;
    *(_DWORD *)(a4 + 4) = v72;
    if ( v73 < v71 )
    {
      goto LABEL_43;
    }
  }
  ++*(_DWORD *)a4;
  v74 = *(_DWORD **)(a4 + 8);
  v75 = v113;
  if ( v74 )
  {
    for ( kk = 0; kk < *(_DWORD *)a4; ++kk )
    {
      v77 = *v74 + 4;
      if ( v77 < 4 || (_DWORD *)((char *)v74 + v77) < v74 )
      {
        goto LABEL_42;
      }
      v74 = (_DWORD *)((char *)v74 + v77);
    }
    if ( v74 + 1 < v74 )
    {
      goto LABEL_42;
    }
    if ( (unsigned __int64)(v74 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      goto LABEL_196;
    }
    *v74 = 4;
    v74[1] = v75;
  }
  else
  {
    v78 = *(_DWORD *)(a4 + 4);
    v79 = -1;
    v80 = v78 + 8;
    if ( v78 + 8 >= v78 )
    {
      v79 = v78 + 8;
    }
    v12 = v80 < v78 ? 0xC0000095 : 0;
    *(_DWORD *)(a4 + 4) = v79;
    if ( v80 < v78 )
    {
      goto LABEL_43;
    }
  }
  ++*(_DWORD *)a4;
  v81 = P;
  if ( P )
  {
    if ( v40 )
    {
      goto LABEL_149;
    }
  }
  else if ( !v40 )
  {
LABEL_149:
    v82 = *(unsigned int **)(a4 + 8);
    if ( v82 )
    {
      for ( mm = 0; mm < *(_DWORD *)a4; ++mm )
      {
        v84 = *v82 + 4;
        if ( v84 < 4 || (unsigned int *)((char *)v82 + v84) < v82 )
        {
          goto LABEL_42;
        }
        v82 = (unsigned int *)((char *)v82 + v84);
      }
      if ( v82 + 1 < v82 )
      {
        goto LABEL_42;
      }
      if ( (unsigned __int64)v82 + v40 + 4 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        goto LABEL_196;
      }
      *v82 = v40;
      if ( v81 )
      {
        memmove(v82 + 1, v81, v40);
      }
    }
    else
    {
      v85 = *(_DWORD *)(a4 + 4);
      v86 = v85 + v40 + 4;
      v87 = -1;
      if ( v86 >= v85 )
      {
        v87 = v85 + v40 + 4;
      }
      v12 = v86 < v85 ? 0xC0000095 : 0;
      *(_DWORD *)(a4 + 4) = v87;
      if ( v86 < v85 )
      {
        goto LABEL_43;
      }
    }
    ++*(_DWORD *)a4;
    v88 = *(_DWORD **)(a4 + 8);
    v89 = v109;
    if ( v88 )
    {
      for ( nn = 0; nn < *(_DWORD *)a4; ++nn )
      {
        v91 = *v88 + 4;
        if ( v91 < 4 || (_DWORD *)((char *)v88 + v91) < v88 )
        {
          goto LABEL_42;
        }
        v88 = (_DWORD *)((char *)v88 + v91);
      }
      if ( v88 + 1 < v88 )
      {
        goto LABEL_42;
      }
      if ( (unsigned __int64)(v88 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        goto LABEL_196;
      }
      *v88 = 4;
      v88[1] = v89;
    }
    else
    {
      v92 = *(_DWORD *)(a4 + 4);
      v93 = -1;
      v94 = v92 + 8;
      if ( v92 + 8 >= v92 )
      {
        v93 = v92 + 8;
      }
      v12 = v94 < v92 ? 0xC0000095 : 0;
      *(_DWORD *)(a4 + 4) = v93;
      if ( v94 < v92 )
      {
        goto LABEL_43;
      }
    }
    ++*(_DWORD *)a4;
    v95 = *(_DWORD **)(a4 + 8);
    if ( !v95 )
    {
      v99 = *(_DWORD *)(a4 + 4);
      v100 = v99 + 8;
      if ( v99 + 8 >= v99 )
      {
        v67 = v99 + 8;
      }
      v12 = v100 < v99 ? 0xC0000095 : 0;
      *(_DWORD *)(a4 + 4) = v67;
      if ( v100 < v99 )
      {
        goto LABEL_43;
      }
      goto LABEL_189;
    }
    for ( i1 = 0; i1 < *(_DWORD *)a4; ++i1 )
    {
      v97 = *v95 + 4;
      if ( v97 < 4 || (_DWORD *)((char *)v95 + v97) < v95 )
      {
        goto LABEL_42;
      }
      v95 = (_DWORD *)((char *)v95 + v97);
    }
    if ( v95 + 1 >= v95 )
    {
      if ( (unsigned __int64)(v95 + 2) <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        *v95 = 4;
        v95[1] = v6;
LABEL_189:
        ++*(_DWORD *)a4;
        v12 = 0;
        goto LABEL_43;
      }
LABEL_196:
      v12 = -1073741789;
      goto LABEL_43;
    }
LABEL_42:
    v12 = -1073741675;
    goto LABEL_43;
  }
LABEL_161:
  v12 = -1073741811;
LABEL_43:
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v12;
}

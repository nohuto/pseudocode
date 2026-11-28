/*
 * XREFs of RLedbatDataReceive @ 0x14009ED40
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     RLedbatUpdateDelaySample @ 0x14009F320 (RLedbatUpdateDelaySample.c)
 *     RLedbatEtwEvent @ 0x14009F470 (RLedbatEtwEvent.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x14009F560 (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall RLedbatDataReceive(
        unsigned int *a1,
        int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int LockArray_high; // ecx
  __int64 v11; // rbx
  char *v12; // rbp
  unsigned __int64 v13; // rbx
  unsigned int v14; // r11d
  unsigned int v15; // esi
  unsigned __int64 v16; // rbx
  unsigned int v17; // r12d
  unsigned int v18; // ecx
  unsigned int v19; // edx
  __int64 v20; // r9
  unsigned int v21; // r10d
  unsigned int v22; // ecx
  unsigned int v23; // esi
  unsigned int v24; // edx
  __int64 *v25; // r15
  unsigned int *v26; // rax
  unsigned int v27; // edx
  unsigned int v28; // r9d
  __int64 v29; // r8
  __int64 v30; // r10
  int v31; // r15d
  __int64 v32; // r9
  unsigned int v33; // r15d
  unsigned int v34; // edx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 result; // rax
  unsigned int v38; // r11d
  unsigned int v39; // eax
  unsigned int v40; // esi
  __int64 v41; // r9
  unsigned int v42; // eax
  unsigned int v43; // ebx
  int v44; // r10d
  __int64 v45; // rdx
  unsigned int v46; // ecx
  unsigned int v47; // eax
  unsigned int v48; // r10d
  unsigned int v49; // eax
  unsigned int v50; // edx
  unsigned int v51; // ecx
  unsigned int v52; // r9d
  unsigned int v53; // [rsp+28h] [rbp-C0h]
  unsigned int v54; // [rsp+30h] [rbp-B8h]
  unsigned int v55; // [rsp+38h] [rbp-B0h]
  char v56; // [rsp+38h] [rbp-B0h]
  unsigned int v57; // [rsp+40h] [rbp-A8h]
  unsigned int v58; // [rsp+48h] [rbp-A0h]
  unsigned int v59; // [rsp+48h] [rbp-A0h]
  unsigned int v60; // [rsp+50h] [rbp-98h]
  char v61; // [rsp+50h] [rbp-98h]
  unsigned int v62; // [rsp+58h] [rbp-90h]
  unsigned int v63; // [rsp+60h] [rbp-88h]
  char v64; // [rsp+68h] [rbp-80h]
  unsigned int v65; // [rsp+70h] [rbp-78h]
  int Src; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v67[2]; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v68[2]; // [rsp+98h] [rbp-50h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v11 = MEMORY[0xFFFFF78000000008];
    v12 = (char *)TimerTable + 240 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v12 + 3) )
    {
      *((_QWORD *)v12 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
      *((_QWORD *)v12 + 3) = v11;
    }
    v13 = *((_QWORD *)v12 + 2);
  }
  else
  {
    v13 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v14 = a5 + a1[23];
  v15 = a1[14];
  a1[23] = v14;
  v16 = v13 / 0x3E8;
  v17 = v16 - a3;
  if ( (unsigned int)v16 - v15 >= 0xEA60 )
  {
    v18 = a1[21];
    v19 = a1[27];
    v20 = *((_QWORD *)a1 + 15);
    a1[24] = v19;
    v21 = v18 + v16 + 2 * v18;
    a1[27] = 2 * a6;
    a1[29] = v21;
    if ( dword_140229424 )
    {
      if ( (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) && (byte_1402339C3 & 4) != 0 )
      {
        v65 = a1[15];
        v61 = a1[26];
        v59 = a1[25];
        v56 = a1[28];
        v67[1] = 0LL;
        v67[0] = v20;
        McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RLEDBAT_STATE,
          (unsigned int)v67,
          v20,
          3,
          v19,
          2 * a6,
          v56,
          v14,
          v59,
          v61,
          v15,
          v21,
          v18,
          v65);
      }
    }
  }
  v22 = a1[3];
  v23 = v16 - a3;
  v24 = a1[2];
  Src = v16 - a3;
  if ( v22 == v24 )
  {
    v25 = (__int64 *)(a1 + 4);
    memmove((void *)(*((_QWORD *)a1 + 2) + (v24 & (a1[1] - 1)) * *a1), &Src, *a1);
    ++a1[2];
    a1[14] = v16;
  }
  else if ( (unsigned int)v16 - a1[14] >= 0xEA60 )
  {
    a1[14] = v16;
    v52 = a1[1];
    if ( v24 - v22 == v52 )
      a1[3] = v22 + 1;
    v25 = (__int64 *)(a1 + 4);
    memmove((void *)(*((_QWORD *)a1 + 2) + (v24 & (v52 - 1)) * *a1), &Src, *a1);
    ++a1[2];
  }
  else
  {
    v25 = (__int64 *)(a1 + 4);
    v26 = (unsigned int *)(*((_QWORD *)a1 + 2) + *a1 * ((v24 - 1) & (a1[1] - 1)));
    if ( v17 < *v26 )
      *v26 = v17;
  }
  v27 = 0;
  v28 = a1[3];
  v29 = a1[2] - v28;
  if ( (_DWORD)v29 )
  {
    v30 = *v25;
    do
    {
      v31 = a1[1] - 1;
      if ( v23 >= *(_DWORD *)(*a1 * (v31 & (v28 + v27)) + v30) )
        v23 = *(_DWORD *)(*a1 * (v31 & (v28 + v27)) + v30);
      ++v27;
    }
    while ( v27 < (unsigned int)v29 );
  }
  v32 = *((_QWORD *)a1 + 15);
  v33 = 1;
  if ( !v23 )
    v23 = 1;
  a1[15] = v23;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v32 + 804) < 0) && (byte_1402339C3 & 4) != 0 )
  {
    v64 = a1[21];
    v63 = a1[29];
    v62 = a1[14];
    v60 = a1[26];
    v58 = a1[25];
    v57 = a1[23];
    v55 = a1[28];
    v54 = a1[27];
    v53 = a1[24];
    v68[1] = 0LL;
    v68[0] = v32;
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RLEDBAT_STATE,
      (unsigned int)v68,
      v32,
      6,
      v53,
      v54,
      v55,
      v57,
      v58,
      v60,
      v62,
      v63,
      v64,
      v23);
  }
  RLedbatUpdateDelaySample(a1, v17, v29, v32);
  v34 = a1[21];
  v35 = a1[15];
  v36 = v34 - (unsigned int)v35;
  if ( (int)(v16 - a1[29]) >= 0 )
  {
    if ( (int)(a5 + a2 - a1[25]) >= 0 || (int)(a4 - a1[26]) <= 0 )
    {
      v38 = a1[27];
      v39 = a1[24];
      if ( v38 >= v39 )
      {
        v46 = a1[22];
        if ( (unsigned int)v36 >= v46 )
        {
          v48 = v38 >> 1;
          v35 = 2 * a6;
          if ( 2 * a6 <= v38 >> 1 )
            v35 = v48;
          v41 = v38 * ((_DWORD)v36 - v46);
          v49 = (unsigned int)v41 / v46;
          v50 = (unsigned int)v41 / v46;
          if ( v38 < (unsigned int)v41 / v46 )
            v50 = a1[27];
          if ( (unsigned int)v35 <= v38 - v50 )
          {
            if ( v38 < v49 )
              v49 = a1[27];
            v48 = v38 - v49;
          }
          else if ( 2 * a6 > v48 )
          {
            v48 = 2 * a6;
          }
          a1[24] = v48;
        }
        else
        {
          v47 = ((unsigned int)v35 + 2 * v46 - 1) / (unsigned int)v35;
          v41 = v47;
          if ( v47 >= 0x10 )
          {
            v41 = 16LL;
          }
          else if ( !v47 )
          {
            v41 = 1LL;
          }
          v48 = v38 + a6 / (unsigned int)v41;
        }
        v45 = 1LL;
        a1[27] = v48;
        a1[29] = v16 + a1[21];
      }
      else
      {
        if ( v39 == -1 && (unsigned int)v36 >= (3 * a1[22]) >> 2 )
        {
          a1[24] = v38;
          a1[29] = v34 + v16 + 2 * v34;
          a1[27] = 2 * a6;
          RLedbatEtwEvent(a1, 2LL, v35, v36);
          goto LABEL_26;
        }
        v40 = a1[22];
        v41 = 16LL;
        v42 = ((unsigned int)v35 + 2 * v40 - 1) / (unsigned int)v35;
        if ( v42 >= 0x10 )
        {
          v43 = 16;
        }
        else if ( v42 )
        {
          v38 = a1[27];
          v43 = ((unsigned int)v35 + 2 * v40 - 1) / (unsigned int)v35;
        }
        else
        {
          v43 = 1;
        }
        v44 = 8 * a6;
        if ( 8 * a6 >= a5 / v43 )
        {
          if ( v42 < 0x10 )
          {
            if ( v42 )
              v33 = ((unsigned int)v35 + 2 * v40 - 1) / (unsigned int)v35;
          }
          else
          {
            v33 = 16;
          }
          v44 = a5 / v33;
        }
        v45 = 0LL;
        a1[27] = v38 + v44;
      }
      RLedbatEtwEvent(a1, v45, v35, v41);
      goto LABEL_26;
    }
    v51 = a1[27] >> 1;
    if ( v51 <= 2 * a6 )
      v51 = 2 * a6;
    a1[27] = v51;
    a1[24] = v51;
    a1[29] = v34 + v16;
    RLedbatEtwEvent(a1, 4LL, v35, v36);
  }
LABEL_26:
  result = a5 + a2 - a1[25];
  if ( (int)result > 0 )
  {
    result = a2 + a5;
    a1[26] = a4;
    a1[25] = result;
  }
  return result;
}

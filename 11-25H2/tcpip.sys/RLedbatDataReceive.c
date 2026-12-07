/*
 * XREFs of RLedbatDataReceive
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 *     memmove
 *     RLedbatEtwEvent
 *     RLedbatUpdateDelaySample
 *     TcpConvertPerformanceCounterToMicroseconds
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
  char *v11; // rbp
  unsigned __int64 v12; // rbx
  unsigned int v13; // esi
  unsigned __int64 v14; // rbx
  unsigned int v15; // r12d
  unsigned int v16; // ecx
  __int64 v17; // r9
  unsigned int v18; // ecx
  unsigned int v19; // esi
  unsigned int v20; // edx
  __int64 *v21; // r15
  unsigned int *v22; // rax
  unsigned int v23; // edx
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  __int64 v26; // r10
  int v27; // r15d
  __int64 v28; // r9
  unsigned int v29; // r15d
  unsigned int v30; // edx
  unsigned int v31; // r8d
  unsigned int v32; // r9d
  __int64 result; // rax
  unsigned int v34; // r11d
  unsigned int v35; // eax
  unsigned int v36; // esi
  unsigned int v37; // eax
  unsigned int v38; // ebx
  int v39; // r10d
  __int64 v40; // rdx
  unsigned int v41; // ecx
  unsigned int v42; // eax
  unsigned int v43; // r9d
  unsigned int v44; // r10d
  unsigned int v45; // r8d
  unsigned int v46; // eax
  unsigned int v47; // edx
  unsigned int v48; // ecx
  unsigned int v49; // r9d
  int Src; // [rsp+80h] [rbp-68h] BYREF
  GUID v51; // [rsp+88h] [rbp-60h] BYREF
  GUID v52; // [rsp+98h] [rbp-50h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v11 = (char *)TimerTable + 240 * LockArray_high;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v11 + 3) )
    {
      *((_QWORD *)v11 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
      *((_QWORD *)v11 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v12 = *((_QWORD *)v11 + 2);
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v13 = a1[14];
  a1[23] += a5;
  v14 = v12 / 0x3E8;
  v15 = v14 - a3;
  if ( (unsigned int)v14 - v13 >= 0xEA60 )
  {
    v16 = a1[21];
    v17 = *((_QWORD *)a1 + 15);
    a1[24] = a1[27];
    a1[27] = 2 * a6;
    a1[29] = v16 + v14 + 2 * v16;
    if ( dword_140229424 )
    {
      if ( (!TcpipTraceFiltersExist || *(char *)(v17 + 804) < 0) && (unk_1402338A3 & 4) != 0 )
      {
        *(_QWORD *)v51.Data4 = 0LL;
        *(_QWORD *)&v51.Data1 = v17;
        McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RLEDBAT_STATE, &v51);
      }
    }
  }
  v18 = a1[3];
  v19 = v14 - a3;
  v20 = a1[2];
  Src = v14 - a3;
  if ( v18 == v20 )
  {
    v21 = (__int64 *)(a1 + 4);
    memmove((void *)(*((_QWORD *)a1 + 2) + (v20 & (a1[1] - 1)) * *a1), &Src, *a1);
    ++a1[2];
    a1[14] = v14;
  }
  else if ( (unsigned int)v14 - a1[14] >= 0xEA60 )
  {
    a1[14] = v14;
    v49 = a1[1];
    if ( v20 - v18 == v49 )
    {
      a1[3] = v18 + 1;
    }
    v21 = (__int64 *)(a1 + 4);
    memmove((void *)(*((_QWORD *)a1 + 2) + (v20 & (v49 - 1)) * *a1), &Src, *a1);
    ++a1[2];
  }
  else
  {
    v21 = (__int64 *)(a1 + 4);
    v22 = (unsigned int *)(*((_QWORD *)a1 + 2) + *a1 * ((v20 - 1) & (a1[1] - 1)));
    if ( v15 < *v22 )
    {
      *v22 = v15;
    }
  }
  v23 = 0;
  v24 = a1[3];
  v25 = a1[2] - v24;
  if ( v25 )
  {
    v26 = *v21;
    do
    {
      v27 = a1[1] - 1;
      if ( v19 >= *(_DWORD *)(*a1 * (v27 & (v24 + v23)) + v26) )
      {
        v19 = *(_DWORD *)(*a1 * (v27 & (v24 + v23)) + v26);
      }
      ++v23;
    }
    while ( v23 < v25 );
  }
  v28 = *((_QWORD *)a1 + 15);
  v29 = 1;
  if ( !v19 )
  {
    v19 = 1;
  }
  a1[15] = v19;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v28 + 804) < 0) && (unk_1402338A3 & 4) != 0 )
  {
    *(_QWORD *)v52.Data4 = 0LL;
    *(_QWORD *)&v52.Data1 = v28;
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RLEDBAT_STATE, &v52);
  }
  RLedbatUpdateDelaySample((__int64)a1, v15);
  v30 = a1[21];
  v31 = a1[15];
  v32 = v30 - v31;
  if ( (int)(v14 - a1[29]) >= 0 )
  {
    if ( (int)(a5 + a2 - a1[25]) >= 0 || (int)(a4 - a1[26]) <= 0 )
    {
      v34 = a1[27];
      v35 = a1[24];
      if ( v34 >= v35 )
      {
        v41 = a1[22];
        if ( v32 >= v41 )
        {
          v44 = v34 >> 1;
          v45 = 2 * a6;
          if ( 2 * a6 <= v34 >> 1 )
          {
            v45 = v34 >> 1;
          }
          v46 = v34 * (v32 - v41) / v41;
          v47 = v46;
          if ( v34 < v46 )
          {
            v47 = a1[27];
          }
          if ( v45 <= v34 - v47 )
          {
            if ( v34 < v46 )
            {
              v46 = a1[27];
            }
            v44 = v34 - v46;
          }
          else if ( 2 * a6 > v44 )
          {
            v44 = 2 * a6;
          }
          a1[24] = v44;
        }
        else
        {
          v42 = (v31 + 2 * v41 - 1) / v31;
          v43 = v42;
          if ( v42 >= 0x10 )
          {
            v43 = 16;
          }
          else if ( !v42 )
          {
            v43 = 1;
          }
          v44 = v34 + a6 / v43;
        }
        v40 = 1LL;
        a1[27] = v44;
        a1[29] = v14 + a1[21];
      }
      else
      {
        if ( v35 == -1 && v32 >= (3 * a1[22]) >> 2 )
        {
          a1[24] = v34;
          a1[29] = v30 + v14 + 2 * v30;
          a1[27] = 2 * a6;
          RLedbatEtwEvent((__int64)a1, 2LL);
          goto LABEL_26;
        }
        v36 = a1[22];
        v37 = (v31 + 2 * v36 - 1) / v31;
        if ( v37 >= 0x10 )
        {
          v38 = 16;
        }
        else if ( v37 )
        {
          v34 = a1[27];
          v38 = (v31 + 2 * v36 - 1) / v31;
        }
        else
        {
          v38 = 1;
        }
        v39 = 8 * a6;
        if ( 8 * a6 >= a5 / v38 )
        {
          if ( v37 < 0x10 )
          {
            if ( v37 )
            {
              v29 = (v31 + 2 * v36 - 1) / v31;
            }
          }
          else
          {
            v29 = 16;
          }
          v39 = a5 / v29;
        }
        v40 = 0LL;
        a1[27] = v34 + v39;
      }
      RLedbatEtwEvent((__int64)a1, v40);
      goto LABEL_26;
    }
    v48 = a1[27] >> 1;
    if ( v48 <= 2 * a6 )
    {
      v48 = 2 * a6;
    }
    a1[27] = v48;
    a1[24] = v48;
    a1[29] = v30 + v14;
    RLedbatEtwEvent((__int64)a1, 4LL);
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

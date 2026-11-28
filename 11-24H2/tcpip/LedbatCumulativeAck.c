/*
 * XREFs of LedbatCumulativeAck @ 0x1400AF7D0
 * Callers:
 *     CcmClientCumulativeAck @ 0x1400AE5E0 (CcmClientCumulativeAck.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1400AD4E0 (LedbatEtwEvent.c)
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer @ 0x1400AE09C (McTemplateK0pqqqqhhqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall LedbatCumulativeAck(
        __int16 *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        char a8,
        int a9,
        char a10)
{
  unsigned int v10; // esi
  unsigned int v15; // ebp
  __int64 v16; // rax
  unsigned __int64 v17; // r13
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // r10d
  int v27; // eax
  signed int v28; // r9d
  unsigned int v29; // ecx
  signed int v30; // r8d
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rcx
  int v35; // r8d
  int v36; // ecx
  int v37; // eax
  __int16 v38; // cx
  __int16 v39; // ax
  __int16 v40; // cx
  int v41; // ecx
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned __int64 v44; // r8
  unsigned int v45; // eax
  unsigned int v46; // r12d
  unsigned int v47; // r8d
  __int64 v48; // r8
  int v49; // eax
  int v50; // eax
  GUID v51; // [rsp+60h] [rbp-58h] BYREF

  v10 = a7;
  v15 = 2;
  v16 = *((int *)a1 + 4);
  v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 12) )
  {
    if ( v17 < *((_QWORD *)a1 + 3) + v16 )
      goto LABEL_19;
    v44 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 12) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2, v44);
  }
  else if ( (_DWORD)v16 && *a2 <= 2 * a4 )
  {
    *((_DWORD *)a1 + 4) = 0;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  if ( a8 )
  {
    if ( a6 - a9 >= 0 )
    {
      v43 = *a3;
    }
    else
    {
      if ( a10 )
        goto LABEL_19;
      if ( *a2 < a5 )
        goto LABEL_19;
      v42 = *a2 - a5;
      *a2 = v42;
      if ( a5 < a4 )
        goto LABEL_19;
      v43 = a4 + v42;
    }
    *a2 = v43;
    goto LABEL_19;
  }
  v18 = *a2;
  v19 = *a3;
  if ( *a2 >= *a3 )
  {
    v24 = *((int *)a1 + 4);
    v25 = *((_QWORD *)a1 + 3);
    if ( (_DWORD)v24 )
    {
      if ( v17 >= v25 + v24 )
      {
        if ( v18 != v19 && v18 >= 4 * a4 || (int)v24 >= 0x100000 )
        {
          v50 = a1[2];
          *((_BYTE *)a1 + 12) = 1;
          *((_DWORD *)a1 + 4) = 2 * v50;
          *((_QWORD *)a1 + 3) = v17;
          *a3 = *a2;
          *a2 = 2 * a4;
          LedbatEtwEvent(a1, 1, v17);
          goto LABEL_19;
        }
        *((_DWORD *)a1 + 4) = v24 + a1[2];
      }
    }
    else
    {
      if ( v25 )
      {
        v49 = 5 * (v17 - v25);
      }
      else
      {
        v49 = a1[2];
        *((_QWORD *)a1 + 3) = v17;
      }
      *((_DWORD *)a1 + 4) = 2 * v49;
      LedbatEtwEvent(a1, 3, v17);
    }
    v26 = a1[10];
    v27 = (int)(a1[2] + 2 * v26 - 1) / a1[2];
    if ( v27 >= 16 )
    {
      v15 = 16;
    }
    else if ( v27 >= 2 )
    {
      v15 = (int)(a1[2] + 2 * v26 - 1) / a1[2];
    }
    v28 = *a2;
    v29 = a4;
    if ( *a2 > a4 )
      v29 = *a2;
    v30 = a5 * a4 / (v15 * v29);
    if ( *a1 < 0 )
    {
      v45 = -(a5 * *a1) / v26;
      if ( v45 >= a5 >> 1 )
        v45 = a5 >> 1;
      v46 = 2 * a4;
      v47 = v30 - v45;
      if ( v28 <= (int)(v46 - v47) )
      {
        *a2 = v46;
      }
      else
      {
        v46 = v28 + v47;
        *a2 = v28 + v47;
        if ( v28 + v47 > a7 )
        {
          *a2 = a7;
          v46 = a7;
        }
      }
      if ( v46 < *a3 )
        *a3 = v46;
    }
    else
    {
      v31 = 1;
      if ( v30 > 1 )
        v31 = a5 * a4 / (v15 * v29);
      v32 = v28 + v31;
      *a2 = v32;
      if ( v32 > a7 )
        *a2 = a7;
    }
  }
  else if ( v19 == -1 && *a1 < a1[10] / 4 )
  {
    *a3 = v18;
  }
  else
  {
    v20 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v20 >= 16 )
    {
      v15 = 16;
    }
    else if ( v20 >= 2 )
    {
      v15 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    }
    v21 = a5;
    v22 = a5;
    if ( 8 * a4 < a5 )
      v22 = 8 * a4;
    if ( v18 + v22 / v15 < a7 )
    {
      if ( 8 * a4 < a5 )
        v21 = 8 * a4;
      v10 = v18 + v21 / v15;
    }
    if ( v10 >= v19 )
      v10 = *a3;
    *a2 = v10;
  }
LABEL_19:
  if ( a6 - *((_DWORD *)a1 + 2) >= 0 )
  {
    v38 = a1[1];
    if ( v38 == 0x7FFF || (v39 = a1[2], v38 <= v39) )
      v40 = 0;
    else
      v40 = v38 - v39;
    *a1 = a1[10] - v40;
    v41 = a6 + *a2;
    a1[1] = 0x7FFF;
    *((_DWORD *)a1 + 2) = v41;
  }
  if ( (byte_1402339CA & 0x10) != 0 )
  {
    v33 = (__int64)(a1 - 104);
    if ( dword_140229424 )
    {
      if ( !TcpipTraceFiltersExist || *(char *)(v33 + 804) < 0 )
      {
        v34 = *((int *)a1 + 4);
        if ( (_DWORD)v34 && (v48 = *((_QWORD *)a1 + 3), v48 + v34 > v17) )
          v35 = v34 + v48 - v17;
        else
          v35 = 0;
        v36 = a1[10];
        v37 = 100 * *a1;
        *(_QWORD *)v51.Data4 = 0LL;
        *(_QWORD *)&v51.Data1 = a1 - 104;
        McTemplateK0pqqqqhhqd_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v37 % v36,
          &v51,
          v33,
          5,
          *(_DWORD *)(v33 + 196),
          *(_DWORD *)(v33 + 200),
          *(_DWORD *)(v33 + 160),
          a1[2],
          a1[1],
          v35,
          v37 / v36);
      }
    }
  }
  return 0LL;
}

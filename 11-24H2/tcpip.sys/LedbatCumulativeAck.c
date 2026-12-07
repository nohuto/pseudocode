/*
 * XREFs of LedbatCumulativeAck
 * Callers:
 *     CcmClientCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     LedbatEtwEvent
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer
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
  int v33; // ecx
  int v34; // eax
  __int64 v35; // rdx
  __int16 v36; // cx
  __int16 v37; // ax
  __int16 v38; // cx
  int v39; // ecx
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // r12d
  unsigned int v44; // r8d
  int v45; // eax
  int v46; // eax
  GUID v47; // [rsp+60h] [rbp-58h] BYREF

  v10 = a7;
  v15 = 2;
  v16 = *((int *)a1 + 4);
  v17 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  if ( *((_BYTE *)a1 + 12) )
  {
    if ( v17 < *((_QWORD *)a1 + 3) + v16 )
    {
      goto LABEL_19;
    }
    *((_BYTE *)a1 + 12) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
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
      v41 = *a3;
    }
    else
    {
      if ( a10 )
      {
        goto LABEL_19;
      }
      if ( *a2 < a5 )
      {
        goto LABEL_19;
      }
      v40 = *a2 - a5;
      *a2 = v40;
      if ( a5 < a4 )
      {
        goto LABEL_19;
      }
      v41 = a4 + v40;
    }
    *a2 = v41;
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
          v46 = a1[2];
          *((_BYTE *)a1 + 12) = 1;
          *((_DWORD *)a1 + 4) = 2 * v46;
          *((_QWORD *)a1 + 3) = v17;
          *a3 = *a2;
          *a2 = 2 * a4;
          LedbatEtwEvent(a1, 1, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
          goto LABEL_19;
        }
        *((_DWORD *)a1 + 4) = v24 + a1[2];
      }
    }
    else
    {
      if ( v25 )
      {
        v45 = 5 * (v17 - v25);
      }
      else
      {
        v45 = a1[2];
        *((_QWORD *)a1 + 3) = v17;
      }
      *((_DWORD *)a1 + 4) = 2 * v45;
      LedbatEtwEvent(a1, 3, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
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
    {
      v29 = *a2;
    }
    v30 = a5 * a4 / (v15 * v29);
    if ( *a1 < 0 )
    {
      v42 = -(a5 * *a1) / v26;
      if ( v42 >= a5 >> 1 )
      {
        v42 = a5 >> 1;
      }
      v43 = 2 * a4;
      v44 = v30 - v42;
      if ( v28 <= (int)(v43 - v44) )
      {
        *a2 = v43;
      }
      else
      {
        v43 = v28 + v44;
        *a2 = v28 + v44;
        if ( v28 + v44 > a7 )
        {
          *a2 = a7;
          v43 = a7;
        }
      }
      if ( v43 < *a3 )
      {
        *a3 = v43;
      }
    }
    else
    {
      v31 = 1;
      if ( v30 > 1 )
      {
        v31 = a5 * a4 / (v15 * v29);
      }
      v32 = v28 + v31;
      *a2 = v32;
      if ( v32 > a7 )
      {
        *a2 = a7;
      }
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
    {
      v22 = 8 * a4;
    }
    if ( v18 + v22 / v15 < a7 )
    {
      if ( 8 * a4 < a5 )
      {
        v21 = 8 * a4;
      }
      v10 = v18 + v21 / v15;
    }
    if ( v10 >= v19 )
    {
      v10 = *a3;
    }
    *a2 = v10;
  }
LABEL_19:
  if ( a6 - *((_DWORD *)a1 + 2) >= 0 )
  {
    v36 = a1[1];
    if ( v36 == 0x7FFF || (v37 = a1[2], v36 <= v37) )
    {
      v38 = 0;
    }
    else
    {
      v38 = v36 - v37;
    }
    *a1 = a1[10] - v38;
    v39 = a6 + *a2;
    a1[1] = 0x7FFF;
    *((_DWORD *)a1 + 2) = v39;
  }
  if ( (unk_1402339CA & 0x10) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *((char *)a1 + 596) < 0) )
  {
    v33 = a1[10];
    v34 = 100 * *a1;
    *(_QWORD *)v47.Data4 = 0LL;
    *(_QWORD *)&v47.Data1 = a1 - 104;
    v35 = (unsigned int)(v34 >> 31);
    LODWORD(v35) = v34 % v33;
    McTemplateK0pqqqqhhqd_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v35, &v47);
  }
  return 0LL;
}

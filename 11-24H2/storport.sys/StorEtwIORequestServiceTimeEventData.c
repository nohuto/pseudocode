/*
 * XREFs of StorEtwIORequestServiceTimeEventData
 * Callers:
 *     RaidUnitCompleteRequest
 *     StorPortNotification
 * Callees:
 *     McTemplateK0xpuupuuuuuqxx_EtwWriteTransfer
 */

int __fastcall StorEtwIORequestServiceTimeEventData(__int64 a1, char a2, unsigned __int64 a3)
{
  char v3; // r12
  __int64 v4; // rbx
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // rbp
  char v7; // si
  char v9; // r15
  LARGE_INTEGER v11; // rax
  __int64 QuadPart; // rcx
  LARGE_INTEGER v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rax
  __int64 v17; // r10
  __int64 v18; // r11
  unsigned __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // r8
  __int64 v22; // r8
  unsigned __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int64 v26; // r8
  char *v27; // r8
  char v28; // r15
  unsigned int v29; // r12d
  unsigned int v30; // r11d
  unsigned int *v31; // r10
  __int64 v32; // rax
  unsigned __int64 v33; // r9
  __int64 v34; // r8
  int v35; // r10d
  char v36; // dl
  char v37; // r9
  const EVENT_DESCRIPTOR *v38; // rdx
  char v40; // [rsp+50h] [rbp-68h]
  char v41; // [rsp+58h] [rbp-60h]
  char v42; // [rsp+60h] [rbp-58h]
  int v43; // [rsp+68h] [rbp-50h]
  unsigned __int64 v44; // [rsp+70h] [rbp-48h]
  unsigned __int64 v45; // [rsp+78h] [rbp-40h]
  LARGE_INTEGER v47; // [rsp+D8h] [rbp+20h] BYREF

  v47.QuadPart = 0LL;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 168);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v9 = a2;
  if ( UseQPCTime )
  {
    v11 = KeQueryPerformanceCounter(&v47);
  }
  else
  {
    v11.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  QuadPart = v47.QuadPart;
  v13 = v11;
  if ( !v9 )
  {
    if ( v11.QuadPart <= 0 || (v14 = *(_QWORD *)(a1 + 696), v13.QuadPart >= v14) )
    {
      v15 = v13.QuadPart - *(_QWORD *)(a1 + 696);
    }
    else
    {
      v15 = v13.QuadPart - v14 - 1;
    }
    if ( UseQPCTime )
    {
      a3 = 0LL;
      if ( v47.QuadPart && v15 )
      {
        a3 = 10000 * (1000 * (v15 % v47.QuadPart) % v47.QuadPart) / v47.QuadPart
           + 10000 * (1000 * (v15 / v47.QuadPart) + 1000 * (v15 % v47.QuadPart) / v47.QuadPart);
      }
    }
    else
    {
      a3 = v15;
    }
  }
  LODWORD(v16) = StorRequestThresholdTime;
  if ( StorRequestThresholdTime && a3 < StorRequestThresholdTime )
  {
    return v16;
  }
  v17 = *(_QWORD *)(a1 + 704);
  v18 = *(_QWORD *)(a1 + 696);
  if ( v17 >= v18 )
  {
    v19 = v17 - v18;
    if ( UseQPCTime )
    {
      if ( v47.QuadPart && v19 )
      {
        v20 = v19 / v47.QuadPart;
        v21 = 1000 * (v19 % v47.QuadPart);
        v16 = 10000 * (v21 % v47.QuadPart) / v47.QuadPart;
        v5 = v16 + 10000 * (1000 * v20 + v21 / v47.QuadPart);
      }
    }
    else
    {
      v5 = v17 - v18;
    }
  }
  if ( v17 )
  {
    v22 = *(_QWORD *)(a1 + 712);
    if ( v22 >= v17 )
    {
      v23 = v22 - v17;
      goto LABEL_27;
    }
  }
  v24 = *(_QWORD *)(a1 + 712);
  if ( v24 >= v18 )
  {
    v23 = v24 - v18;
LABEL_27:
    if ( UseQPCTime )
    {
      if ( v47.QuadPart && v23 )
      {
        v25 = v23 / v47.QuadPart;
        v26 = 1000 * (v23 % v47.QuadPart);
        v16 = 10000 * (v26 % v47.QuadPart) / v47.QuadPart;
        v6 = v16 + 10000 * (1000 * v25 + v26 / v47.QuadPart);
      }
    }
    else
    {
      v6 = v23;
    }
  }
  if ( *(_BYTE *)(v4 + 2) != 40 )
  {
    v3 = *(_BYTE *)(v4 + 72);
    v7 = *(_BYTE *)(v4 + 4);
    LOBYTE(QuadPart) = *(_BYTE *)(v4 + 5);
    v36 = *(_BYTE *)(v4 + 6);
    v37 = *(_BYTE *)(v4 + 7);
    v35 = *(_DWORD *)(v4 + 16);
    goto LABEL_61;
  }
  v27 = 0LL;
  v28 = 0;
  if ( *(_DWORD *)(v4 + 20) )
  {
    goto LABEL_59;
  }
  v29 = *(_DWORD *)(v4 + 56);
  v30 = 0;
  if ( !v29 )
  {
    goto LABEL_56;
  }
  v31 = (unsigned int *)(v4 + 120);
  while ( 1 )
  {
    v32 = *v31;
    if ( (unsigned int)v32 >= 0x80 )
    {
      v33 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v32 < (unsigned int)v33 )
      {
        break;
      }
    }
LABEL_50:
    ++v30;
    ++v31;
    if ( v30 >= v29 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v32 + v4) != 64 )
  {
    QuadPart = (unsigned int)(*(_DWORD *)(v32 + v4) - 65);
    if ( *(_DWORD *)(v32 + v4) == 65 )
    {
      QuadPart = v32 + 56;
      if ( v32 + 56 <= v33 )
      {
        v28 = 1;
        if ( *(_BYTE *)(v32 + v4 + 10) )
        {
          v27 = (char *)(v32 + v4 + 24);
        }
        v7 = *(_BYTE *)(v32 + v4 + 8);
      }
    }
    else if ( *(_DWORD *)(v32 + v4) == 66 )
    {
      QuadPart = v32 + 40;
      if ( v32 + 40 <= v33 )
      {
        if ( !*(_DWORD *)(v32 + v4 + 12) )
        {
          goto LABEL_55;
        }
        v34 = v4 + 32;
        goto LABEL_54;
      }
    }
    goto LABEL_49;
  }
  QuadPart = v32 + 40;
  if ( v32 + 40 > v33 )
  {
LABEL_49:
    if ( v28 )
    {
      goto LABEL_56;
    }
    goto LABEL_50;
  }
  if ( !*(_BYTE *)(v32 + v4 + 10) )
  {
    goto LABEL_55;
  }
  v34 = v4 + 24;
LABEL_54:
  v27 = (char *)(v32 + v34);
LABEL_55:
  v7 = *(_BYTE *)(v32 + v4 + 8);
LABEL_56:
  if ( v27 )
  {
    v3 = *v27;
  }
  else
  {
    v3 = 0;
  }
LABEL_59:
  v16 = *(unsigned int *)(v4 + 52);
  v35 = *(_DWORD *)(v4 + 60);
  v9 = a2;
  LOBYTE(QuadPart) = *(_BYTE *)(v16 + v4 + 8);
  v36 = *(_BYTE *)(v16 + v4 + 9);
  v37 = *(_BYTE *)(v16 + v4 + 10);
LABEL_61:
  if ( v9 )
  {
    if ( (byte_140176521 & 1) != 0 )
    {
      v45 = v6;
      v44 = v5;
      v43 = v35;
      v42 = v7;
      v41 = v37;
      v40 = v36;
      v38 = (const EVENT_DESCRIPTOR *)&EventIOPerformanceMeasurementTarget;
LABEL_66:
      LODWORD(v16) = McTemplateK0xpuupuuuuuqxx_EtwWriteTransfer(
                       QuadPart,
                       v38,
                       (const GUID *)(a1 + 728),
                       a3,
                       *(_QWORD *)(a1 + 160),
                       v3,
                       *(_BYTE *)(v4 + 3),
                       *(_QWORD *)(a1 + 768),
                       *(_BYTE *)(*(_QWORD *)(a1 + 216) + 56LL),
                       QuadPart,
                       v40,
                       v41,
                       v42,
                       v43,
                       v44,
                       v45);
    }
  }
  else if ( (byte_140176521 & 1) != 0 )
  {
    v45 = v6;
    v44 = v5;
    v43 = v35;
    v42 = v7;
    v41 = v37;
    v40 = v36;
    v38 = (const EVENT_DESCRIPTOR *)&EventIOPerformanceMeasurement;
    goto LABEL_66;
  }
  return v16;
}

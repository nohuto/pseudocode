/*
 * XREFs of StorEtwLogoRequestServiceTimeEventData
 * Callers:
 *     RaidUnitCompleteRequest
 *     StorPortNotification
 * Callees:
 *     McTemplateK0uuuuxqbr5uppxxx_EtwWriteTransfer
 */

int __fastcall StorEtwLogoRequestServiceTimeEventData(LARGE_INTEGER a1, char a2, char a3)
{
  __int64 QuadPart; // rax
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  int v6; // esi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r13
  __int64 v9; // r14
  LARGE_INTEGER v10; // rdi
  __int64 v11; // r10
  unsigned __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // r8
  __int64 v15; // r11
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // r8
  __int64 v19; // r8
  unsigned __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // r8
  unsigned int v24; // r15d
  char v25; // r11
  unsigned int v26; // r10d
  unsigned int *v27; // r9
  __int64 v28; // rax
  unsigned __int64 v29; // r8
  char v30; // dl
  char v31; // r10
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF
  int v34; // [rsp+D0h] [rbp+8h]
  LARGE_INTEGER v37; // [rsp+E8h] [rbp+20h] BYREF

  QuadPart = (__int64)&retaddr;
  v4 = *(_QWORD *)(a1.QuadPart + 168);
  LOBYTE(v5) = 0;
  v37.QuadPart = 0LL;
  v6 = 0;
  LOBYTE(v7) = 0;
  v34 = 0;
  LOBYTE(v8) = 0;
  v9 = 0LL;
  v10 = a1;
  if ( !a2 )
  {
    if ( UseQPCTime )
    {
      QuadPart = KeQueryPerformanceCounter(&v37).QuadPart;
    }
    else
    {
      QuadPart = KeQueryUnbiasedInterruptTime();
    }
    v11 = *(_QWORD *)(v10.QuadPart + 696);
    if ( QuadPart <= 0 || QuadPart >= v11 )
    {
      v12 = QuadPart - v11;
    }
    else
    {
      v12 = QuadPart - v11 - 1;
    }
    a1 = v37;
    if ( UseQPCTime )
    {
      if ( v37.QuadPart && v12 )
      {
        v13 = v12 / v37.QuadPart;
        v14 = 1000 * (v12 % v37.QuadPart);
        QuadPart = 10000 * (v14 % v37.QuadPart) / v37.QuadPart;
        v7 = QuadPart + 10000 * (1000 * v13 + v14 / v37.QuadPart);
      }
    }
    else
    {
      LOBYTE(v7) = v12;
    }
    v15 = *(_QWORD *)(v10.QuadPart + 704);
    if ( v15 >= v11 )
    {
      v16 = v15 - v11;
      if ( UseQPCTime )
      {
        if ( v37.QuadPart && v16 )
        {
          v17 = v16 / v37.QuadPart;
          v18 = 1000 * (v16 % v37.QuadPart);
          QuadPart = 10000 * (v18 % v37.QuadPart) / v37.QuadPart;
          v8 = QuadPart + 10000 * (1000 * v17 + v18 / v37.QuadPart);
        }
      }
      else
      {
        LOBYTE(v8) = v15 - v11;
      }
    }
    if ( v15 )
    {
      v19 = *(_QWORD *)(v10.QuadPart + 712);
      if ( v19 >= v15 )
      {
        v20 = v19 - v15;
        goto LABEL_25;
      }
    }
    v21 = *(_QWORD *)(v10.QuadPart + 712);
    if ( v21 >= v11 )
    {
      v20 = v21 - v11;
LABEL_25:
      if ( UseQPCTime )
      {
        if ( v37.QuadPart && v20 )
        {
          v22 = v20 / v37.QuadPart;
          v23 = 1000 * (v20 % v37.QuadPart);
          QuadPart = 10000 * (v23 % v37.QuadPart) / v37.QuadPart;
          v5 = QuadPart + 10000 * (1000 * v22 + v23 / v37.QuadPart);
        }
      }
      else
      {
        LOBYTE(v5) = v20;
      }
    }
  }
  if ( *(_BYTE *)(v4 + 2) != 40 )
  {
    LOBYTE(a1.LowPart) = *(_BYTE *)(v4 + 5);
    v9 = v4 + 72;
    v30 = *(_BYTE *)(v4 + 6);
    v6 = 16;
    v31 = *(_BYTE *)(v4 + 7);
    goto LABEL_54;
  }
  if ( *(_DWORD *)(v4 + 20) )
  {
    goto LABEL_52;
  }
  v24 = *(_DWORD *)(v4 + 56);
  v25 = 0;
  v26 = 0;
  if ( !v24 )
  {
    goto LABEL_52;
  }
  v27 = (unsigned int *)(v4 + 120);
  while ( 1 )
  {
    v28 = *v27;
    if ( (unsigned int)v28 >= 0x80 )
    {
      v29 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v28 < (unsigned int)v29 )
      {
        break;
      }
    }
LABEL_47:
    ++v26;
    ++v27;
    if ( v26 >= v24 )
    {
      goto LABEL_52;
    }
  }
  if ( *(_DWORD *)(v28 + v4) == 64 )
  {
    a1.QuadPart = v28 + 40;
    if ( v28 + 40 <= v29 )
    {
      LOBYTE(v34) = *(_BYTE *)(v28 + v4 + 10);
      if ( (_BYTE)v34 )
      {
        v9 = (unsigned int)v28 + v4 + 24;
      }
LABEL_51:
      v6 = v34;
      goto LABEL_52;
    }
    goto LABEL_46;
  }
  a1.QuadPart = (unsigned int)(*(_DWORD *)(v28 + v4) - 65);
  if ( *(_DWORD *)(v28 + v4) == 65 )
  {
    a1.QuadPart = v28 + 56;
    if ( v28 + 56 <= v29 )
    {
      v25 = 1;
      LOBYTE(v34) = *(_BYTE *)(v28 + v4 + 10);
      if ( !(_BYTE)v34 )
      {
        goto LABEL_51;
      }
      v6 = v34;
      v9 = (unsigned int)v28 + v4 + 24;
    }
    goto LABEL_46;
  }
  if ( *(_DWORD *)(v28 + v4) != 66 || (a1.QuadPart = v28 + 40, v28 + 40 > v29) )
  {
LABEL_46:
    if ( v25 )
    {
      goto LABEL_52;
    }
    goto LABEL_47;
  }
  v6 = *(_DWORD *)(v28 + v4 + 12);
  if ( v6 )
  {
    v9 = v28 + v4 + 32;
  }
LABEL_52:
  QuadPart = *(unsigned int *)(v4 + 52);
  LOBYTE(a1.LowPart) = *(_BYTE *)(QuadPart + v4 + 8);
  v30 = *(_BYTE *)(QuadPart + v4 + 9);
  v31 = *(_BYTE *)(QuadPart + v4 + 10);
LABEL_54:
  if ( a2 )
  {
    if ( (byte_140176523 & 2) != 0 )
    {
      LODWORD(QuadPart) = McTemplateK0uuuuxqbr5uppxxx_EtwWriteTransfer(
                            a1.QuadPart,
                            &EventLogoPerformanceMeasurementTarget,
                            (const GUID *)(v10.QuadPart + 728),
                            *(_BYTE *)(*(_QWORD *)(v10.QuadPart + 216) + 56LL),
                            a1.QuadPart,
                            v30,
                            v31,
                            a3,
                            v6,
                            v9,
                            *(_BYTE *)(v4 + 3),
                            *(_QWORD *)(v10.QuadPart + 160),
                            *(_QWORD *)(v10.QuadPart + 768),
                            0,
                            0,
                            0);
    }
  }
  else if ( (byte_140176523 & 2) != 0 )
  {
    LODWORD(QuadPart) = McTemplateK0uuuuxqbr5uppxxx_EtwWriteTransfer(
                          a1.QuadPart,
                          &EventLogoPerformanceMeasurement,
                          (const GUID *)(v10.QuadPart + 728),
                          *(_BYTE *)(*(_QWORD *)(v10.QuadPart + 216) + 56LL),
                          a1.QuadPart,
                          v30,
                          v31,
                          v7,
                          v6,
                          v9,
                          *(_BYTE *)(v4 + 3),
                          *(_QWORD *)(v10.QuadPart + 160),
                          *(_QWORD *)(v10.QuadPart + 768),
                          v8,
                          v5,
                          *(_QWORD *)(v10.QuadPart + 720));
  }
  return QuadPart;
}

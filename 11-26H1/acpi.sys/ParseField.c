/*
 * XREFs of ParseField
 * Callers:
 *     ParseFieldList
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     CreateNameSpaceObject
 *     DereferenceObjectEx
 *     HeapAlloc
 *     LogError
 *     memmove
 *     memset
 *     ParseFieldConnection
 *     PrintDebugMessage
 *     PrintIndent
 */

__int64 __fastcall ParseField(
        __int64 a1,
        __int64 a2,
        int *a3,
        unsigned int *a4,
        unsigned __int8 *a5,
        unsigned int **a6)
{
  unsigned __int8 *v9; // rdx
  unsigned __int8 v10; // r8
  __int64 v11; // r9
  int v12; // ecx
  __int64 v13; // rax
  unsigned __int8 *v14; // rcx
  unsigned __int8 *v15; // r9
  __int64 v16; // r8
  unsigned __int8 *v17; // rax
  __int64 v18; // rax
  unsigned __int8 *v19; // rax
  unsigned __int8 *v20; // r9
  unsigned int v21; // esi
  unsigned int v22; // edx
  unsigned int v23; // ebp
  __int64 v24; // r15
  SIZE_T v25; // r8
  void *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rbx
  int v29; // eax
  int v30; // ecx
  unsigned __int8 *v31; // rax
  int v33; // eax
  char v34; // cl
  unsigned __int8 v35; // r8
  unsigned __int8 v36; // cl
  const char *v37; // rdx
  int v38; // edx
  bool v39; // r15
  unsigned __int8 *v40; // rsi
  char v41; // cl
  int v42; // eax
  __int64 v43; // rcx
  unsigned int v45; // [rsp+38h] [rbp-60h]
  int v46; // [rsp+3Ch] [rbp-5Ch]
  __int64 v47; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int8 *v48; // [rsp+48h] [rbp-50h]
  char v49[8]; // [rsp+50h] [rbp-48h] BYREF

  v48 = a5;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a2 + 112), 1u);
  }
  v9 = *(unsigned __int8 **)(a1 + 120);
  v10 = *v9;
  if ( ((*v9 - 1) & 0xFD) == 0 )
  {
    v23 = 0;
    *(_QWORD *)(a1 + 120) = v9 + 1;
    v38 = *a3;
    v39 = v10 == 3;
    *a3 &= 0xFFFFFFF0;
    *a3 = v38 ^ ((unsigned __int8)v38 ^ **(_BYTE **)(a1 + 120)) & 0xF;
    if ( v10 == 3 || (**(_BYTE **)(a1 + 120) & 0xC0) == 0 )
    {
      ++*(_QWORD *)(a1 + 120);
      v40 = (unsigned __int8 *)a3 + 1;
      *((_BYTE *)a3 + 1) = 0;
      *a3 |= **(unsigned __int8 **)(a1 + 120) << 8;
      v43 = *(_QWORD *)(a1 + 120);
      *(_QWORD *)(a1 + 120) = v43 + 1;
      if ( v10 != 3 )
      {
        *a5 = 0;
LABEL_55:
        if ( (gDebugger & 0xD0) != 0 )
        {
          PrintIndent(a1);
          ConPrintf("AccessAs(0x%x,0x%x", (unsigned __int8)*a3, *v40);
          if ( v39 )
          {
            ConPrintf(",0x%x)\n", *v48);
          }
          else
          {
            ConPrintf(")\n");
          }
        }
        goto LABEL_30;
      }
    }
    else
    {
      v40 = (unsigned __int8 *)a3 + 1;
      *((_BYTE *)a3 + 1) = 0;
      v41 = **(_BYTE **)(a1 + 120) & 0xC0;
      if ( v41 == 64 )
      {
        v42 = 2816;
      }
      else
      {
        v42 = 3840;
        if ( v41 == (char)0x80 )
        {
          v42 = 3584;
        }
      }
      *a3 |= v42;
      v39 = 1;
      v43 = *(_QWORD *)(a1 + 120);
      *(_QWORD *)(a1 + 120) = v43 + 1;
    }
    *a5 = *(_BYTE *)(v43 + 1);
    ++*(_QWORD *)(a1 + 120);
    goto LABEL_55;
  }
  v11 = 2LL;
  if ( v10 == 2 )
  {
    *(_QWORD *)(a1 + 120) = v9 + 1;
    v33 = ParseFieldConnection(a1, a6);
    v23 = v33;
    if ( v33 )
    {
      LogError(v33);
      AcpiDiagTraceAmlError(a1, v23);
      PrintDebugMessage(0x7Du, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      (*a6)[1] = *a4;
      if ( (gDebugger & 0xD0) != 0 )
      {
        PrintIndent(a1);
        v37 = (const char *)(*a6 + 4);
        if ( **a6 == 1 )
        {
          ConPrintf("Connection(%s)", v37);
        }
        else
        {
          ConPrintf(
            "Connection(%02x %02x %02x %02x ...)",
            *(unsigned __int8 *)v37,
            *((unsigned __int8 *)*a6 + 17),
            *((unsigned __int8 *)*a6 + 18),
            *((unsigned __int8 *)*a6 + 19));
        }
      }
    }
    goto LABEL_30;
  }
  v12 = *a3 & 0xF;
  if ( (unsigned int)(v12 - 1) <= 3 )
  {
    v34 = v12 - 1;
    v45 = 8 << v34;
    v46 = 1 << v34;
  }
  else
  {
    v46 = 1;
    v45 = 8;
  }
  v47 = 0LL;
  if ( v10 )
  {
    v13 = 4LL;
    v14 = (unsigned __int8 *)v49;
    v15 = v9;
    v16 = 5LL;
    do
    {
      if ( !v13 )
      {
        break;
      }
      if ( !*v15 )
      {
        break;
      }
      *v14++ = *v15++;
      --v13;
      --v16;
    }
    while ( v16 );
    v17 = v14 - 1;
    v11 = 5LL;
    if ( v16 )
    {
      v17 = v14;
    }
    *v17 = 0;
    v18 = 4LL;
  }
  else
  {
    v49[0] = 0;
    v18 = 1LL;
  }
  v19 = &v9[v18];
  v20 = &v9[v11];
  *(_QWORD *)(a1 + 120) = v19;
  v21 = *v19;
  *(_QWORD *)(a1 + 120) = v20;
  v22 = v21 >> 6;
  if ( (unsigned __int8)(v21 >> 6) )
  {
    v21 &= 0xFu;
    v35 = 0;
    do
    {
      v36 = v35++;
      v21 |= *v20++ << ((8 * v36) | 4);
      *(_QWORD *)(a1 + 120) = v20;
    }
    while ( v35 < (unsigned __int8)v22 );
  }
  if ( (gDebugger & 0xD0) != 0 )
  {
    PrintIndent(a1);
    if ( v49[0] )
    {
      ConPrintf("%s,%d", v49, v21);
    }
    else if ( v21 <= 0x20 || (((_BYTE)v21 + *(_BYTE *)a4) & 7) != 0 )
    {
      ConPrintf(",%d", v21);
    }
    else
    {
      ConPrintf("Offset(0x%x)", (v21 + *a4) >> 3);
    }
  }
  v23 = CreateNameSpaceObject(
          *(void **)(a1 + 320),
          (unsigned __int8 *)v49,
          *(_QWORD *)(a1 + 80),
          *(_EX_RUNDOWN_REF **)(a1 + 88),
          &v47,
          0);
  if ( v23 )
  {
LABEL_30:
    v28 = a2;
    goto LABEL_25;
  }
  v24 = v47;
  v25 = 40LL;
  *(_WORD *)(v47 + 66) = 5;
  *(_DWORD *)(v24 + 88) = 40;
  if ( *a6 )
  {
    v25 = (*a6)[3] + 40;
    *(_DWORD *)(v24 + 88) = v25;
  }
  v26 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x55444648u, v25);
  *(_QWORD *)(v24 + 96) = v26;
  if ( v26 )
  {
    memset(v26, 0, *(unsigned int *)(v24 + 88));
    v27 = *(_QWORD *)(v24 + 96);
    *(_QWORD *)v27 = a2;
    v28 = 0LL;
    *(_DWORD *)(v27 + 20) = *a3;
    v29 = v46 * (*a4 / v45);
    *(_DWORD *)(v27 + 8) = v29;
    v30 = *a4 - 8 * v29;
    *(_DWORD *)(v27 + 16) = v21;
    v31 = v48;
    *(_DWORD *)(v27 + 12) = v30;
    *(_BYTE *)(v27 + 24) = *v31;
    if ( *a6 )
    {
      *(_DWORD *)(v27 + 28) = **a6;
      *(_DWORD *)(v27 + 32) = (*a6)[1];
      *(_DWORD *)(v27 + 36) = (*a6)[3];
      memmove((void *)(v27 + 40), *a6 + 4, (*a6)[3]);
    }
    *a4 += v21;
  }
  else
  {
    v23 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    PrintDebugMessage(0x7Cu, 0LL, 0LL, 0LL, 0LL);
    v28 = a2;
  }
  DereferenceObjectEx(v24);
LABEL_25:
  if ( v28 )
  {
    DereferenceObjectEx(v28);
  }
  return v23;
}

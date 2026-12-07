/*
 * XREFs of ParseObjName
 * Callers:
 *     ParsePackage
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     HeapInsertFreeList
 *     LogError
 *     memmove
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     ParseNameTail
 *     PrintDebugMessage
 *     RtlStringCchCopyA
 */

__int64 __fastcall ParseObjName(__int64 a1, char **a2, __int64 a3, char a4)
{
  char *v5; // rdx
  __int64 v6; // r15
  _QWORD *v7; // r13
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rsi
  const char *v12; // r9
  __int64 v13; // r8
  char *v14; // rcx
  __int64 v15; // rax
  bool v16; // zf
  char *v17; // rax
  unsigned int v18; // edi
  __int64 v19; // r8
  char v20; // al
  int v21; // r11d
  __int64 v22; // rax
  int v23; // ecx
  char *v24; // r9
  unsigned int v25; // eax
  char *v26; // rcx
  __int64 v27; // r10
  __int64 v28; // rdx
  char *v29; // rax
  __int64 v30; // rbx
  unsigned int v31; // ecx
  void *v32; // rcx
  unsigned int v34; // esi
  HANDLE v35; // r12
  unsigned int v36; // esi
  _QWORD *v37; // r14
  _QWORD *v38; // rdx
  __int64 i; // rbx
  __int64 v40; // r15
  int v41; // r10d
  unsigned int v42; // edx
  char *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r8
  const char *v46; // r9
  char *v47; // rax
  unsigned int v48; // eax
  int v49; // eax
  char v50; // r10
  unsigned int v51; // r8d
  char *v52; // rdx
  char *v53; // rcx
  __int64 v54; // rax
  char *v55; // r8
  unsigned int v56; // ecx
  unsigned __int64 v57; // rdx
  __int64 v58; // rcx
  _QWORD *v59; // rdx
  __int64 v60; // rdx
  unsigned int v61; // eax
  _QWORD *v62; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v63; // [rsp+38h] [rbp-C8h]
  __int64 v64; // [rsp+40h] [rbp-C0h]
  char Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  v64 = a1;
  v5 = *a2;
  v6 = a1;
  v63 = a3;
  v7 = 0LL;
  v8 = a3;
  v9 = (unsigned __int8)*v5;
  v10 = (__int64)*(&OpcodeTable + v9);
  if ( !v10 || (*(_DWORD *)(v10 + 28) & 0x20) == 0 )
  {
    v18 = -1072431103;
    if ( a4 )
    {
      return v18;
    }
    LogError(-1072431103);
    AcpiDiagTraceAmlError(v6, -1072431103);
    v55 = *a2;
    v56 = 132;
    v57 = (unsigned __int8)**a2;
    goto LABEL_86;
  }
  v11 = -1LL;
  if ( (_BYTE)v9 == 92 )
  {
    v12 = "\\";
    v13 = 256LL;
    v14 = Src;
    v15 = 2147483646LL;
    do
    {
      if ( !v15 )
      {
        break;
      }
      if ( !*v12 )
      {
        break;
      }
      *v14++ = *v12++;
      --v15;
      --v13;
    }
    while ( v13 );
    v16 = v13 == 0;
    v17 = v14 - 1;
    v18 = 0;
    v19 = -1LL;
    if ( !v16 )
    {
      v17 = v14;
    }
    *v17 = 0;
    *a2 = v5 + 1;
    do
    {
      ++v19;
    }
    while ( Src[v19] );
    v20 = v5[1];
    if ( v20 )
    {
      if ( v20 != 47 )
      {
        if ( v20 == 46 )
        {
          *a2 = v5 + 2;
          v21 = 2;
          v22 = 2LL;
        }
        else
        {
          v21 = 1;
          v22 = 1LL;
        }
LABEL_17:
        v24 = &v5[v22];
        while ( (unsigned __int64)(unsigned int)v19 + 4 < 0x100 )
        {
          v25 = 256 - v19;
          if ( (_DWORD)v19 != 256 )
          {
            v26 = &Src[(unsigned int)v19];
            if ( v25 > 0x7FFFFFFF )
            {
              *v26 = 0;
            }
            else
            {
              v27 = 4LL;
              v28 = v25;
              do
              {
                if ( !v27 )
                {
                  break;
                }
                if ( !*v24 )
                {
                  break;
                }
                *v26++ = *v24++;
                --v27;
                --v28;
              }
              while ( v28 );
              v29 = v26 - 1;
              if ( v28 )
              {
                v29 = v26;
              }
              *v29 = 0;
            }
          }
          *a2 += 4;
          v24 = *a2;
          if ( !--v21 )
          {
            break;
          }
          v41 = v19 + 5;
          if ( (unsigned int)(v19 + 5) >= 0x100 )
          {
            LODWORD(v19) = v19 + 4;
          }
          else
          {
            v42 = 252 - v19;
            if ( (_DWORD)v19 != 252 )
            {
              v43 = &Src[(unsigned int)(v19 + 4)];
              if ( v42 > 0x7FFFFFFF )
              {
                *v43 = 0;
              }
              else
              {
                v44 = 2147483646LL;
                v45 = v42;
                v46 = ".";
                do
                {
                  if ( !v44 )
                  {
                    break;
                  }
                  if ( !*v46 )
                  {
                    break;
                  }
                  *v43++ = *v46++;
                  --v44;
                  --v45;
                }
                while ( v45 );
                v47 = v43 - 1;
                if ( v45 )
                {
                  v47 = v43;
                }
                *v47 = 0;
              }
            }
            v24 = *a2;
            LODWORD(v19) = v41;
          }
        }
        if ( v21 )
        {
          v18 = -1073741562;
          LogError(-1073741562);
          AcpiDiagTraceAmlError(v6, -1073741562);
          PrintDebugMessage(0x82u, Src, 0LL, 0LL, 0LL);
        }
        goto LABEL_31;
      }
      *a2 = v5 + 2;
      v23 = (unsigned __int8)v5[2];
      *a2 = v5 + 3;
      v22 = 3LL;
      v21 = v23;
      if ( (_BYTE)v23 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      *a2 = v5 + 2;
    }
LABEL_31:
    v8 = v63;
    goto LABEL_32;
  }
  if ( (_BYTE)v9 == 94 )
  {
    RtlStringCchCopyA(Src, 0x100uLL, "^");
    ++*a2;
    v51 = 1;
    v52 = *a2;
    do
    {
      v53 = v52;
      if ( *v52 != v50 )
      {
        break;
      }
      ++v52;
      v54 = v51++;
      *a2 = v52;
      v53 = v52;
      Src[v54] = v50;
    }
    while ( v51 < 0xFF );
    Src[v51] = 0;
    if ( *v53 == v50 )
    {
      v18 = -1073741562;
      LogError(-1073741562);
      AcpiDiagTraceAmlError(v6, -1073741562);
      v55 = 0LL;
      v57 = (unsigned __int64)Src;
      v56 = 129;
      goto LABEL_86;
    }
    v48 = ParseNameTail(v6, a2, Src);
  }
  else
  {
    Src[0] = 0;
    v48 = ParseNameTail(v6, a2, Src);
  }
  v18 = v48;
LABEL_32:
  if ( !v18 )
  {
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("%s", Src);
    }
    *(_WORD *)(v8 + 2) = 2;
    do
    {
      ++v11;
    }
    while ( Src[v11] );
    v30 = 0LL;
    v31 = v11 + 17;
    *(_DWORD *)(v8 + 24) = v11 + 1;
    if ( (int)v11 + 17 < (unsigned int)(v11 + 1) )
    {
      goto LABEL_38;
    }
    if ( v31 >= 0x20 )
    {
      v34 = v11 + 24;
      if ( v34 < v31 )
      {
        goto LABEL_38;
      }
    }
    else
    {
      v34 = 39;
    }
    v35 = gpheapGlobal;
    v36 = v34 & 0xFFFFFFF8;
    v37 = gpheapGlobal;
    v62 = gpheapGlobal;
    byte_14008BB30 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
    v38 = v62;
    while ( 2 )
    {
      if ( v38 )
      {
        for ( i = v38[5]; ; i = *(_QWORD *)(v30 + 16) )
        {
          v30 = i - 16;
          if ( v38 == (_QWORD *)(v30 - 24) )
          {
            v30 = 0LL;
            goto LABEL_48;
          }
          if ( v36 <= *(_DWORD *)(v30 + 4) )
          {
            break;
          }
        }
        if ( v30 )
        {
          v58 = *(_QWORD *)(v30 + 16);
          if ( *(_QWORD *)(v58 + 8) != v30 + 16 || (v59 = *(_QWORD **)(v30 + 24), *v59 != v30 + 16) )
          {
            __fastfail(3u);
          }
          *v59 = v58;
          *(_QWORD *)(v58 + 8) = v59;
          v40 = v36;
          if ( *(unsigned int *)(v30 + 4) >= (unsigned __int64)v36 + 32 )
          {
            v60 = v36 + v30;
            *(_DWORD *)v60 = 0;
            v61 = *(_DWORD *)(v30 + 4) - v36;
            *(_QWORD *)(v60 + 8) = v37;
            *(_DWORD *)(v60 + 4) = v61;
            *(_DWORD *)(v30 + 4) = v36;
            HeapInsertFreeList((__int64)v37, (_QWORD *)v60);
          }
          goto LABEL_53;
        }
LABEL_48:
        v7 = v38;
        if ( v36 > *((_DWORD *)v37 + 2) - *((_DWORD *)v37 + 8) )
        {
          v38 = (_QWORD *)v37[3];
          v37 = v38;
          v62 = v38;
          continue;
        }
        v30 = v37[4];
        v40 = v36;
        v37[4] = v36 + v30;
        *(_DWORD *)(v30 + 4) = v36;
        if ( v30 )
        {
LABEL_53:
          *(_DWORD *)v30 = 1381258056;
          *(_QWORD *)(v30 + 8) = v37;
          memset((void *)(v30 + 16), 0, v40 - 16);
LABEL_54:
          KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
          v6 = v64;
          v8 = v63;
LABEL_38:
          v32 = (void *)((v30 + 16) & -(__int64)(v30 != 0));
          *(_QWORD *)(v8 + 32) = v32;
          if ( v32 )
          {
            memmove(v32, Src, *(unsigned int *)(v8 + 24));
            return v18;
          }
          v18 = -1073741670;
          LogError(-1073741670);
          AcpiDiagTraceAmlError(v6, -1073741670);
          v55 = 0LL;
          v57 = (unsigned __int64)Src;
          v56 = 131;
LABEL_86:
          PrintDebugMessage(v56, (const void *)v57, v55, 0LL, 0LL);
          return v18;
        }
      }
      break;
    }
    if ( v35 == gpheapGlobal )
    {
      if ( v36 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
      {
        if ( (unsigned int)gdwGlobalHeapBlkSize * (v36 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
        {
          if ( v36 > 0x800000 )
          {
            goto LABEL_89;
          }
          LODWORD(gdwGlobalHeapBlkSize) = v36;
        }
        else
        {
          LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v36 / (unsigned int)gdwGlobalHeapBlkSize + 1);
        }
      }
      v49 = NewGlobalHeap(&v62);
    }
    else
    {
      v49 = NewLocalHeap(&v62);
    }
    if ( !v49 )
    {
      v37 = v62;
      v62[2] = v35;
      v7[3] = v37;
      v30 = v37[4];
      v37[4] = v36 + v30;
      *(_DWORD *)(v30 + 4) = v36;
      goto LABEL_76;
    }
LABEL_89:
    v37 = 0LL;
LABEL_76:
    v40 = v36;
    if ( !v30 )
    {
      goto LABEL_54;
    }
    goto LABEL_53;
  }
  return v18;
}

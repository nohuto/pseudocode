/*
 * XREFs of ParseArg
 * Callers:
 *     ParseCall
 *     ParseTerm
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
 *     ParseInteger
 *     ParseIntObj
 *     ParseNameTail
 *     ParseOpcode
 *     ParseString
 *     ParseSuperName
 *     PrintDebugMessage
 *     PushTerm
 *     RtlStringCchCopyA
 */

__int64 __fastcall ParseArg(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  const void *v4; // rbx
  __int64 v7; // r15
  unsigned __int8 *v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  const char *v13; // rdx
  __int64 v14; // r9
  char *v15; // r8
  unsigned int v16; // r12d
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  int v19; // r11d
  __int64 v20; // rax
  char *v21; // r9
  unsigned int v22; // edx
  char *v23; // rax
  __int64 v24; // r8
  unsigned __int64 v25; // r10
  unsigned int v27; // ecx
  int v28; // esi
  HANDLE v29; // r13
  unsigned int v30; // esi
  __int64 v31; // rbx
  _QWORD *v32; // r14
  _QWORD *v33; // rdi
  _QWORD *v34; // rcx
  __int64 i; // rbx
  unsigned int v36; // ebp
  unsigned __int8 *v37; // r8
  char *v38; // rdx
  unsigned int v39; // ecx
  __int64 v41; // r15
  __int64 v42; // rax
  void *v43; // rcx
  int v44; // r10d
  unsigned __int64 v45; // r9
  char *v46; // rcx
  __int64 v47; // rdx
  const char *v48; // r8
  int v49; // eax
  unsigned int v50; // r11d
  _BYTE *v51; // rcx
  _BYTE *v52; // rdx
  __int64 v53; // rax
  unsigned __int8 *v54; // rdx
  __int64 v55; // r8
  unsigned int v56; // eax
  __int64 v57; // rax
  _QWORD *v58; // rdx
  __int64 v59; // rdx
  unsigned int v60; // eax
  __int64 v61; // rdx
  _QWORD *v62; // [rsp+30h] [rbp-178h] BYREF
  __int64 v63; // [rsp+38h] [rbp-170h]
  __int64 v64; // [rsp+40h] [rbp-168h]
  char Src[256]; // [rsp+50h] [rbp-158h] BYREF

  v4 = (const void *)a2;
  v64 = a3;
  v63 = a1;
  v7 = a1;
  if ( a2 == 78 )
  {
    v8 = *(unsigned __int8 **)(a1 + 120);
    v9 = *v8;
    v10 = (__int64)*(&OpcodeTable + v9);
    if ( !v10 || (*(_DWORD *)(v10 + 28) & 0x20) == 0 )
    {
      v16 = -1072431103;
      LogError(-1072431103);
      AcpiDiagTraceAmlError(v7, -1072431103);
      v37 = *(unsigned __int8 **)(v7 + 120);
      v39 = 132;
      v38 = (char *)*v37;
      goto LABEL_45;
    }
    v11 = -1LL;
    if ( (_BYTE)v9 == 92 )
    {
      v12 = 2147483646LL;
      v13 = "\\";
      v14 = 256LL;
      v15 = Src;
      do
      {
        if ( !v12 )
        {
          break;
        }
        if ( !*v13 )
        {
          break;
        }
        *v15++ = *v13++;
        --v12;
        --v14;
      }
      while ( v14 );
      *(_QWORD *)(v7 + 120) = v8 + 1;
      v16 = 0;
      v17 = -1LL;
      *(_BYTE *)((__PAIR128__((unsigned __int64)v15, v14) - 1) >> 64) = 0;
      do
      {
        ++v17;
      }
      while ( Src[v17] );
      v18 = v8[1];
      if ( v18 )
      {
        if ( v18 == 47 )
        {
          *(_QWORD *)(v7 + 120) = v8 + 2;
          v19 = v8[2];
          *(_QWORD *)(v7 + 120) = v8 + 3;
          v20 = 3LL;
          if ( !(_BYTE)v19 )
          {
            goto LABEL_26;
          }
        }
        else if ( v18 == 46 )
        {
          v19 = 2;
          *(_QWORD *)(v7 + 120) = v8 + 2;
          v20 = 2LL;
        }
        else
        {
          v19 = 1;
          v20 = 1LL;
        }
        v21 = (char *)&v8[v20];
        while ( (unsigned __int64)(unsigned int)v17 + 4 < 0x100 )
        {
          v22 = 256 - v17;
          if ( (_DWORD)v17 != 256 )
          {
            v23 = &Src[(unsigned int)v17];
            if ( v22 <= 0x7FFFFFFF )
            {
              v24 = 4LL;
              v25 = v22;
              do
              {
                if ( !v24 )
                {
                  break;
                }
                if ( !*v21 )
                {
                  break;
                }
                *v23++ = *v21++;
                --v24;
                --v25;
              }
              while ( v25 );
              v23 = (char *)((__PAIR128__((unsigned __int64)v23, v25) - 1) >> 64);
            }
            *v23 = 0;
          }
          *(_QWORD *)(v7 + 120) += 4LL;
          v21 = *(char **)(v7 + 120);
          if ( !--v19 )
          {
            goto LABEL_26;
          }
          v44 = v17 + 5;
          if ( (unsigned int)(v17 + 5) >= 0x100 )
          {
            LODWORD(v17) = v17 + 4;
          }
          else
          {
            v45 = (unsigned int)(252 - v17);
            if ( (_DWORD)v17 != 252 )
            {
              v46 = &Src[(unsigned int)(v17 + 4)];
              if ( (unsigned int)v45 <= 0x7FFFFFFF )
              {
                v47 = 2147483646LL;
                v48 = ".";
                do
                {
                  if ( !v47 )
                  {
                    break;
                  }
                  if ( !*v48 )
                  {
                    break;
                  }
                  *v46++ = *v48++;
                  --v47;
                  --v45;
                }
                while ( v45 );
                v46 = (char *)((__PAIR128__((unsigned __int64)v46, v45) - 1) >> 64);
              }
              *v46 = 0;
            }
            v21 = *(char **)(v7 + 120);
            LODWORD(v17) = v44;
          }
        }
        v16 = -1073741562;
        LogError(-1073741562);
        AcpiDiagTraceAmlError(v7, -1073741562);
        PrintDebugMessage(0x82u, Src, 0LL, 0LL, 0LL);
      }
      else
      {
        *(_QWORD *)(v7 + 120) = v8 + 2;
      }
    }
    else
    {
      if ( (_BYTE)v9 == 94 )
      {
        RtlStringCchCopyA(Src, 0x100uLL, "^");
        ++*(_QWORD *)(v7 + 120);
        v50 = 1;
        v51 = *(_BYTE **)(v7 + 120);
        do
        {
          v52 = v51;
          if ( *v51 != 94 )
          {
            break;
          }
          ++v51;
          v53 = v50++;
          *(_QWORD *)(v7 + 120) = v51;
          v52 = v51;
          Src[v53] = 94;
        }
        while ( v50 < 0xFF );
        Src[v50] = 0;
        if ( *v52 == 94 )
        {
          v16 = -1073741562;
          LogError(-1073741562);
          AcpiDiagTraceAmlError(v7, -1073741562);
          v37 = 0LL;
          v38 = Src;
          v39 = 129;
          goto LABEL_45;
        }
      }
      else
      {
        Src[0] = 0;
      }
      v16 = ParseNameTail(v7, (char **)(v7 + 120), Src);
    }
LABEL_26:
    if ( v16 )
    {
      return v16;
    }
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("%s", Src);
    }
    *(_WORD *)(a3 + 2) = 2;
    while ( Src[++v11] != 0 )
    {
      ;
    }
    v27 = v11 + 17;
    *(_DWORD *)(a3 + 24) = v11 + 1;
    if ( (int)v11 + 17 >= (unsigned int)(v11 + 1) )
    {
      if ( v27 < 0x20 )
      {
        v28 = 39;
LABEL_34:
        v29 = gpheapGlobal;
        v30 = v28 & 0xFFFFFFF8;
        v31 = 0LL;
        v32 = 0LL;
        v33 = gpheapGlobal;
        v62 = gpheapGlobal;
        byte_14008BB30 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
        v34 = v62;
        while ( 2 )
        {
          if ( v34 )
          {
            for ( i = v34[5]; ; i = *(_QWORD *)(v31 + 16) )
            {
              v31 = i - 16;
              if ( v34 == (_QWORD *)(v31 - 24) )
              {
                v31 = 0LL;
                goto LABEL_39;
              }
              if ( v30 <= *(_DWORD *)(v31 + 4) )
              {
                break;
              }
            }
            if ( v31 )
            {
              v57 = *(_QWORD *)(v31 + 16);
              if ( *(_QWORD *)(v57 + 8) != v31 + 16 || (v58 = *(_QWORD **)(v31 + 24), *v58 != v31 + 16) )
              {
                __fastfail(3u);
              }
              *v58 = v57;
              *(_QWORD *)(v57 + 8) = v58;
              v41 = v30;
              if ( *(unsigned int *)(v31 + 4) >= (unsigned __int64)v30 + 32 )
              {
                v59 = v30 + v31;
                *(_DWORD *)v59 = 0;
                v60 = *(_DWORD *)(v31 + 4) - v30;
                *(_QWORD *)(v59 + 8) = v33;
                *(_DWORD *)(v59 + 4) = v60;
                *(_DWORD *)(v31 + 4) = v30;
                HeapInsertFreeList((__int64)v33, (_QWORD *)v59);
              }
              goto LABEL_51;
            }
LABEL_39:
            v32 = v34;
            if ( v30 > *((_DWORD *)v33 + 2) - *((_DWORD *)v33 + 8) )
            {
              v34 = (_QWORD *)v33[3];
              v33 = v34;
              v62 = v34;
              continue;
            }
            v31 = v33[4];
            v41 = v30;
            v33[4] = v30 + v31;
            *(_DWORD *)(v31 + 4) = v30;
            if ( !v31 )
            {
              v7 = v63;
              break;
            }
LABEL_51:
            *(_DWORD *)v31 = 1381258056;
            *(_QWORD *)(v31 + 8) = v33;
            memset((void *)(v31 + 16), 0, v41 - 16);
LABEL_52:
            v7 = v63;
            goto LABEL_53;
          }
          break;
        }
        if ( v29 == gpheapGlobal )
        {
          if ( v30 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
          {
            v61 = v30 % (unsigned int)gdwGlobalHeapBlkSize;
            if ( (unsigned int)gdwGlobalHeapBlkSize * (v30 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
            {
              if ( v30 > 0x800000 )
              {
                goto LABEL_53;
              }
              LODWORD(gdwGlobalHeapBlkSize) = v30;
              v49 = NewGlobalHeap(&v62, v61);
            }
            else
            {
              LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v30 / (unsigned int)gdwGlobalHeapBlkSize + 1);
              v49 = NewGlobalHeap(&v62, v61);
            }
          }
          else
          {
            v49 = NewGlobalHeap(&v62);
          }
        }
        else
        {
          v49 = NewLocalHeap(&v62);
        }
        if ( !v49 )
        {
          v33 = v62;
          v41 = v30;
          v62[2] = v29;
          v32[3] = v33;
          v31 = v33[4];
          v33[4] = v30 + v31;
          *(_DWORD *)(v31 + 4) = v30;
          if ( !v31 )
          {
            goto LABEL_52;
          }
          goto LABEL_51;
        }
LABEL_53:
        KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
        v42 = v64;
        v43 = (void *)(v31 + 16);
        if ( !v31 )
        {
          v43 = 0LL;
        }
        *(_QWORD *)(v64 + 32) = v43;
        if ( v43 )
        {
          memmove(v43, Src, *(unsigned int *)(v42 + 24));
          return v16;
        }
        goto LABEL_44;
      }
      v28 = v11 + 24;
      if ( (int)v11 + 24 >= v27 )
      {
        goto LABEL_34;
      }
    }
    *(_QWORD *)(a3 + 32) = 0LL;
LABEL_44:
    v16 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(v7, -1073741670);
    v37 = 0LL;
    v38 = Src;
    v39 = 131;
LABEL_45:
    PrintDebugMessage(v39, v38, v37, 0LL, 0LL);
    return v16;
  }
  if ( a2 == 67 )
  {
    return (unsigned int)ParseOpcode(a1, a4, a3);
  }
  else
  {
    switch ( a2 )
    {
      case 'B':
        *(_WORD *)(a3 + 2) = 1;
        v36 = 0;
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_BYTE *)(a3 + 16) = *(_BYTE *)(*(_QWORD *)(a1 + 120))++;
        goto LABEL_89;
      case 'D':
        v36 = ParseInteger((const void **)(a1 + 120), a3, 4u);
        break;
      case 'O':
        v36 = ParseIntObj(a1, (const void **)(a1 + 120), a3, 1);
        if ( v36 == -1072431103 )
        {
          v36 = ParseString(v7, (const char **)(v7 + 120), a3, 1);
          if ( v36 == -1072431103 )
          {
            v54 = *(unsigned __int8 **)(v7 + 120);
            v55 = *v54;
            if ( (unsigned __int8)(v55 - 17) <= 2u )
            {
              v56 = PushTerm(v7, (__int64)v54, a4, (__int64)*(&OpcodeTable + v55), a3);
              ++*(_QWORD *)(v7 + 120);
              v36 = v56;
            }
          }
        }
        break;
      case 'S':
        v36 = ParseSuperName(a1, a3, 0, a4);
        break;
      case 'W':
        *(_WORD *)(a3 + 2) = 1;
        v36 = 0;
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_WORD *)(a3 + 16) = **(_WORD **)(a1 + 120);
        *(_QWORD *)(a1 + 120) += 2LL;
LABEL_89:
        if ( (gDebugger & 0xD0) != 0 )
        {
          ConPrintf("0x%I64x", *(_QWORD *)(a3 + 16));
        }
        break;
      case 's':
        v36 = ParseSuperName(a1, a3, 1, a4);
        break;
      default:
        LogError(-1072431101);
        AcpiDiagTraceAmlError(v7, -1072431101);
        PrintDebugMessage(0x79u, v4, 0LL, 0LL, 0LL);
        v36 = -1072431101;
        break;
    }
  }
  return v36;
}

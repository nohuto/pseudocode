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
 *     ParseName
 *     ParseOpcode
 *     ParseString
 *     ParseSuperName
 *     PrintDebugMessage
 *     PushTerm
 */

__int64 __fastcall ParseArg(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  const void *v4; // rdi
  __int64 v8; // rax
  unsigned int v9; // r15d
  __int64 v10; // rcx
  unsigned int v11; // ecx
  __int64 v12; // rbx
  _QWORD *v13; // r14
  int v14; // ebp
  unsigned int v15; // ebp
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rbx
  unsigned int v21; // edi
  unsigned __int8 *v22; // r8
  char *v23; // rdx
  unsigned int v24; // ecx
  int v26; // eax
  __int64 v27; // r14
  void *v28; // rcx
  unsigned __int8 *v29; // rdx
  __int64 v30; // r8
  unsigned int v31; // eax
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rdx
  unsigned int v35; // eax
  _QWORD *v36; // [rsp+30h] [rbp-168h] BYREF
  _QWORD *v37; // [rsp+38h] [rbp-160h]
  char Src[256]; // [rsp+40h] [rbp-158h] BYREF

  v4 = (const void *)a2;
  if ( a2 == 78 )
  {
    v8 = (__int64)*(&OpcodeTable + **(unsigned __int8 **)(a1 + 120));
    if ( !v8 || (*(_DWORD *)(v8 + 28) & 0x20) == 0 )
    {
      v9 = -1072431103;
      LogError(-1072431103);
      AcpiDiagTraceAmlError(a1, -1072431103);
      v22 = *(unsigned __int8 **)(a1 + 120);
      v24 = 132;
      v23 = (char *)*v22;
      goto LABEL_21;
    }
    v9 = ParseName(a1, (char **)(a1 + 120), Src);
    if ( v9 )
    {
      return v9;
    }
    *(_WORD *)(a3 + 2) = 2;
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( Src[v10] );
    v11 = v10 + 1;
    *(_DWORD *)(a3 + 24) = v11;
    v12 = 0LL;
    v13 = 0LL;
    v37 = gpheapGlobal;
    if ( v11 + 16 >= v11 )
    {
      if ( v11 + 16 < 0x20 )
      {
        v14 = 39;
        goto LABEL_10;
      }
      v14 = v11 + 23;
      if ( v11 + 23 >= v11 + 16 )
      {
LABEL_10:
        v15 = v14 & 0xFFFFFFF8;
        byte_140088F40 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
        v16 = (__int64)v37;
        v36 = v37;
        v17 = (__int64)v37;
        v18 = (__int64)v37;
        v19 = v37;
        while ( v17 )
        {
          v20 = v19[5];
          v13 = (_QWORD *)v18;
          while ( 1 )
          {
            v12 = v20 - 16;
            if ( v19 + 5 == (_QWORD *)(v12 + 16) )
            {
              v12 = 0LL;
              goto LABEL_15;
            }
            if ( v15 <= *(_DWORD *)(v12 + 4) )
            {
              break;
            }
            v20 = *(_QWORD *)(v12 + 16);
          }
          if ( v12 )
          {
            v32 = *(_QWORD *)(v12 + 16);
            if ( *(_QWORD *)(v32 + 8) != v12 + 16 || (v33 = *(_QWORD **)(v12 + 24), *v33 != v12 + 16) )
            {
              __fastfail(3u);
            }
            *v33 = v32;
            *(_QWORD *)(v32 + 8) = v33;
            v27 = v15;
            if ( *(unsigned int *)(v12 + 4) >= (unsigned __int64)v15 + 32 )
            {
              v34 = v12 + v15;
              *(_DWORD *)v34 = 0;
              v35 = *(_DWORD *)(v12 + 4) - v15;
              *(_QWORD *)(v34 + 8) = v16;
              *(_DWORD *)(v34 + 4) = v35;
              *(_DWORD *)(v12 + 4) = v15;
              HeapInsertFreeList(v16, (unsigned int *)v34);
            }
            goto LABEL_29;
          }
LABEL_15:
          if ( v15 <= *(_DWORD *)(v16 + 8) - *(_DWORD *)(v16 + 32) )
          {
            goto LABEL_28;
          }
          v16 = *(_QWORD *)(v16 + 24);
          v17 = v16;
          v36 = (_QWORD *)v16;
          v18 = v16;
          v19 = (_QWORD *)v16;
        }
        if ( v37 == gpheapGlobal )
        {
          if ( v15 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
          {
            if ( (unsigned int)gdwGlobalHeapBlkSize * (v15 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
            {
              if ( v15 > 0x800000 )
              {
                goto LABEL_30;
              }
              LODWORD(gdwGlobalHeapBlkSize) = v15;
            }
            else
            {
              LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v15 / (unsigned int)gdwGlobalHeapBlkSize + 1);
            }
          }
          v26 = NewGlobalHeap(&v36);
        }
        else
        {
          v26 = NewLocalHeap(&v36);
        }
        if ( !v26 )
        {
          v16 = (__int64)v36;
          v36[2] = v37;
          v13[3] = v16;
LABEL_28:
          v12 = *(_QWORD *)(v16 + 32);
          v27 = v15;
          *(_QWORD *)(v16 + 32) = v12 + v15;
          *(_DWORD *)(v12 + 4) = v15;
LABEL_29:
          *(_DWORD *)v12 = 1381258056;
          *(_QWORD *)(v12 + 8) = v16;
          memset((void *)(v12 + 16), 0, v27 - 16);
        }
LABEL_30:
        KeReleaseSpinLock(&gmutHeap, byte_140088F40);
        v28 = (void *)(v12 + 16);
        if ( !v12 )
        {
          v28 = 0LL;
        }
        *(_QWORD *)(a3 + 32) = v28;
        if ( v28 )
        {
          memmove(v28, Src, *(unsigned int *)(a3 + 24));
          return v9;
        }
        goto LABEL_20;
      }
    }
    *(_QWORD *)(a3 + 32) = 0LL;
LABEL_20:
    v9 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v22 = 0LL;
    v23 = Src;
    v24 = 131;
LABEL_21:
    PrintDebugMessage(v24, v23, v22, 0LL, 0LL);
    return v9;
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
        v21 = 0;
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_BYTE *)(a3 + 16) = *(_BYTE *)(*(_QWORD *)(a1 + 120))++;
        goto LABEL_40;
      case 'D':
        v21 = ParseInteger((const void **)(a1 + 120), a3, 4u);
        break;
      case 'O':
        v21 = ParseIntObj(a1, (const void **)(a1 + 120), a3, 1);
        if ( v21 == -1072431103 )
        {
          v21 = ParseString(a1, (const char **)(a1 + 120), a3, 1);
          if ( v21 == -1072431103 )
          {
            v29 = *(unsigned __int8 **)(a1 + 120);
            v30 = *v29;
            if ( (unsigned __int8)(v30 - 17) <= 2u )
            {
              v31 = PushTerm((_QWORD *)a1, (__int64)v29, a4, (__int64)*(&OpcodeTable + v30), a3);
              ++*(_QWORD *)(a1 + 120);
              v21 = v31;
            }
          }
        }
        break;
      case 'S':
        v21 = ParseSuperName(a1, a3, 0, a4);
        break;
      case 'W':
        *(_WORD *)(a3 + 2) = 1;
        v21 = 0;
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_WORD *)(a3 + 16) = **(_WORD **)(a1 + 120);
        *(_QWORD *)(a1 + 120) += 2LL;
LABEL_40:
        if ( (gDebugger & 0xD0) != 0 )
        {
          ConPrintf("0x%I64x", *(_QWORD *)(a3 + 16));
        }
        break;
      case 's':
        v21 = ParseSuperName(a1, a3, 1, a4);
        break;
      default:
        LogError(-1072431101);
        AcpiDiagTraceAmlError(a1, -1072431101);
        PrintDebugMessage(0x79u, v4, 0LL, 0LL, 0LL);
        v21 = -1072431101;
        break;
    }
  }
  return v21;
}

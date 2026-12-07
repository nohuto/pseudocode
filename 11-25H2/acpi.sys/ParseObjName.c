/*
 * XREFs of ParseObjName
 * Callers:
 *     ParsePackage
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     HeapInsertFreeList
 *     LogError
 *     memmove
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     ParseName
 *     PrintDebugMessage
 */

__int64 __fastcall ParseObjName(__int64 a1, char **a2, __int64 a3, char a4)
{
  char *v4; // rax
  __int64 v5; // rdi
  __int64 v8; // rax
  unsigned int v9; // r15d
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rbx
  _QWORD *v13; // r12
  _QWORD *v14; // r14
  void *v15; // rcx
  int v17; // esi
  unsigned int v18; // esi
  _QWORD *v19; // rdi
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  __int64 i; // rbx
  __int64 v24; // r14
  int v25; // eax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rdx
  unsigned int v29; // eax
  _QWORD *v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h]
  char Src[256]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = *a2;
  v5 = a1;
  v31 = a1;
  v8 = (__int64)*(&OpcodeTable + (unsigned __int8)*v4);
  if ( v8 && (*(_DWORD *)(v8 + 28) & 0x20) != 0 )
  {
    v9 = ParseName(a1, a2, Src);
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
    v12 = 0LL;
    v13 = 0LL;
    *(_DWORD *)(a3 + 24) = v11;
    v14 = gpheapGlobal;
    if ( v11 + 16 < v11 )
    {
      goto LABEL_7;
    }
    if ( v11 + 16 < 0x20 )
    {
      v17 = 39;
    }
    else
    {
      v17 = v11 + 23;
      if ( v11 + 23 < v11 + 16 )
      {
        goto LABEL_7;
      }
    }
    v18 = v17 & 0xFFFFFFF8;
    v19 = gpheapGlobal;
    v30 = gpheapGlobal;
    byte_140088F40 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
    v20 = v14;
    v21 = v14;
    v22 = v14;
    while ( 2 )
    {
      if ( v21 )
      {
        v13 = v20;
        for ( i = v22[5]; ; i = *(_QWORD *)(v12 + 16) )
        {
          v12 = i - 16;
          if ( v22 + 5 == (_QWORD *)(v12 + 16) )
          {
            v12 = 0LL;
            goto LABEL_17;
          }
          if ( v18 <= *(_DWORD *)(v12 + 4) )
          {
            break;
          }
        }
        if ( v12 )
        {
          v26 = *(_QWORD *)(v12 + 16);
          if ( *(_QWORD *)(v26 + 8) != v12 + 16 || (v27 = *(_QWORD **)(v12 + 24), *v27 != v12 + 16) )
          {
            __fastfail(3u);
          }
          *v27 = v26;
          *(_QWORD *)(v26 + 8) = v27;
          v24 = v18;
          if ( *(unsigned int *)(v12 + 4) >= (unsigned __int64)v18 + 32 )
          {
            v28 = v18 + v12;
            *(_DWORD *)v28 = 0;
            v29 = *(_DWORD *)(v12 + 4) - v18;
            *(_QWORD *)(v28 + 8) = v19;
            *(_DWORD *)(v28 + 4) = v29;
            *(_DWORD *)(v12 + 4) = v18;
            HeapInsertFreeList((__int64)v19, (unsigned int *)v28);
          }
          goto LABEL_22;
        }
LABEL_17:
        if ( v18 > *((_DWORD *)v19 + 2) - *((_DWORD *)v19 + 8) )
        {
          v19 = (_QWORD *)v19[3];
          v21 = v19;
          v30 = v19;
          v20 = v19;
          v22 = v19;
          continue;
        }
        v12 = v19[4];
        v24 = v18;
        v19[4] = v12 + v18;
        *(_DWORD *)(v12 + 4) = v18;
LABEL_22:
        *(_DWORD *)v12 = 1381258056;
        *(_QWORD *)(v12 + 8) = v19;
        memset((void *)(v12 + 16), 0, v24 - 16);
LABEL_23:
        KeReleaseSpinLock(&gmutHeap, byte_140088F40);
        v5 = v31;
LABEL_7:
        v15 = (void *)((v12 + 16) & -(__int64)(v12 != 0));
        *(_QWORD *)(a3 + 32) = v15;
        if ( v15 )
        {
          memmove(v15, Src, *(unsigned int *)(a3 + 24));
        }
        else
        {
          LogError(-1073741670);
          AcpiDiagTraceAmlError(v5, -1073741670);
          PrintDebugMessage(0x83u, Src, 0LL, 0LL, 0LL);
          return (unsigned int)-1073741670;
        }
        return v9;
      }
      break;
    }
    if ( v14 == gpheapGlobal )
    {
      if ( v18 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
      {
        if ( (unsigned int)gdwGlobalHeapBlkSize * (v18 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
        {
          if ( v18 > 0x800000 )
          {
            v19 = 0LL;
            v25 = -1073741670;
LABEL_28:
            if ( v25 )
            {
              v19 = 0LL;
            }
            else
            {
              v19[2] = v14;
              v13[3] = v19;
              v12 = v19[4];
              v19[4] = v12 + v18;
              *(_DWORD *)(v12 + 4) = v18;
            }
            v24 = v18;
            if ( !v12 )
            {
              goto LABEL_23;
            }
            goto LABEL_22;
          }
          LODWORD(gdwGlobalHeapBlkSize) = v18;
        }
        else
        {
          LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v18 / (unsigned int)gdwGlobalHeapBlkSize + 1);
        }
      }
      v25 = NewGlobalHeap(&v30);
    }
    else
    {
      v25 = NewLocalHeap(&v30);
    }
    v19 = v30;
    goto LABEL_28;
  }
  v9 = -1072431103;
  if ( !a4 )
  {
    LogError(-1072431103);
    AcpiDiagTraceAmlError(v5, -1072431103);
    PrintDebugMessage(0x84u, (const void *)(unsigned __int8)**a2, *a2, 0LL, 0LL);
  }
  return v9;
}

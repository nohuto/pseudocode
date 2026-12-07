/*
 * XREFs of WriteField
 * Callers:
 *     ExprOp2_64
 *     Store
 * Callees:
 *     AcpiDiagTraceAmlError
 *     GetObjectTypeName
 *     HeapInsertFreeList
 *     LogError
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 *     RawFieldAccess
 *     SupportsOnlyRawAccess
 */

__int64 __fastcall WriteField(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v7; // r14
  unsigned int v8; // ebp
  unsigned int v9; // esi
  unsigned __int64 v10; // rbx
  __int64 v11; // r13
  HANDLE v12; // r12
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 i; // rbx
  _DWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // ebx
  int v26; // eax
  __int64 ObjectTypeName; // rdx
  unsigned int v28; // ecx
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // [rsp+30h] [rbp-58h] BYREF
  __int64 v34; // [rsp+38h] [rbp-50h]

  v4 = a4;
  v7 = a1;
  if ( (*(_DWORD *)(a3 + 12) & 0xFu) > 4 )
  {
    if ( *(_WORD *)(a2 + 2) != 5 )
    {
      v24 = -1072431087;
      LogError(-1072431087);
      AcpiDiagTraceAmlError(v7, -1072431087);
      ObjectTypeName = *(unsigned int *)(a3 + 12);
      v28 = 213;
      goto LABEL_46;
    }
    return (unsigned int)RawFieldAccess(a1, 1u, a2, a4);
  }
  v8 = (unsigned int)(*(_DWORD *)(a3 + 8) + 7) >> 3;
  if ( *(_WORD *)(a4 + 2) == 1 )
  {
    v9 = 8;
    if ( v8 < 8 )
    {
      v9 = (unsigned int)(*(_DWORD *)(a3 + 8) + 7) >> 3;
    }
    v34 = a4 + 16;
  }
  else
  {
    if ( *(_WORD *)(a4 + 2) == 2 )
    {
      v9 = *(_DWORD *)(a4 + 24) - 1;
    }
    else
    {
      if ( *(_WORD *)(a4 + 2) != 3 )
      {
        v24 = -1072431095;
        LogError(-1072431095);
        AcpiDiagTraceAmlError(v7, -1072431095);
        ObjectTypeName = GetObjectTypeName(*(unsigned __int16 *)(v4 + 2));
        v28 = 214;
        goto LABEL_46;
      }
      v9 = *(_DWORD *)(a4 + 24);
    }
    v34 = *(_QWORD *)(a4 + 32);
  }
  if ( SupportsOnlyRawAccess(a2) )
  {
    a4 = v4;
    a1 = v7;
    return (unsigned int)RawFieldAccess(a1, 1u, a2, a4);
  }
  v10 = 0LL;
  v11 = 0LL;
  v12 = (HANDLE)(v7 + 480);
  v13 = v7 + 480;
  v33 = v7 + 480;
  byte_14008BB30 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v14 = v7 + 480;
  while ( 2 )
  {
    if ( v14 )
    {
      for ( i = *(_QWORD *)(v14 + 40); ; i = *(_QWORD *)(v10 + 16) )
      {
        v10 = i - 16;
        if ( v14 == v10 - 24 )
        {
          v10 = 0LL;
          goto LABEL_12;
        }
        if ( *(_DWORD *)(v10 + 4) >= 0x50u )
        {
          break;
        }
      }
      if ( v10 )
      {
        v29 = *(_QWORD *)(v10 + 16);
        if ( *(_QWORD *)(v29 + 8) != v10 + 16 || (v30 = *(_QWORD **)(v10 + 24), *v30 != v10 + 16) )
        {
          __fastfail(3u);
        }
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        v31 = *(_DWORD *)(v10 + 4);
        if ( v31 >= 0x70 )
        {
          *(_QWORD *)(v10 + 88) = v13;
          *(_DWORD *)(v10 + 80) = 0;
          *(_DWORD *)(v10 + 84) = v31 - 80;
          *(_DWORD *)(v10 + 4) = 80;
          HeapInsertFreeList(v13, (_QWORD *)(v10 + 80));
        }
        goto LABEL_17;
      }
LABEL_12:
      if ( (unsigned int)(*(_DWORD *)(v13 + 8) - *(_DWORD *)(v13 + 32)) < 0x50 )
      {
        v11 = v14;
        v14 = *(_QWORD *)(v13 + 24);
        v13 = v14;
        v33 = v14;
        continue;
      }
      v10 = *(_QWORD *)(v13 + 32);
      *(_QWORD *)(v13 + 32) = v10 + 80;
      *(_DWORD *)(v10 + 4) = 80;
      if ( !v10 )
      {
        v11 = v14;
        break;
      }
      goto LABEL_17;
    }
    break;
  }
  if ( v12 == gpheapGlobal )
  {
    if ( (unsigned int)gdwGlobalHeapBlkSize < 0x88 )
    {
      v32 = 0x50 % (unsigned int)gdwGlobalHeapBlkSize;
      LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x50 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      if ( (unsigned int)gdwGlobalHeapBlkSize > 0x800000 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = 80;
      }
      v26 = NewGlobalHeap(&v33, v32, 80LL);
    }
    else
    {
      v26 = NewGlobalHeap(&v33, v14, 80LL);
    }
  }
  else
  {
    v26 = NewLocalHeap(&v33);
  }
  if ( !v26 )
  {
    v13 = v33;
    *(_QWORD *)(v33 + 16) = v12;
    *(_QWORD *)(v11 + 24) = v13;
    v10 = *(_QWORD *)(v13 + 32);
    *(_QWORD *)(v13 + 32) = v10 + 80;
    *(_DWORD *)(v10 + 4) = 80;
    if ( v10 )
    {
LABEL_17:
      *(_DWORD *)v10 = 1297237576;
      *(_QWORD *)(v10 + 8) = v13;
      memset((void *)(v10 + 16), 0, 0x40uLL);
    }
  }
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v16 = (_DWORD *)((v10 + 16) & ((unsigned __int128)-(__int128)v10 >> 64));
  if ( !v16 )
  {
    v24 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(v7, -1072431102);
    ObjectTypeName = 0LL;
    v28 = 153;
LABEL_46:
    PrintDebugMessage(v28, (const void *)ObjectTypeName, 0LL, 0LL, 0LL);
    return v24;
  }
  v17 = v10 + 24;
  if ( !v10 )
  {
    v17 = 8LL;
  }
  *(_QWORD *)v17 = *(_QWORD *)(v7 + 416);
  v18 = v10 + 40;
  *(_QWORD *)(v7 + 416) = v16;
  if ( !v10 )
  {
    v18 = 24LL;
  }
  *v16 = 1279677015;
  *(_QWORD *)v18 = WriteFieldLoop;
  v19 = v10 + 48;
  if ( !v10 )
  {
    v19 = 32LL;
  }
  *(_QWORD *)v19 = a2;
  v20 = v10 + 56;
  if ( !v10 )
  {
    v20 = 40LL;
  }
  *(_QWORD *)v20 = a3;
  v21 = v10 + 64;
  if ( !v10 )
  {
    v21 = 48LL;
  }
  *(_QWORD *)v21 = v34;
  v22 = v10 + 72;
  if ( !v10 )
  {
    v22 = 56LL;
  }
  *(_DWORD *)v22 = v9;
  v23 = v10 + 76;
  if ( !v10 )
  {
    v23 = 60LL;
  }
  v24 = 0;
  *(_DWORD *)v23 = v8;
  return v24;
}

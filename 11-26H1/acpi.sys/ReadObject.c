/*
 * XREFs of ReadObject
 * Callers:
 *     AMLIReadNamespaceOverrideObject
 *     AsyncEvalObject
 *     DerefOf
 *     IncDec
 *     LoadFieldUnitDDB
 *     NestAsyncEvalObject
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     HeapInsertFreeList
 *     LogError
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 *     PrintObject
 *     ReadField
 */

__int64 __fastcall ReadObject(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v6; // ax
  unsigned int v7; // ebp
  __int64 v9; // rdi
  HANDLE v10; // r12
  __int64 v11; // r15
  KIRQL v12; // al
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 i; // rdi
  _DWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // [rsp+68h] [rbp+10h] BYREF

  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *(_WORD *)(a2 + 2);
      if ( v6 != 128 )
      {
        break;
      }
      a2 = *(_QWORD *)(a2 + 16) + 64LL;
    }
    if ( v6 != 129 )
    {
      break;
    }
    a2 = *(_QWORD *)(a2 + 16);
  }
  if ( v6 != 5 )
  {
    if ( v6 == 14 )
    {
      return (unsigned int)ReadField(a1, a2, (_DWORD *)(*(_QWORD *)(a2 + 32) + 12LL), a3);
    }
    else
    {
      v7 = 0;
      if ( a3 != a2 )
      {
        *(_OWORD *)a3 = *(_OWORD *)a2;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(a2 + 16);
        *(_QWORD *)(a3 + 32) = *(_QWORD *)(a2 + 32);
        if ( (*(_BYTE *)a2 & 1) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 8) + 8LL));
        }
        else if ( *(_QWORD *)(a2 + 32) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
          *(_WORD *)a3 |= 1u;
          *(_QWORD *)(a3 + 8) = a2;
        }
      }
      if ( (gDebugger & 0xD0) != 0 )
      {
        ConPrintf("=", 129LL);
        PrintObject(a3);
      }
    }
    return v7;
  }
  v7 = 0;
  v9 = 0LL;
  v10 = (HANDLE)(a1 + 480);
  v11 = 0LL;
  v12 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v13 = a1 + 480;
  v27 = a1 + 480;
  byte_14008BB30 = v12;
  v14 = a1 + 480;
  while ( 2 )
  {
    if ( v14 )
    {
      for ( i = *(_QWORD *)(v14 + 40); ; i = *(_QWORD *)(v9 + 16) )
      {
        v9 = i - 16;
        if ( v14 == v9 - 24 )
        {
          v9 = 0LL;
          goto LABEL_18;
        }
        if ( *(_DWORD *)(v9 + 4) >= 0x40u )
        {
          break;
        }
      }
      if ( v9 )
      {
        v23 = *(_QWORD *)(v9 + 16);
        if ( *(_QWORD *)(v23 + 8) != v9 + 16 || (v24 = *(_QWORD **)(v9 + 24), *v24 != v9 + 16) )
        {
          __fastfail(3u);
        }
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        v25 = *(_DWORD *)(v9 + 4);
        if ( v25 >= 0x60 )
        {
          *(_DWORD *)(v9 + 64) = 0;
          *(_DWORD *)(v9 + 68) = v25 - 64;
          *(_QWORD *)(v9 + 72) = v13;
          *(_DWORD *)(v9 + 4) = 64;
          HeapInsertFreeList(v13, (_QWORD *)(v9 + 64));
        }
        break;
      }
LABEL_18:
      if ( (unsigned int)(*(_DWORD *)(v13 + 8) - *(_DWORD *)(v13 + 32)) < 0x40 )
      {
        v11 = v14;
        v14 = *(_QWORD *)(v13 + 24);
        v13 = v14;
        v27 = v14;
        continue;
      }
      v9 = *(_QWORD *)(v13 + 32);
      *(_QWORD *)(v13 + 32) = v9 + 64;
      *(_DWORD *)(v9 + 4) = 64;
      if ( !v9 )
      {
        v11 = v14;
        goto LABEL_42;
      }
    }
    else
    {
LABEL_42:
      if ( v10 == gpheapGlobal )
      {
        if ( (unsigned int)gdwGlobalHeapBlkSize < 0x78 )
        {
          v26 = 0x40 % (unsigned int)gdwGlobalHeapBlkSize;
          if ( (unsigned int)gdwGlobalHeapBlkSize * (0x40 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
          {
            LODWORD(gdwGlobalHeapBlkSize) = 64;
          }
          else
          {
            LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x40 / (unsigned int)gdwGlobalHeapBlkSize + 1);
          }
          v22 = NewGlobalHeap(&v27, v26);
        }
        else
        {
          v22 = NewGlobalHeap(&v27);
        }
      }
      else
      {
        v22 = NewLocalHeap(&v27);
      }
      if ( v22 )
      {
        goto LABEL_24;
      }
      v13 = v27;
      *(_QWORD *)(v27 + 16) = v10;
      *(_QWORD *)(v11 + 24) = v13;
      v9 = *(_QWORD *)(v13 + 32);
      *(_QWORD *)(v13 + 32) = v9 + 64;
      *(_DWORD *)(v9 + 4) = 64;
      if ( !v9 )
      {
        goto LABEL_24;
      }
    }
    break;
  }
  *(_DWORD *)v9 = 1297237576;
  *(_QWORD *)(v9 + 8) = v13;
  *(_OWORD *)(v9 + 16) = 0LL;
  *(_OWORD *)(v9 + 32) = 0LL;
  *(_OWORD *)(v9 + 48) = 0LL;
LABEL_24:
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v16 = (_DWORD *)(v9 + 16);
  if ( !v9 )
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    v17 = v9 + 24;
    if ( !v9 )
    {
      v17 = 8LL;
    }
    *(_QWORD *)v17 = *(_QWORD *)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v16;
    v18 = v9 + 40;
    if ( !v9 )
    {
      v18 = 24LL;
    }
    *v16 = 1430668097;
    *(_QWORD *)v18 = AccFieldUnit;
    v19 = v9 + 48;
    if ( !v9 )
    {
      v19 = 32LL;
    }
    *(_QWORD *)v19 = a2;
    v20 = v9 + 32;
    if ( !v9 )
    {
      v20 = 16LL;
    }
    *(_DWORD *)v20 = 0x10000;
    v21 = v9 + 56;
    if ( !v9 )
    {
      v21 = 40LL;
    }
    *(_QWORD *)v21 = a3;
  }
  else
  {
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)-1072431102;
  }
  return v7;
}

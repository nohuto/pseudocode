/*
 * XREFs of ParseAcquire
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     AcquireGL
 *     HeapFree
 *     HeapInsertFreeList
 *     IsCompatableDSDTRevision
 *     LogError
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PerformMutexDriverCallbacks
 *     PrintDebugMessage
 *     QueueContext
 *     ReleaseASLMutex
 *     ReleaseGL
 */

__int64 __fastcall ParseAcquire(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v3; // eax
  _QWORD *v5; // r13
  DWORD v6; // edx
  const void *v7; // rdi
  unsigned int *v9; // rbx
  int v10; // ecx
  __int64 v11; // r9
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  unsigned __int16 v15; // bx
  KSPIN_LOCK *v16; // r14
  int v17; // ecx
  _QWORD *v18; // r12
  __int64 v19; // rbx
  KIRQL v20; // al
  __int64 v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rdx
  __int64 v25; // rbx
  int v26; // eax
  KSPIN_LOCK v27; // rax
  _QWORD *v28; // r8
  _QWORD *v29; // rdx
  __int64 v30; // r9
  int v31; // eax
  _QWORD *v32; // rcx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // rdx
  unsigned int *v44; // rbp
  unsigned int v45; // ebx
  bool v46; // al
  __int64 v47; // rcx
  KIRQL v48; // [rsp+78h] [rbp+10h]
  _QWORD *v49; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a2 + 16);
  v5 = 0LL;
  v6 = v3 & 0xF;
  LODWORD(v7) = (_DWORD)a3;
  v9 = (unsigned int *)(a2 + 16);
  if ( v6 == 3 )
  {
    v10 = 3;
    goto LABEL_48;
  }
  v10 = 5;
  if ( !(_DWORD)a3 )
  {
    v10 = v3 & 0xF;
  }
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      goto LABEL_6;
    }
LABEL_48:
    v34 = v10 - 2;
    if ( !v34 )
    {
      goto LABEL_7;
    }
    v35 = v34 - 1;
    if ( !v35 )
    {
      goto LABEL_34;
    }
    v36 = v35 - 1;
    if ( v36 )
    {
      v37 = v36 - 1;
      if ( v37 )
      {
        if ( v37 != 1 )
        {
          return (unsigned int)v7;
        }
        goto LABEL_41;
      }
    }
    else
    {
LABEL_37:
      if ( (_DWORD)v7 )
      {
        if ( (v3 & 0x80000) != 0 )
        {
          v43 = *(_QWORD *)(a2 + 32);
          *v9 = v3 & 0xFFF7FFFF;
          ReleaseASLMutex(a1, v43, 0);
          v44 = (unsigned int *)(a2 + 16);
        }
        else
        {
          v44 = v9;
        }
        if ( (*v9 & 0x20000) != 0 )
        {
          *v9 &= ~0x20000u;
          v45 = ReleaseGL(a1);
          if ( v45 )
          {
            LogError(-1072431101);
            AcpiDiagTraceAmlError(a1, -1072431101);
            PrintDebugMessage(0xACu, (const void *)v45, 0LL, 0LL, 0LL);
            LODWORD(v7) = -1072431101;
          }
        }
        v9 = v44;
        if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 32LL) == 3 )
        {
          if ( *(_WORD *)(a2 + 40) == 0xFFFF )
          {
            *(_DWORD *)(a2 + 16) = 1;
            return (unsigned int)v7;
          }
          LODWORD(v7) = 32773;
        }
      }
      v3 = ++*v9;
    }
    if ( (v3 & 0x40000) != 0 )
    {
      *(_WORD *)(*(_QWORD *)(a2 + 48) + 2LL) = 1;
      if ( (_DWORD)v7 )
      {
        v46 = IsCompatableDSDTRevision();
        v47 = -1LL;
        v6 = -1;
        if ( !v46 )
        {
          v47 = 0xFFFFFFFFLL;
        }
        LODWORD(v7) = 0;
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = v47;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = 0LL;
      }
    }
    ++*v9;
LABEL_41:
    v32 = *(_QWORD **)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v32[1];
    HeapFree(v32, v6, a3);
    return (unsigned int)v7;
  }
  v11 = *(_QWORD *)(a2 + 56);
  v12 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 16) = v3 + 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 32), 0, 0) == 2
    && (int)PerformMutexDriverCallbacks(4u, v12, a1, v11, 0) >= 0 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 32), 3, 2);
  }
LABEL_6:
  if ( (++*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
  {
    LODWORD(v7) = AcquireGL(a1);
    if ( (_DWORD)v7 )
    {
      return (unsigned int)v7;
    }
  }
LABEL_7:
  v13 = *(_DWORD *)(a2 + 16);
  if ( (v13 & 0x10000) != 0 )
  {
    *(_DWORD *)(a2 + 16) = v13 | 0x20000;
  }
  v14 = *(_DWORD *)(a1 + 64);
  LODWORD(v7) = 0;
  v15 = *(_WORD *)(a2 + 40);
  v16 = *(KSPIN_LOCK **)(a2 + 32);
  if ( (v14 & 4) != 0 )
  {
    LODWORD(v7) = 32773;
    *(_DWORD *)(a1 + 64) = v14 & 0xFFFFFFFB;
    goto LABEL_33;
  }
  v48 = KeAcquireSpinLockRaiseToDpc(v16 + 23);
  if ( *(_DWORD *)v16 < *(_DWORD *)(a1 + 112) )
  {
    LODWORD(v7) = -1072431083;
    LogError(-1072431083);
    AcpiDiagTraceAmlError(a1, -1072431083);
    PrintDebugMessage(5u, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_30;
  }
  v17 = *((_DWORD *)v16 + 1);
  if ( v17 )
  {
    if ( *(_QWORD *)(v16[1] + 8) == a1 )
    {
      *((_DWORD *)v16 + 1) = v17 + 1;
    }
    else
    {
      QueueContext(a1, v15, (__int64)(v16 + 2));
      LODWORD(v7) = 32772;
    }
    goto LABEL_30;
  }
  v18 = *(_QWORD **)(a1 + 320);
  v19 = 0LL;
  v20 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v21 = (__int64)v18;
  v49 = v18;
  byte_140088F40 = v20;
  v22 = (__int64)v18;
  v23 = (__int64)v18;
  v24 = v18;
LABEL_13:
  if ( !v23 )
  {
    if ( v18 == gpheapGlobal )
    {
      if ( (unsigned int)gdwGlobalHeapBlkSize < 0x70 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x38 / (unsigned int)gdwGlobalHeapBlkSize + 1);
        if ( (unsigned int)gdwGlobalHeapBlkSize > 0x800000 )
        {
          LODWORD(gdwGlobalHeapBlkSize) = 56;
        }
      }
      v26 = NewGlobalHeap(&v49);
    }
    else
    {
      v26 = NewLocalHeap(&v49);
    }
    if ( v26 )
    {
      goto LABEL_25;
    }
    v21 = (__int64)v49;
    v49[2] = v18;
    v5[3] = v21;
LABEL_23:
    v19 = *(_QWORD *)(v21 + 32);
    *(_QWORD *)(v21 + 32) = v19 + 56;
    *(_DWORD *)(v19 + 4) = 56;
    goto LABEL_24;
  }
  v25 = v24[5];
  v5 = (_QWORD *)v22;
  while ( 1 )
  {
    v19 = v25 - 16;
    if ( v24 + 5 == (_QWORD *)(v19 + 16) )
    {
      v19 = 0LL;
LABEL_17:
      if ( (unsigned int)(*(_DWORD *)(v21 + 8) - *(_DWORD *)(v21 + 32)) >= 0x38 )
      {
        goto LABEL_23;
      }
      v21 = *(_QWORD *)(v21 + 24);
      v23 = v21;
      v49 = (_QWORD *)v21;
      v22 = v21;
      v24 = (_QWORD *)v21;
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v19 + 4) >= 0x38u )
    {
      break;
    }
    v25 = *(_QWORD *)(v19 + 16);
  }
  if ( !v19 )
  {
    goto LABEL_17;
  }
  v40 = *(_QWORD *)(v19 + 16);
  if ( *(_QWORD *)(v40 + 8) != v19 + 16 )
  {
    goto LABEL_73;
  }
  v41 = *(_QWORD **)(v19 + 24);
  if ( *v41 != v19 + 16 )
  {
    goto LABEL_73;
  }
  *v41 = v40;
  *(_QWORD *)(v40 + 8) = v41;
  v42 = *(_DWORD *)(v19 + 4);
  if ( v42 >= 0x58 )
  {
    *(_DWORD *)(v19 + 56) = 0;
    *(_DWORD *)(v19 + 60) = v42 - 56;
    *(_QWORD *)(v19 + 64) = v21;
    *(_DWORD *)(v19 + 4) = 56;
    HeapInsertFreeList(v21, (unsigned int *)(v19 + 56));
  }
LABEL_24:
  *(_DWORD *)v19 = 1380865871;
  *(_QWORD *)(v19 + 8) = v21;
  *(_OWORD *)(v19 + 16) = 0LL;
  *(_OWORD *)(v19 + 32) = 0LL;
  *(_QWORD *)(v19 + 48) = 0LL;
LABEL_25:
  KeReleaseSpinLock(&gmutHeap, byte_140088F40);
  v27 = v19 + 16;
  if ( !v19 )
  {
    v27 = 0LL;
  }
  if ( v27 )
  {
    v28 = (_QWORD *)(a1 + 48);
    *(_QWORD *)(v27 + 8) = a1;
    *(_QWORD *)(v27 + 16) = v16;
    v29 = (_QWORD *)(v27 + 24);
    *(_DWORD *)v27 = 1;
    v30 = *(_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(v30 + 8) == a1 + 48 )
    {
      *v29 = v30;
      *(_QWORD *)(v27 + 32) = v28;
      *(_QWORD *)(v30 + 8) = v29;
      *v28 = v29;
      v16[1] = v27;
      v31 = *(_DWORD *)v16;
      *((_DWORD *)v16 + 1) = 1;
      *(_DWORD *)(a1 + 112) = v31;
      goto LABEL_30;
    }
LABEL_73:
    __fastfail(3u);
  }
  LODWORD(v7) = -1073741670;
  LogError(-1073741670);
  AcpiDiagTraceAmlError(a1, -1073741670);
  PrintDebugMessage(4u, 0LL, 0LL, 0LL, 0LL);
LABEL_30:
  KeReleaseSpinLock(v16 + 23, v48);
  if ( (_DWORD)v7 == 32772 )
  {
    v38 = *(_DWORD *)(a2 + 16);
    if ( (v38 & 0x20000) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v38 & 0xFFFDFFFF;
      v7 = (const void *)(int)ReleaseGL(a1);
      v39 = *(_DWORD *)(a2 + 16);
      if ( (_DWORD)v7 )
      {
        *(_DWORD *)(a2 + 16) = v39 + 3;
        LogError(-1072431101);
        AcpiDiagTraceAmlError(a1, -1072431101);
        PrintDebugMessage(0x77u, v7, 0LL, 0LL, 0LL);
        LODWORD(v7) = -1072431101;
      }
      else
      {
        *(_DWORD *)(a2 + 16) = v39 - 1;
      }
    }
  }
  else
  {
    if ( !(_DWORD)v7 )
    {
      *(_DWORD *)(a2 + 16) |= 0x80000u;
    }
LABEL_33:
    ++*(_DWORD *)(a2 + 16);
    v9 = (unsigned int *)(a2 + 16);
LABEL_34:
    if ( (_DWORD)v7 == 32773
      || (v6 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 32LL), v6 != 3)
      || (LODWORD(v7) = PerformMutexDriverCallbacks(
                          2u,
                          *(_QWORD *)(a2 + 32),
                          a1,
                          *(_QWORD *)(a1 + 80),
                          *(_WORD *)(a2 + 40)),
          (_DWORD)v7 != 32772) )
    {
      v3 = ++*v9;
      goto LABEL_37;
    }
  }
  return (unsigned int)v7;
}

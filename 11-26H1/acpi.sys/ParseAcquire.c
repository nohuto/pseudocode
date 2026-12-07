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
  int v3; // eax
  const void *v5; // rdi
  DWORD v6; // edx
  __int64 v8; // r9
  __int64 v9; // rdi
  int v10; // eax
  int v11; // eax
  KSPIN_LOCK *v12; // r14
  unsigned __int16 v13; // di
  KIRQL v14; // bp
  int v15; // ecx
  _QWORD *v16; // r12
  __int64 v17; // rdi
  _QWORD *v18; // r15
  KIRQL v19; // al
  __int64 v20; // rbp
  _QWORD *v21; // rcx
  __int64 i; // rdi
  _DWORD *v23; // r8
  __int64 *v24; // r9
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r10
  __int64 v29; // rax
  int v30; // eax
  int v31; // eax
  _QWORD *v32; // rcx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  unsigned int v39; // eax
  DWORD v40; // edx
  __int64 v41; // rdx
  __int64 v42; // rdx
  int v43; // eax
  unsigned int v44; // ebp
  bool v45; // al
  __int64 v46; // rcx
  KIRQL v47; // [rsp+78h] [rbp+10h]
  _QWORD *v48; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a2 + 16);
  LODWORD(v5) = (_DWORD)a3;
  v6 = v3 & 0xF;
  if ( v6 == 3 )
  {
    goto LABEL_35;
  }
  if ( (_DWORD)a3 )
  {
    goto LABEL_39;
  }
  if ( (v3 & 0xF) == 0 )
  {
    v8 = *(_QWORD *)(a2 + 56);
    v9 = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(a2 + 16) = v3 + 1;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), 0, 0) == 2
      && (int)PerformMutexDriverCallbacks(4u, v9, a1, v8, 0) >= 0 )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), 3, 2);
    }
LABEL_5:
    if ( (++*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
    {
      LODWORD(v5) = AcquireGL(a1);
      if ( (_DWORD)v5 )
      {
        return (unsigned int)v5;
      }
    }
    goto LABEL_6;
  }
  if ( v6 == 1 )
  {
    goto LABEL_5;
  }
  v6 -= 2;
  if ( v6 )
  {
    v40 = v6 - 1;
    if ( !v40 )
    {
      goto LABEL_36;
    }
    v6 = v40 - 1;
    if ( v6 )
    {
      if ( --v6 )
      {
        if ( v6 != 1 )
        {
          return (unsigned int)v5;
        }
        goto LABEL_41;
      }
LABEL_39:
      if ( (v3 & 0x40000) != 0 )
      {
        *(_WORD *)(*(_QWORD *)(a2 + 48) + 2LL) = 1;
        if ( (_DWORD)v5 )
        {
          v45 = IsCompatableDSDTRevision();
          v46 = -1LL;
          v6 = -1;
          if ( !v45 )
          {
            v46 = 0xFFFFFFFFLL;
          }
          LODWORD(v5) = 0;
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = v46;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = 0LL;
        }
      }
      ++*(_DWORD *)(a2 + 16);
LABEL_41:
      v32 = *(_QWORD **)(a1 + 416);
      *(_QWORD *)(a1 + 416) = v32[1];
      HeapFree(v32, v6, a3);
      return (unsigned int)v5;
    }
LABEL_38:
    v3 = *(_DWORD *)(a2 + 16) + 1;
    *(_DWORD *)(a2 + 16) = v3;
    goto LABEL_39;
  }
LABEL_6:
  v10 = *(_DWORD *)(a2 + 16);
  if ( (v10 & 0x10000) != 0 )
  {
    *(_DWORD *)(a2 + 16) = v10 | 0x20000;
  }
  v11 = *(_DWORD *)(a1 + 64);
  if ( (v11 & 4) != 0 )
  {
    LODWORD(v5) = 32773;
    *(_DWORD *)(a1 + 64) = v11 & 0xFFFFFFFB;
    goto LABEL_34;
  }
  v12 = *(KSPIN_LOCK **)(a2 + 32);
  v13 = *(_WORD *)(a2 + 40);
  v14 = KeAcquireSpinLockRaiseToDpc(v12 + 23);
  v47 = v14;
  if ( *(_DWORD *)v12 < *(_DWORD *)(a1 + 112) )
  {
    LODWORD(v5) = -1072431083;
    LogError(-1072431083);
    AcpiDiagTraceAmlError(a1, -1072431083);
    PrintDebugMessage(5u, 0LL, 0LL, 0LL, 0LL);
    KeReleaseSpinLock(v12 + 23, v14);
    goto LABEL_34;
  }
  v15 = *((_DWORD *)v12 + 1);
  if ( v15 )
  {
    if ( *(_QWORD *)(v12[1] + 8) == a1 )
    {
      *((_DWORD *)v12 + 1) = v15 + 1;
      KeReleaseSpinLock(v12 + 23, v14);
      goto LABEL_33;
    }
    QueueContext(a1, v13, (__int64)(v12 + 2));
    KeReleaseSpinLock(v12 + 23, v14);
    v35 = *(_DWORD *)(a2 + 16);
    LODWORD(v5) = 32772;
    if ( (v35 & 0x20000) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v35 & 0xFFFDFFFF;
      v5 = (const void *)(int)ReleaseGL(a1);
      v36 = *(_DWORD *)(a2 + 16);
      if ( (_DWORD)v5 )
      {
        *(_DWORD *)(a2 + 16) = v36 + 3;
        LogError(-1072431101);
        AcpiDiagTraceAmlError(a1, -1072431101);
        PrintDebugMessage(0x77u, v5, 0LL, 0LL, 0LL);
        LODWORD(v5) = -1072431101;
      }
      else
      {
        *(_DWORD *)(a2 + 16) = v36 - 1;
      }
    }
    return (unsigned int)v5;
  }
  v16 = *(_QWORD **)(a1 + 320);
  v17 = 0LL;
  v18 = 0LL;
  v19 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v20 = (__int64)v16;
  v48 = v16;
  byte_14008BB30 = v19;
  v21 = v16;
LABEL_12:
  if ( !v21 )
  {
    goto LABEL_48;
  }
  for ( i = v21[5]; ; i = *(_QWORD *)(v17 + 16) )
  {
    v17 = i - 16;
    if ( v21 == (_QWORD *)(v17 - 24) )
    {
      v17 = 0LL;
LABEL_16:
      v18 = v21;
      if ( (unsigned int)(*(_DWORD *)(v20 + 8) - *(_DWORD *)(v20 + 32)) >= 0x38 )
      {
        v17 = *(_QWORD *)(v20 + 32);
        *(_QWORD *)(v20 + 32) = v17 + 56;
        *(_DWORD *)(v17 + 4) = 56;
        if ( v17 )
        {
          goto LABEL_19;
        }
LABEL_48:
        if ( v16 == gpheapGlobal )
        {
          if ( (unsigned int)gdwGlobalHeapBlkSize < 0x70 )
          {
            v41 = 0x38 % (unsigned int)gdwGlobalHeapBlkSize;
            if ( (unsigned int)gdwGlobalHeapBlkSize * (0x38 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
            {
              LODWORD(gdwGlobalHeapBlkSize) = 56;
            }
            else
            {
              LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x38 / (unsigned int)gdwGlobalHeapBlkSize + 1);
            }
            v34 = NewGlobalHeap(&v48, v41);
          }
          else
          {
            v34 = NewGlobalHeap(&v48);
          }
        }
        else
        {
          v34 = NewLocalHeap(&v48);
        }
        if ( !v34 )
        {
          v20 = (__int64)v48;
          v48[2] = v16;
          v18[3] = v20;
          v17 = *(_QWORD *)(v20 + 32);
          *(_QWORD *)(v20 + 32) = v17 + 56;
          *(_DWORD *)(v17 + 4) = 56;
          if ( v17 )
          {
            goto LABEL_19;
          }
        }
        goto LABEL_20;
      }
      v21 = *(_QWORD **)(v20 + 24);
      v20 = (__int64)v21;
      v48 = v21;
      goto LABEL_12;
    }
    if ( *(_DWORD *)(v17 + 4) >= 0x38u )
    {
      break;
    }
  }
  if ( !v17 )
  {
    goto LABEL_16;
  }
  v37 = *(_QWORD *)(v17 + 16);
  if ( *(_QWORD *)(v37 + 8) != v17 + 16 )
  {
    goto LABEL_67;
  }
  v38 = *(_QWORD **)(v17 + 24);
  if ( *v38 != v17 + 16 )
  {
    goto LABEL_67;
  }
  *v38 = v37;
  *(_QWORD *)(v37 + 8) = v38;
  v39 = *(_DWORD *)(v17 + 4);
  if ( v39 >= 0x58 )
  {
    *(_DWORD *)(v17 + 56) = 0;
    *(_DWORD *)(v17 + 60) = v39 - 56;
    *(_QWORD *)(v17 + 64) = v20;
    *(_DWORD *)(v17 + 4) = 56;
    HeapInsertFreeList(v20, (_QWORD *)(v17 + 56));
  }
LABEL_19:
  *(_DWORD *)v17 = 1380865871;
  *(_QWORD *)(v17 + 8) = v20;
  *(_OWORD *)(v17 + 16) = 0LL;
  *(_OWORD *)(v17 + 32) = 0LL;
  *(_QWORD *)(v17 + 48) = 0LL;
LABEL_20:
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  v23 = (_DWORD *)(v17 + 16);
  if ( !v17 )
  {
    v23 = 0LL;
  }
  if ( !v23 )
  {
    LODWORD(v5) = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    PrintDebugMessage(4u, 0LL, 0LL, 0LL, 0LL);
    KeReleaseSpinLock(v12 + 23, v47);
    goto LABEL_34;
  }
  v24 = (__int64 *)(a1 + 48);
  v25 = v17 + 24;
  if ( !v17 )
  {
    v25 = 8LL;
  }
  *v23 = 1;
  *(_QWORD *)v25 = a1;
  v26 = v17 + 32;
  if ( !v17 )
  {
    v26 = 16LL;
  }
  v27 = v17 + 40;
  *(_QWORD *)v26 = v12;
  v28 = *v24;
  if ( !v17 )
  {
    v27 = 24LL;
  }
  if ( *(__int64 **)(v28 + 8) != v24 )
  {
LABEL_67:
    __fastfail(3u);
  }
  *(_QWORD *)v27 = v28;
  v29 = v17 + 48;
  if ( !v17 )
  {
    v29 = 32LL;
  }
  *(_QWORD *)v29 = v24;
  *(_QWORD *)(v28 + 8) = v27;
  *v24 = v27;
  v30 = *(_DWORD *)v12;
  *((_DWORD *)v12 + 1) = 1;
  v12[1] = (KSPIN_LOCK)v23;
  *(_DWORD *)(a1 + 112) = v30;
  KeReleaseSpinLock(v12 + 23, v47);
LABEL_33:
  LODWORD(v5) = 0;
  *(_DWORD *)(a2 + 16) |= 0x80000u;
LABEL_34:
  ++*(_DWORD *)(a2 + 16);
LABEL_35:
  if ( (_DWORD)v5 == 32773 )
  {
LABEL_37:
    v31 = ++*(_DWORD *)(a2 + 16);
    if ( (_DWORD)v5 )
    {
      if ( (v31 & 0x80000) != 0 )
      {
        v42 = *(_QWORD *)(a2 + 32);
        *(_DWORD *)(a2 + 16) = v31 & 0xFFF7FFFF;
        ReleaseASLMutex(a1, v42, 0);
      }
      v43 = *(_DWORD *)(a2 + 16);
      if ( (v43 & 0x20000) != 0 )
      {
        *(_DWORD *)(a2 + 16) = v43 & 0xFFFDFFFF;
        v44 = ReleaseGL(a1);
        if ( v44 )
        {
          LogError(-1072431101);
          AcpiDiagTraceAmlError(a1, -1072431101);
          PrintDebugMessage(0xACu, (const void *)v44, 0LL, 0LL, 0LL);
          LODWORD(v5) = -1072431101;
        }
      }
      if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 32LL) == 3 )
      {
        if ( *(_WORD *)(a2 + 40) == 0xFFFF )
        {
          *(_DWORD *)(a2 + 16) = 1;
          return (unsigned int)v5;
        }
        LODWORD(v5) = 32773;
      }
    }
    goto LABEL_38;
  }
LABEL_36:
  v6 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  if ( v6 != 3 )
  {
    goto LABEL_37;
  }
  LODWORD(v5) = PerformMutexDriverCallbacks(2u, *(_QWORD *)(a2 + 32), a1, *(_QWORD *)(a1 + 80), *(_WORD *)(a2 + 40));
  if ( (_DWORD)v5 != 32772 )
  {
    goto LABEL_37;
  }
  return (unsigned int)v5;
}

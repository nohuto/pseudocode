/*
 * XREFs of NewNameSpaceObject
 * Callers:
 *     AMLIAddNamespaceOverride
 *     CreateNameSpaceObject
 *     InitializeNativeNamespace
 * Callees:
 *     HeapInsertFreeList
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 */

__int64 __fastcall NewNameSpaceObject(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rbp
  KIRQL v5; // al
  __int64 v6; // rdi
  _QWORD *v7; // rdx
  __int64 i; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v17; // eax
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // rdx
  _QWORD *v22; // [rsp+48h] [rbp+10h] BYREF

  v22 = a2;
  v3 = 0LL;
  v4 = 0LL;
  v5 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v6 = (__int64)a1;
  v22 = a1;
  byte_14008BB30 = v5;
  v7 = a1;
  while ( 2 )
  {
    if ( v7 )
    {
      for ( i = v7[5]; ; i = *(_QWORD *)(v3 + 16) )
      {
        v3 = i - 16;
        if ( v7 == (_QWORD *)(v3 - 24) )
        {
          v3 = 0LL;
          goto LABEL_6;
        }
        if ( *(_DWORD *)(v3 + 4) >= 0xB0u )
        {
          break;
        }
      }
      if ( v3 )
      {
        v18 = *(_QWORD *)(v3 + 16);
        if ( *(_QWORD *)(v18 + 8) != v3 + 16 || (v19 = *(_QWORD **)(v3 + 24), *v19 != v3 + 16) )
        {
          __fastfail(3u);
        }
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        v20 = *(_DWORD *)(v3 + 4);
        if ( v20 >= 0xD0 )
        {
          *(_QWORD *)(v3 + 184) = v6;
          *(_DWORD *)(v3 + 176) = 0;
          *(_DWORD *)(v3 + 180) = v20 - 176;
          *(_DWORD *)(v3 + 4) = 176;
          HeapInsertFreeList(v6, (_QWORD *)(v3 + 176));
        }
        goto LABEL_11;
      }
LABEL_6:
      v4 = v7;
      if ( (unsigned int)(*(_DWORD *)(v6 + 8) - *(_DWORD *)(v6 + 32)) < 0xB0 )
      {
        v7 = *(_QWORD **)(v6 + 24);
        v6 = (__int64)v7;
        v22 = v7;
        continue;
      }
      v3 = *(_QWORD *)(v6 + 32);
      *(_QWORD *)(v6 + 32) = v3 + 176;
      *(_DWORD *)(v3 + 4) = 176;
      if ( v3 )
      {
        goto LABEL_11;
      }
    }
    break;
  }
  if ( a1 == gpheapGlobal )
  {
    if ( (unsigned int)gdwGlobalHeapBlkSize < 0xE8 )
    {
      v21 = 0xB0 % (unsigned int)gdwGlobalHeapBlkSize;
      LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0xB0 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      if ( (unsigned int)gdwGlobalHeapBlkSize > 0x800000 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = 176;
      }
      v17 = NewGlobalHeap(&v22, v21);
    }
    else
    {
      v17 = NewGlobalHeap(&v22, v7);
    }
  }
  else
  {
    v17 = NewLocalHeap(&v22);
  }
  if ( v17 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = (__int64)v22;
    v22[2] = a1;
    v4[3] = v6;
    v3 = *(_QWORD *)(v6 + 32);
    *(_QWORD *)(v6 + 32) = v3 + 176;
    *(_DWORD *)(v3 + 4) = 176;
  }
  if ( v3 )
  {
LABEL_11:
    *(_DWORD *)v3 = 1330859592;
    *(_QWORD *)(v3 + 8) = v6;
    memset((void *)(v3 + 16), 0, 0xA0uLL);
  }
  KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  if ( ((v3 + 16) & -(__int64)(v3 != 0)) != 0 )
  {
    memset((void *)((v3 + 16) & -(__int64)(v3 != 0)), 0, 0xA0uLL);
    v9 = v3 + 40;
    if ( !v3 )
    {
      v9 = 24LL;
    }
    v10 = v3 + 48;
    if ( !v3 )
    {
      v10 = 32LL;
    }
    *(_QWORD *)v9 = v9;
    *(_QWORD *)v10 = v9;
    v11 = v3 + 128;
    if ( !v3 )
    {
      v11 = 112LL;
    }
    *(_DWORD *)v11 = 2;
    v12 = v3 + 144;
    if ( !v3 )
    {
      v12 = 128LL;
    }
    v13 = v3 + 136;
    *(_DWORD *)v12 = 1;
    if ( !v3 )
    {
      v13 = 120LL;
    }
    *(_QWORD *)v13 = (v3 + 16) & -(__int64)(v3 != 0);
    v14 = v3 + 160;
    if ( !v3 )
    {
      v14 = 144LL;
    }
    *(_QWORD *)v14 = 0LL;
    v15 = v3 + 168;
    if ( !v3 )
    {
      v15 = 152LL;
    }
    *(_QWORD *)v15 = -1LL;
  }
  return (v3 + 16) & -(__int64)(v3 != 0);
}

/*
 * XREFs of PushAccFieldObj
 * Callers:
 *     AccessFieldData
 *     PreserveWriteObj
 *     ReadFieldObj
 *     WriteFieldObj
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapInsertFreeList
 *     LogError
 *     memmove
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     PrintDebugMessage
 */

__int64 __fastcall PushAccFieldObj(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5, unsigned int a6)
{
  __int64 v6; // rdi
  _QWORD *v7; // r15
  unsigned int v10; // r14d
  __int64 v11; // rbx
  unsigned int v12; // ecx
  int v13; // ebp
  unsigned int v15; // ebp
  KIRQL v16; // al
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 i; // rbx
  int v21; // eax
  __int64 v22; // r15
  __int64 v23; // r9
  __int64 v24; // rcx
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // ecx
  unsigned int v30; // r8d
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  unsigned int v34; // eax
  _QWORD *v35; // [rsp+30h] [rbp-58h]
  _QWORD *v36; // [rsp+90h] [rbp+8h] BYREF
  __int64 v37; // [rsp+98h] [rbp+10h]
  __int64 v38; // [rsp+A0h] [rbp+18h]
  __int64 v39; // [rsp+A8h] [rbp+20h]

  v38 = a3;
  v37 = a2;
  v6 = 0LL;
  v7 = (_QWORD *)(a1 + 480);
  v10 = 0;
  v11 = 0LL;
  v35 = 0LL;
  v39 = a1 + 480;
  if ( a4[5] )
  {
    v12 = a4[7] + 144;
    if ( v12 < a4[7] + 128 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v12 = 144;
  }
  if ( v12 < 0x20 )
  {
    v13 = 39;
  }
  else
  {
    v13 = v12 + 7;
    if ( v12 + 7 < v12 )
    {
LABEL_5:
      v10 = -1072431102;
      LogError(-1072431102);
      AcpiDiagTraceAmlError(a1, -1072431102);
      PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
      return v10;
    }
  }
  v15 = v13 & 0xFFFFFFF8;
  v16 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v17 = (__int64)v7;
  v36 = v7;
  byte_140088F40 = v16;
  v18 = (__int64)v7;
  v19 = (__int64)v7;
  while ( v19 )
  {
    v35 = (_QWORD *)v18;
    for ( i = *(_QWORD *)(v39 + 40); ; i = *(_QWORD *)(v11 + 16) )
    {
      v11 = i - 16;
      if ( v39 + 40 == v11 + 16 )
      {
        v11 = 0LL;
        goto LABEL_13;
      }
      if ( v15 <= *(_DWORD *)(v11 + 4) )
      {
        break;
      }
    }
    if ( v11 )
    {
      v31 = *(_QWORD *)(v11 + 16);
      if ( *(_QWORD *)(v31 + 8) != v11 + 16 || (v32 = *(_QWORD **)(v11 + 24), *v32 != v11 + 16) )
      {
        __fastfail(3u);
      }
      *v32 = v31;
      *(_QWORD *)(v31 + 8) = v32;
      v22 = v15;
      if ( *(unsigned int *)(v11 + 4) >= (unsigned __int64)v15 + 32 )
      {
        v33 = v11 + v15;
        *(_DWORD *)v33 = 0;
        v34 = *(_DWORD *)(v11 + 4) - v15;
        *(_QWORD *)(v33 + 8) = v17;
        *(_DWORD *)(v33 + 4) = v34;
        *(_DWORD *)(v11 + 4) = v15;
        HeapInsertFreeList(v17, (unsigned int *)v33);
      }
      goto LABEL_20;
    }
LABEL_13:
    if ( v15 <= *(_DWORD *)(v17 + 8) - *(_DWORD *)(v17 + 32) )
    {
      goto LABEL_19;
    }
    v17 = *(_QWORD *)(v17 + 24);
    v19 = v17;
    v36 = (_QWORD *)v17;
    v18 = v17;
    v39 = v17;
  }
  if ( v7 == gpheapGlobal )
  {
    if ( v15 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
    {
      if ( (unsigned int)gdwGlobalHeapBlkSize * (v15 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
      {
        if ( v15 > 0x800000 )
        {
          goto LABEL_21;
        }
        LODWORD(gdwGlobalHeapBlkSize) = v15;
      }
      else
      {
        LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v15 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      }
    }
    v21 = NewGlobalHeap(&v36);
  }
  else
  {
    v21 = NewLocalHeap(&v36);
  }
  if ( !v21 )
  {
    v17 = (__int64)v36;
    v36[2] = v7;
    v35[3] = v17;
LABEL_19:
    v11 = *(_QWORD *)(v17 + 32);
    v22 = v15;
    *(_QWORD *)(v17 + 32) = v11 + v15;
    *(_DWORD *)(v11 + 4) = v15;
LABEL_20:
    *(_DWORD *)v11 = 1297237576;
    *(_QWORD *)(v11 + 8) = v17;
    memset((void *)(v11 + 16), 0, v22 - 16);
  }
LABEL_21:
  KeReleaseSpinLock(&gmutHeap, byte_140088F40);
  v23 = v11 + 16;
  if ( !v11 )
  {
    v23 = 0LL;
  }
  if ( !v23 )
  {
    goto LABEL_5;
  }
  v24 = a5;
  v25 = 1;
  *(_QWORD *)(v23 + 8) = *(_QWORD *)(a1 + 416);
  v26 = v37;
  *(_QWORD *)(a1 + 416) = v23;
  *(_QWORD *)(v23 + 24) = v26;
  v27 = v38;
  *(_DWORD *)v23 = 1330004801;
  *(_QWORD *)(v23 + 32) = v27;
  v28 = v24 + a6;
  *(_QWORD *)(v23 + 40) = v24;
  *(_QWORD *)(v23 + 48) = v28;
  v29 = a4[3] & 0xF;
  if ( (unsigned int)(v29 - 1) <= 3 )
  {
    v25 = 1 << (v29 - 1);
  }
  *(_DWORD *)(v23 + 56) = v25;
  v30 = 8 * v25;
  *(_DWORD *)(v23 + 60) = (v30 + a4[2] + a4[1] - 1) / v30;
  if ( v30 < 0x40 )
  {
    v6 = 1LL << v30;
  }
  *(_QWORD *)(v23 + 64) = v6 - 1;
  *(_DWORD *)(v23 + 72) = v30 - a4[1];
  *(_DWORD *)(v23 + 76) = a4[1];
  memmove((void *)(v23 + 96), a4, (unsigned int)(a4[7] + 32));
  return v10;
}

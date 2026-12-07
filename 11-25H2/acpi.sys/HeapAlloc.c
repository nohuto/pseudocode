/*
 * XREFs of HeapAlloc
 * Callers:
 *     AccFieldUnit
 *     AMLIInitialize
 *     BankField
 *     Buffer
 *     Concat
 *     ConcatenateResTemplate
 *     ConvertToBuffer
 *     ConvertToString
 *     CreateNameSpaceObject
 *     CreateXField
 *     DupObjData
 *     Field
 *     FindNSObj
 *     Index
 *     IndexField
 *     InitEvent
 *     InitMutex
 *     LoadFieldUnitDDB
 *     Method
 *     MidString
 *     NewObjData
 *     OpRegion
 *     Package
 *     ParseField
 *     ParseFieldConnection
 *     ParseOpcode
 *     ParseString
 *     PowerRes
 *     Processor
 *     RawFieldAccess
 *     ReadField
 *     Simulator_Copy_Arguments
 *     Simulator_NotifyTablesAreLoaded
 *     ToDecStr
 *     ToHexStr
 * Callees:
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 */

LPVOID HeapAlloc(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes)
{
  __int64 v5; // rbx
  _QWORD *v6; // rbp
  int v7; // edi
  unsigned int v8; // edi
  _QWORD *v9; // rdx
  HANDLE v10; // rax
  _QWORD *v11; // rcx
  _QWORD *i; // r8
  __int64 v13; // rbx
  __int64 **v14; // r8
  int v15; // eax
  __int64 v16; // r9
  LPVOID result; // rax
  __int64 v18; // r9
  _QWORD *v19; // rcx
  __int64 **v20; // r10
  unsigned int v21; // eax
  __int64 *j; // rax
  __int64 **v23; // rcx
  __int64 *v24; // r11
  _QWORD *v25; // rdi
  __int64 v26; // rcx
  __int64 **v27; // rax
  __int64 **v28; // rdi
  _QWORD *v29; // r10
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rsi
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rcx
  __int64 **v37; // rax
  _QWORD *v38; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  if ( (int)dwBytes + 16 < (unsigned int)dwBytes )
  {
    goto LABEL_18;
  }
  if ( (unsigned int)(dwBytes + 16) < 0x20 )
  {
    v7 = 39;
  }
  else
  {
    v7 = dwBytes + 23;
    if ( (int)dwBytes + 23 < (unsigned int)(dwBytes + 16) )
    {
      goto LABEL_18;
    }
  }
  v8 = v7 & 0xFFFFFFF8;
  byte_140088F40 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v9 = hHeap;
  v10 = hHeap;
  v11 = hHeap;
  for ( i = hHeap; ; i = v9 )
  {
    v38 = v9;
    if ( !v10 )
    {
      break;
    }
    v13 = i[5];
    v14 = (__int64 **)(i + 5);
    v6 = v11;
    while ( 1 )
    {
      v5 = v13 - 16;
      if ( v14 == (__int64 **)(v5 + 16) )
      {
        v5 = 0LL;
        goto LABEL_9;
      }
      if ( v8 <= *(_DWORD *)(v5 + 4) )
      {
        break;
      }
      v13 = *(_QWORD *)(v5 + 16);
    }
    if ( v5 )
    {
      v18 = *(_QWORD *)(v5 + 16);
      if ( *(_QWORD *)(v18 + 8) != v5 + 16 )
      {
        goto LABEL_36;
      }
      v19 = *(_QWORD **)(v5 + 24);
      if ( *v19 != v5 + 16 )
      {
        goto LABEL_36;
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      v16 = v8;
      if ( *(unsigned int *)(v5 + 4) >= (unsigned __int64)v8 + 32 )
      {
        v20 = (__int64 **)(v8 + v5);
        *(_DWORD *)v20 = 0;
        v21 = *(_DWORD *)(v5 + 4) - v8;
        v20[1] = v9;
        *((_DWORD *)v20 + 1) = v21;
        *(_DWORD *)(v5 + 4) = v8;
        for ( j = *v14; j != (__int64 *)v14; j = (__int64 *)*j )
        {
          if ( v20 + 2 < (__int64 **)j )
          {
            break;
          }
        }
        v23 = (__int64 **)j[1];
        v24 = (__int64 *)(v20 + 2);
        if ( *v23 != j )
        {
          goto LABEL_36;
        }
        v20[3] = (__int64 *)v23;
        *v24 = (__int64)j;
        *v23 = v24;
        j[1] = (__int64)v24;
        v25 = (_QWORD *)*v24;
        v26 = *v24 - 16;
        if ( (__int64 **)*v24 != v14 )
        {
          v32 = *((unsigned int *)v20 + 1);
          if ( (__int64 **)v26 == (__int64 **)((char *)v20 + v32) )
          {
            *((_DWORD *)v20 + 1) = v32 + *(_DWORD *)(v26 + 4);
            v33 = *v25;
            if ( *(_QWORD **)(*v25 + 8LL) == v25 )
            {
              v34 = (_QWORD *)v25[1];
              if ( (_QWORD *)*v34 == v25 )
              {
                *v34 = v33;
                *(_QWORD *)(v33 + 8) = v34;
                goto LABEL_31;
              }
            }
LABEL_36:
            __fastfail(3u);
          }
        }
LABEL_31:
        v27 = (__int64 **)v20[3];
        v28 = v27 - 2;
        if ( v27 != v14 )
        {
          v35 = *((unsigned int *)v28 + 1);
          if ( v20 == (__int64 **)((char *)v28 + v35) )
          {
            *((_DWORD *)v28 + 1) = *((_DWORD *)v20 + 1) + v35;
            v36 = (__int64 *)*v24;
            if ( *(__int64 **)(*v24 + 8) != v24 )
            {
              goto LABEL_36;
            }
            v37 = (__int64 **)v20[3];
            if ( *v37 != v24 )
            {
              goto LABEL_36;
            }
            *v37 = v36;
            v20 = v28;
            v36[1] = (__int64)v37;
          }
        }
        if ( v9[4] <= (unsigned __int64)v20 + *((unsigned int *)v20 + 1) )
        {
          v9[4] = v20;
          v29 = v20 + 2;
          v30 = *v29;
          if ( *(_QWORD **)(*v29 + 8LL) != v29 )
          {
            goto LABEL_36;
          }
          v31 = (_QWORD *)v29[1];
          if ( (_QWORD *)*v31 != v29 )
          {
            goto LABEL_36;
          }
          *v31 = v30;
          *(_QWORD *)(v30 + 8) = v31;
        }
      }
      goto LABEL_16;
    }
LABEL_9:
    if ( v8 <= *((_DWORD *)v9 + 2) - *((_DWORD *)v9 + 8) )
    {
      goto LABEL_15;
    }
    v9 = (_QWORD *)v9[3];
    v10 = v9;
    v11 = v9;
  }
  if ( hHeap != gpheapGlobal )
  {
    v15 = NewLocalHeap(&v38);
    goto LABEL_13;
  }
  if ( v8 + 56 <= (unsigned int)gdwGlobalHeapBlkSize )
  {
LABEL_53:
    v15 = NewGlobalHeap(&v38);
LABEL_13:
    if ( !v15 )
    {
      v9 = v38;
      v38[2] = hHeap;
      v6[3] = v9;
LABEL_15:
      v5 = v9[4];
      v16 = v8;
      v9[4] = v5 + v8;
      *(_DWORD *)(v5 + 4) = v8;
LABEL_16:
      *(_QWORD *)(v5 + 8) = v9;
      *(_DWORD *)v5 = dwFlags;
      memset((void *)(v5 + 16), 0, v16 - 16);
    }
    goto LABEL_17;
  }
  if ( (unsigned int)gdwGlobalHeapBlkSize * (v8 / (unsigned int)gdwGlobalHeapBlkSize + 1) <= 0x800000 )
  {
    LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v8 / (unsigned int)gdwGlobalHeapBlkSize + 1);
    goto LABEL_53;
  }
  if ( v8 <= 0x800000 )
  {
    LODWORD(gdwGlobalHeapBlkSize) = v8;
    goto LABEL_53;
  }
LABEL_17:
  KeReleaseSpinLock(&gmutHeap, byte_140088F40);
LABEL_18:
  result = (LPVOID)(v5 + 16);
  if ( !v5 )
  {
    return 0LL;
  }
  return result;
}

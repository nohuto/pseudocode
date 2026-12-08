/*
 * XREFs of HeapAlloc
 * Callers:
 *     AccessBaseField
 *     AccFieldUnit
 *     Acquire
 *     AMLIInitialize
 *     AsyncEvalObject
 *     BankField
 *     Buffer
 *     Concat
 *     ConcatenateResTemplate
 *     ConvertToBuffer
 *     ConvertToString
 *     CreateDWordField
 *     CreateNameSpaceObject
 *     CreateXField
 *     DupObjData
 *     ExprOp2_64
 *     Field
 *     FindNSObj
 *     IncDec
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
 *     PushFrame
 *     PushPost
 *     PushPreserveWriteObj
 *     RawFieldAccess
 *     ReadField
 *     Release
 *     Simulator_Copy_Arguments
 *     Simulator_NotifyTablesAreLoaded
 *     SleepQueueRequest
 *     Store
 *     ToDecStr
 *     ToHexStr
 *     WriteFieldLoop
 *     WriteObject
 * Callees:
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 */

LPVOID HeapAlloc(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes)
{
  __int64 v3; // rbx
  unsigned int v4; // eax
  int v7; // edi
  _QWORD *v8; // rsi
  unsigned int v9; // edi
  KIRQL v10; // al
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  __int64 i; // rbx
  __int64 v14; // r8
  LPVOID result; // rax
  int v16; // eax
  __int64 v17; // rcx
  _QWORD *v18; // r8
  _QWORD *v19; // r9
  _QWORD *v20; // r11
  unsigned int v21; // eax
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  __int64 *v24; // r10
  _QWORD *v25; // rdi
  _QWORD *v26; // rdi
  __int64 v27; // r10
  _QWORD *v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rcx
  __int64 *v33; // rcx
  __int64 **v34; // rax
  _QWORD *v35; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = dwBytes + 16;
  if ( (int)dwBytes + 16 < (unsigned int)dwBytes )
  {
    goto LABEL_14;
  }
  if ( v4 < 0x20 )
  {
    v7 = 39;
    goto LABEL_4;
  }
  v7 = dwBytes + 23;
  if ( (int)dwBytes + 23 >= v4 )
  {
LABEL_4:
    v8 = 0LL;
    v9 = v7 & 0xFFFFFFF8;
    v10 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
    v11 = hHeap;
    byte_14008BB30 = v10;
    v35 = hHeap;
    v12 = hHeap;
    while ( 2 )
    {
      if ( !v12 )
      {
        goto LABEL_21;
      }
      for ( i = v12[5]; ; i = *(_QWORD *)(v3 + 16) )
      {
        v3 = i - 16;
        if ( v12 == (_QWORD *)(v3 - 24) )
        {
          v3 = 0LL;
          goto LABEL_9;
        }
        if ( v9 <= *(_DWORD *)(v3 + 4) )
        {
          break;
        }
      }
      if ( v3 )
      {
        v17 = *(_QWORD *)(v3 + 16);
        if ( *(_QWORD *)(v17 + 8) != v3 + 16 )
        {
          goto LABEL_38;
        }
        v18 = *(_QWORD **)(v3 + 24);
        if ( *v18 != v3 + 16 )
        {
          goto LABEL_38;
        }
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
        v14 = v9;
        if ( *(unsigned int *)(v3 + 4) >= (unsigned __int64)v9 + 32 )
        {
          v19 = (_QWORD *)(v9 + v3);
          *(_DWORD *)v19 = 0;
          v20 = v11 + 5;
          v21 = *(_DWORD *)(v3 + 4) - v9;
          v19[1] = v11;
          *((_DWORD *)v19 + 1) = v21;
          *(_DWORD *)(v3 + 4) = v9;
          v22 = (_QWORD *)v11[5];
          if ( v22 != v11 + 5 )
          {
            do
            {
              if ( v19 + 2 < v22 )
              {
                break;
              }
              v22 = (_QWORD *)*v22;
            }
            while ( v22 != v20 );
          }
          v23 = (_QWORD *)v22[1];
          if ( (_QWORD *)*v23 != v22 )
          {
            goto LABEL_38;
          }
          v24 = v19 + 2;
          v19[3] = v23;
          v19[2] = v22;
          *v23 = v19 + 2;
          v22[1] = v19 + 2;
          v25 = (_QWORD *)v19[2];
          if ( v25 != v20 )
          {
            v29 = *((unsigned int *)v19 + 1);
            if ( v25 - 2 == (_QWORD *)((char *)v19 + v29) )
            {
              *((_DWORD *)v19 + 1) = v29 + *((_DWORD *)v25 - 3);
              v30 = *v25;
              if ( *(_QWORD **)(*v25 + 8LL) == v25 )
              {
                v31 = (_QWORD *)v25[1];
                if ( (_QWORD *)*v31 == v25 )
                {
                  *v31 = v30;
                  *(_QWORD *)(v30 + 8) = v31;
                  goto LABEL_33;
                }
              }
LABEL_38:
              __fastfail(3u);
            }
          }
LABEL_33:
          v26 = (_QWORD *)v19[3];
          if ( v26 != v20 )
          {
            v32 = *((unsigned int *)v26 - 3);
            if ( v19 == (_QWORD *)((char *)v26 + v32 - 16) )
            {
              *((_DWORD *)v26 - 3) = *((_DWORD *)v19 + 1) + v32;
              v33 = (__int64 *)*v24;
              if ( *(__int64 **)(*v24 + 8) != v24 )
              {
                goto LABEL_38;
              }
              v34 = (__int64 **)v19[3];
              if ( *v34 != v24 )
              {
                goto LABEL_38;
              }
              *v34 = v33;
              v19 = v26 - 2;
              v33[1] = (__int64)v34;
            }
          }
          if ( v11[4] <= (unsigned __int64)v19 + *((unsigned int *)v19 + 1) )
          {
            v11[4] = v19;
            v27 = v19[2];
            if ( *(_QWORD **)(v27 + 8) != v19 + 2 )
            {
              goto LABEL_38;
            }
            v28 = (_QWORD *)v19[3];
            if ( (_QWORD *)*v28 != v19 + 2 )
            {
              goto LABEL_38;
            }
            *v28 = v27;
            *(_QWORD *)(v27 + 8) = v28;
          }
        }
        goto LABEL_12;
      }
LABEL_9:
      v8 = v12;
      if ( v9 > *((_DWORD *)v11 + 2) - *((_DWORD *)v11 + 8) )
      {
        v12 = (_QWORD *)v11[3];
        v11 = v12;
        v35 = v12;
        continue;
      }
      break;
    }
    v3 = v11[4];
    v14 = v9;
    v11[4] = v9 + v3;
    *(_DWORD *)(v3 + 4) = v9;
    if ( !v3 )
    {
LABEL_21:
      if ( hHeap == gpheapGlobal )
      {
        if ( v9 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
        {
          if ( (unsigned int)gdwGlobalHeapBlkSize * (v9 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
          {
            if ( v9 > 0x800000 )
            {
              goto LABEL_13;
            }
            LODWORD(gdwGlobalHeapBlkSize) = v9;
            v16 = NewGlobalHeap(&v35);
          }
          else
          {
            LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v9 / (unsigned int)gdwGlobalHeapBlkSize + 1);
            v16 = NewGlobalHeap(&v35);
          }
        }
        else
        {
          v16 = NewGlobalHeap(&v35);
        }
      }
      else
      {
        v16 = NewLocalHeap(&v35);
      }
      if ( v16 )
      {
        goto LABEL_13;
      }
      v11 = v35;
      v14 = v9;
      v35[2] = hHeap;
      v8[3] = v11;
      v3 = v11[4];
      v11[4] = v9 + v3;
      *(_DWORD *)(v3 + 4) = v9;
      if ( !v3 )
      {
        goto LABEL_13;
      }
    }
LABEL_12:
    *(_QWORD *)(v3 + 8) = v11;
    *(_DWORD *)v3 = dwFlags;
    memset((void *)(v3 + 16), 0, v14 - 16);
LABEL_13:
    KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
  }
LABEL_14:
  result = (LPVOID)(v3 + 16);
  if ( !v3 )
  {
    return 0LL;
  }
  return result;
}

/*
 * XREFs of KiAbSetMinimumThreadPriority
 * Callers:
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbCpuBoostOwners
 *     KiAbDeferredProcessingWorker
 *     KiAbIoBoostOwners
 *     KiAbProcessThreadLocks
 * Callees:
 *     EtwTraceAutoBoostSetFloor
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSetPriorityThread
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

__int64 __fastcall KiAbSetMinimumThreadPriority(
        __int64 a1,
        char *a2,
        __int64 *a3,
        _SINGLE_LIST_ENTRY *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 v7; // r8
  ULONG_PTR v8; // rbx
  unsigned int v9; // ebp
  int v10; // ebp
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  bool v14; // zf
  int v15; // r15d
  char v16; // al
  ULONG_PTR v17; // r12
  unsigned int *v18; // r9
  unsigned int v19; // edx
  unsigned int v20; // esi
  char v21; // al
  unsigned int *v22; // rsi
  int v23; // ecx
  __int64 v24; // rdx
  struct _SINGLE_LIST_ENTRY *v26; // r14
  int v27; // r15d
  unsigned int v28; // esi
  __int64 v29; // rdx
  signed __int32 v30[8]; // [rsp+0h] [rbp-A8h] BYREF
  int v31; // [rsp+40h] [rbp-68h]
  char v32; // [rsp+50h] [rbp-58h]
  int v33; // [rsp+54h] [rbp-54h]
  unsigned int *v34; // [rsp+58h] [rbp-50h]
  char v36; // [rsp+B8h] [rbp+10h]

  v7 = a1;
  v8 = *(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16);
  v9 = *(_DWORD *)(v8 + 1440);
  v32 = *(_BYTE *)(v8 + 195);
  v10 = (v9 >> 9) & 7;
  v11 = *(_QWORD *)(*(_QWORD *)(v8 + 544) + 672LL);
  if ( v11 )
  {
    v12 = *(_DWORD *)(v11 + 1084);
    if ( v10 >= v12 )
    {
      v10 = v12;
    }
  }
  if ( v10 < 2 && *(_DWORD *)(v8 + 1504) )
  {
    LOBYTE(v10) = 2;
  }
  if ( !*(_DWORD *)(v8 + 1512) || (v36 = 0, *(_DWORD *)(v8 + 1508)) )
  {
    v36 = 1;
  }
  v13 = 0;
  v14 = (*(_BYTE *)(a1 + 11) & 1) == 0;
  v15 = 0;
  v33 = 0;
  *a6 = 0;
  if ( v14 )
  {
    v16 = *(_BYTE *)(a1 + 40);
  }
  else if ( *(_BYTE *)(a1 + 9) )
  {
    v16 = *(_BYTE *)(*(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16) + 195LL);
    if ( v16 > 30 )
    {
      v16 = 30;
    }
  }
  else
  {
    v16 = KiAbOwnerComputeCpuPriorityKey(a1);
    v7 = a1;
  }
  v17 = *a2;
  v18 = (unsigned int *)(v7 + 80);
  if ( v16 >= (char)v17 )
  {
    LOBYTE(v17) = v33;
  }
  else
  {
    v19 = *v18;
    v34 = (unsigned int *)(v7 + 80);
    v20 = 0;
    LOBYTE(v33) = v17;
    *v18 = v19 & 0xC0000000 ^ (v19 | (1 << (v17 - 1))) & 0x3FFFFFFF;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 64), 0LL) )
    {
      do
      {
        if ( (++v20 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v20);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v8 + 64) );
    }
    v21 = *(_BYTE *)(v17 + v8 + 824);
    if ( v21 == -1 )
    {
      KeBugCheckEx(0x157u, v8, v17, 1uLL, 0LL);
    }
    *(_BYTE *)(v17 + v8 + 824) = v21 + 1;
    *(_DWORD *)(v8 + 856) |= 1 << v17;
    if ( *(char *)(v8 + 195) < (int)v17 )
    {
      KiSetPriorityThread((PKTHREAD)v8, a3, v17);
      v15 = 1;
    }
    v7 = a1;
    v18 = v34;
    *(_QWORD *)(v8 + 64) = 0LL;
  }
  v22 = v18;
  v23 = (*(_DWORD *)(v8 + 1440) >> 9) & 7;
  v24 = *(_QWORD *)(*(_QWORD *)(v8 + 544) + 672LL);
  if ( v24 && v23 >= *(_DWORD *)(v24 + 1084) )
  {
    v23 = *(_DWORD *)(v24 + 1084);
    v22 = (unsigned int *)(v7 + 80);
  }
  if ( v23 < a2[1] && (*v18 & 0x40000000) == 0 )
  {
    PsBoostThreadIoEx(v8, 0, 0, 0LL);
    _InterlockedOr(v30, 0);
    if ( *(_DWORD *)(v8 + 860) )
    {
LABEL_57:
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 860));
      *v22 |= 0x40000000u;
      v15 = 1;
      BYTE1(v33) = 2;
      goto LABEL_37;
    }
    if ( !a5 )
    {
      *a6 |= 1u;
      goto LABEL_57;
    }
    PsBoostThreadIoEx(v8, 1, 0, 0LL);
    if ( (unsigned int)KiAbThreadInsertList((struct _KTHREAD *)v8, a5, (_QWORD *)(v8 + 816)) )
    {
      KiAbQueueAutoBoostDpc((_KDPC *)(a5 - 4654));
    }
  }
LABEL_37:
  if ( (*(_DWORD *)(v8 + 1512) == 0) < a2[2] && *(int *)(a1 + 80) >= 0 )
  {
    PsBoostThreadIoQoS(v8, 0);
    _InterlockedOr(v30, 0);
    if ( *(_DWORD *)(v8 + 864) )
    {
LABEL_62:
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 864));
      *(_DWORD *)(a1 + 80) |= 0x80000000;
      v15 = 1;
      BYTE2(v33) = 1;
      goto LABEL_38;
    }
    if ( !a5 )
    {
      *a6 |= 2u;
      goto LABEL_62;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 1508));
    if ( (unsigned int)KiAbThreadInsertList((struct _KTHREAD *)v8, a5, (_QWORD *)(v8 + 816)) )
    {
      KiAbQueueAutoBoostDpc((_KDPC *)(a5 - 4654));
    }
  }
LABEL_38:
  if ( a4 && v15 && *(_BYTE *)(v8 + 792) )
  {
    v26 = (struct _SINGLE_LIST_ENTRY *)(v8 + 808);
    v27 = 0;
    v28 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 64), 0LL) )
    {
      do
      {
        if ( (++v28 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v28);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v8 + 64) );
    }
    if ( v26->Next == (struct _SINGLE_LIST_ENTRY *)1 )
    {
      v27 = 1;
      v26->Next = a4->Next;
      a4->Next = v26;
    }
    *(_QWORD *)(v8 + 64) = 0LL;
    if ( v27 )
    {
      _InterlockedIncrement16((volatile signed __int16 *)(v8 + 868));
    }
  }
  if ( (WORD2(xmmword_140FC7B50) & 0x1000) != 0 && v33 )
  {
    v29 = *(_QWORD *)a1 & 0x7FFFFFFFFFFFFFFCLL;
    if ( v29 && *(char *)(a1 + 8) >= 0 )
    {
      v29 |= 0x8000000000000000uLL;
    }
    EtwTraceAutoBoostSetFloor(v8, v29, v17, SBYTE1(v33), SBYTE2(v33), v32, v10, v36, v31, *a6);
  }
  LOBYTE(v13) = (_BYTE)v17 != 0;
  return v13;
}

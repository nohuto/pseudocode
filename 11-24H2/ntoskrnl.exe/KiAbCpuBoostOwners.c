/*
 * XREFs of KiAbCpuBoostOwners
 * Callers:
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbForceProcessLockEntry
 *     KiAbProcessThreadLocks
 * Callees:
 *     EtwTraceAutoBoostSetFloor
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAbQueueAutoBoostDpc
 *     KiAbSetMinimumThreadPriority
 *     KiAbThreadInsertList
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSetPriorityThread
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

void __fastcall KiAbCpuBoostOwners(__int64 a1, unsigned __int8 a2, __int64 *a3, _QWORD *a4, _QWORD *a5)
{
  unsigned __int64 j; // rbx
  int v6; // edi
  _QWORD *v7; // r13
  ULONG_PTR v10; // rbx
  int v11; // ebp
  __int64 v12; // rax
  int v13; // eax
  bool v14; // zf
  int v15; // r15d
  char v16; // al
  ULONG_PTR v17; // r12
  int v18; // edx
  unsigned int v19; // r14d
  char v20; // al
  unsigned __int64 v21; // rcx
  _QWORD **v22; // rax
  _QWORD *i; // rax
  _DWORD *v24; // r14
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  signed __int32 v29[8]; // [rsp+0h] [rbp-A8h] BYREF
  int v30; // [rsp+40h] [rbp-68h]
  int v31; // [rsp+50h] [rbp-58h]
  int v32; // [rsp+54h] [rbp-54h] BYREF
  char v33[16]; // [rsp+58h] [rbp-50h] BYREF
  char v34; // [rsp+B0h] [rbp+8h]
  char v35; // [rsp+B8h] [rbp+10h]

  j = *(_QWORD *)(a1 + 48);
  v6 = 0;
  v7 = a4;
  *(_DWORD *)v33 = a2;
  v32 = 0;
  if ( j )
  {
    do
    {
      if ( *(_BYTE *)(j + 24) >= a2 )
      {
        break;
      }
      KiAbSetMinimumThreadPriority(j - 16, v33, a3, v7, a5, &v32);
      *(_BYTE *)(j + 24) = a2;
      v21 = j;
      v22 = *(_QWORD ***)(j + 8);
      if ( v22 )
      {
        j = *(_QWORD *)(j + 8);
        for ( i = *v22; i; i = (_QWORD *)*i )
        {
          j = (unsigned __int64)i;
        }
      }
      else
      {
        for ( j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL; j; j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL )
        {
          if ( *(_QWORD *)j == v21 )
          {
            break;
          }
          v21 = j;
        }
      }
    }
    while ( j );
    v6 = 0;
  }
  if ( !*(_BYTE *)(a1 + 9) )
  {
    v10 = *(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16);
    v34 = *(_BYTE *)(v10 + 195);
    v11 = (*(_DWORD *)(v10 + 1440) >> 9) & 7;
    v12 = *(_QWORD *)(*(_QWORD *)(v10 + 544) + 672LL);
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 1084);
      if ( v11 >= v13 )
      {
        v11 = v13;
      }
    }
    if ( v11 < 2 && *(_DWORD *)(v10 + 1504) )
    {
      LOBYTE(v11) = 2;
    }
    if ( !*(_DWORD *)(v10 + 1512) || (v35 = 0, *(_DWORD *)(v10 + 1508)) )
    {
      v35 = 1;
    }
    v14 = (*(_BYTE *)(a1 + 11) & 1) == 0;
    v15 = 0;
    v31 = 0;
    v32 = 0;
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
    }
    v17 = v33[0];
    if ( v16 >= v33[0] )
    {
      LOBYTE(v17) = v31;
    }
    else
    {
      v18 = *(_DWORD *)(a1 + 80);
      LOBYTE(v31) = v33[0];
      v19 = 0;
      *(_DWORD *)(a1 + 80) = v18 & 0xC0000000 ^ (v18 | (1 << (v33[0] - 1))) & 0x3FFFFFFF;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 64), 0LL) )
      {
        do
        {
          if ( (++v19 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v19);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v10 + 64) );
      }
      v20 = *(_BYTE *)(v10 + v17 + 824);
      if ( v20 == -1 )
      {
        KeBugCheckEx(0x157u, v10, v17, 1uLL, 0LL);
      }
      *(_BYTE *)(v10 + v17 + 824) = v20 + 1;
      *(_DWORD *)(v10 + 856) |= 1 << v17;
      if ( *(char *)(v10 + 195) < (int)v17 )
      {
        KiSetPriorityThread(v10, a3, v17);
        v15 = 1;
      }
      v7 = a4;
      *(_QWORD *)(v10 + 64) = 0LL;
    }
    v24 = (_DWORD *)(a1 + 80);
    v25 = (*(_DWORD *)(v10 + 1440) >> 9) & 7;
    v26 = *(_QWORD *)(*(_QWORD *)(v10 + 544) + 672LL);
    if ( v26 && v25 >= *(_DWORD *)(v26 + 1084) )
    {
      v25 = *(_DWORD *)(v26 + 1084);
      v24 = (_DWORD *)(a1 + 80);
    }
    if ( v25 < v33[1] && (*(_DWORD *)(a1 + 80) & 0x40000000) == 0 )
    {
      PsBoostThreadIoEx(v10, 0LL, 0LL, 0LL);
      _InterlockedOr(v29, 0);
      if ( *(_DWORD *)(v10 + 860) )
      {
LABEL_60:
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 860));
        *v24 |= 0x40000000u;
        v15 = 1;
        BYTE1(v31) = 2;
        goto LABEL_49;
      }
      if ( !a5 )
      {
        v32 = 1;
        goto LABEL_60;
      }
      LOBYTE(v27) = 1;
      PsBoostThreadIoEx(v10, v27, 0LL, 0LL);
      if ( (unsigned int)KiAbThreadInsertList(v10, a5, (_QWORD *)(v10 + 816)) )
      {
        KiAbQueueAutoBoostDpc((_KDPC *)(a5 - 4654));
      }
    }
LABEL_49:
    LOBYTE(v6) = *(_DWORD *)(v10 + 1512) == 0;
    if ( v6 < v33[2] && *(int *)(a1 + 80) >= 0 )
    {
      PsBoostThreadIoQoS(v10, 0);
      _InterlockedOr(v29, 0);
      if ( !*(_DWORD *)(v10 + 864) )
      {
        if ( a5 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 1508));
          if ( (unsigned int)KiAbThreadInsertList(v10, a5, (_QWORD *)(v10 + 816)) )
          {
            KiAbQueueAutoBoostDpc((_KDPC *)(a5 - 4654));
          }
          goto LABEL_50;
        }
        v32 |= 2u;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 864));
      *(_DWORD *)(a1 + 80) |= 0x80000000;
      v15 = 1;
      BYTE2(v31) = 1;
    }
LABEL_50:
    if ( v7 && v15 && *(_BYTE *)(v10 + 792) )
    {
      KiAbThreadInsertList(v10, v7, (_QWORD *)(v10 + 808));
    }
    if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 && v31 )
    {
      v28 = *(_QWORD *)a1 & 0x7FFFFFFFFFFFFFFCLL;
      if ( v28 && *(char *)(a1 + 8) >= 0 )
      {
        v28 |= 0x8000000000000000uLL;
      }
      EtwTraceAutoBoostSetFloor(v10, v28, v17, SBYTE1(v31), SBYTE2(v31), v34, v11, v35, v30, v32);
    }
  }
}

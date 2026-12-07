/*
 * XREFs of KiAbIoBoostOwners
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

void __fastcall KiAbIoBoostOwners(__int64 a1, char a2, __int64 *a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *j; // rbx
  int v6; // edi
  char v7; // al
  char v8; // al
  int v9; // r10d
  _QWORD *v10; // r13
  ULONG_PTR v12; // rbx
  int v13; // ebp
  __int64 v14; // rax
  int v15; // eax
  bool v16; // zf
  int v17; // r15d
  char v18; // al
  ULONG_PTR v19; // r12
  int v20; // edx
  unsigned int v21; // r14d
  char v22; // al
  _QWORD **v23; // rax
  _QWORD *v24; // rcx
  _QWORD *i; // rax
  _DWORD *v26; // r14
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  signed __int32 v31[8]; // [rsp+0h] [rbp-A8h] BYREF
  int v32; // [rsp+40h] [rbp-68h]
  int v33; // [rsp+50h] [rbp-58h] BYREF
  int v34; // [rsp+54h] [rbp-54h]
  int v35[4]; // [rsp+58h] [rbp-50h] BYREF
  char v36; // [rsp+B0h] [rbp+8h]
  char v37; // [rsp+B8h] [rbp+10h]

  j = *(_QWORD **)(a1 + 48);
  v6 = 0;
  v33 = 0;
  v7 = 0;
  if ( (a2 & 1) != 0 )
  {
    v7 = 2;
  }
  v35[0] = 0;
  BYTE1(v33) = v7;
  v8 = BYTE2(v33);
  v9 = 1;
  if ( (a2 & 2) != 0 )
  {
    v8 = 1;
  }
  v10 = a4;
  BYTE2(v33) = v8;
  if ( j )
  {
    do
    {
      KiAbSetMinimumThreadPriority((__int64)(j - 2), (char *)&v33, a3, v10, a5, v35);
      v23 = (_QWORD **)j[1];
      v24 = j;
      if ( v23 )
      {
        j = (_QWORD *)j[1];
        for ( i = *v23; i; i = (_QWORD *)*i )
        {
          j = i;
        }
      }
      else
      {
        for ( j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL); j; j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (_QWORD *)*j == v24 )
          {
            break;
          }
          v24 = j;
        }
      }
    }
    while ( j );
    v6 = 0;
    v9 = 1;
  }
  if ( !*(_BYTE *)(a1 + 9) )
  {
    v12 = *(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16);
    v36 = *(_BYTE *)(v12 + 195);
    v13 = (*(_DWORD *)(v12 + 1440) >> 9) & 7;
    v14 = *(_QWORD *)(*(_QWORD *)(v12 + 544) + 672LL);
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 1084);
      if ( v13 >= v15 )
      {
        v13 = v15;
      }
    }
    if ( v13 < 2 && *(_DWORD *)(v12 + 1504) )
    {
      LOBYTE(v13) = 2;
    }
    if ( !*(_DWORD *)(v12 + 1512) || (v37 = 0, *(_DWORD *)(v12 + 1508)) )
    {
      v37 = 1;
    }
    v16 = (*(_BYTE *)(a1 + 11) & 1) == 0;
    v17 = 0;
    v34 = 0;
    v35[0] = 0;
    if ( v16 )
    {
      v18 = *(_BYTE *)(a1 + 40);
    }
    else if ( *(_BYTE *)(a1 + 9) )
    {
      v18 = *(_BYTE *)(*(_QWORD *)(a1 - 88LL * (*(_BYTE *)(a1 + 8) & 0x3F) - 16) + 195LL);
      if ( v18 > 30 )
      {
        v18 = 30;
      }
    }
    else
    {
      v18 = KiAbOwnerComputeCpuPriorityKey(a1);
    }
    v19 = (char)v33;
    if ( v18 >= (char)v33 )
    {
      LOBYTE(v19) = v34;
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 80);
      LOBYTE(v34) = v33;
      v21 = 0;
      *(_DWORD *)(a1 + 80) = v20 & 0xC0000000 ^ (v20 | (v9 << (v33 - 1))) & 0x3FFFFFFF;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 64), 0LL) )
      {
        do
        {
          if ( (++v21 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v21);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v12 + 64) );
      }
      v22 = *(_BYTE *)(v12 + v19 + 824);
      if ( v22 == -1 )
      {
        KeBugCheckEx(0x157u, v12, v19, 1uLL, 0LL);
      }
      *(_BYTE *)(v12 + v19 + 824) = v22 + 1;
      *(_DWORD *)(v12 + 856) |= 1 << v19;
      if ( *(char *)(v12 + 195) < (int)v19 )
      {
        KiSetPriorityThread(v12, a3, v19);
        v17 = 1;
      }
      v10 = a4;
      *(_QWORD *)(v12 + 64) = 0LL;
    }
    v26 = (_DWORD *)(a1 + 80);
    v27 = (*(_DWORD *)(v12 + 1440) >> 9) & 7;
    v28 = *(_QWORD *)(*(_QWORD *)(v12 + 544) + 672LL);
    if ( v28 && v27 >= *(_DWORD *)(v28 + 1084) )
    {
      v27 = *(_DWORD *)(v28 + 1084);
      v26 = (_DWORD *)(a1 + 80);
    }
    if ( v27 < SBYTE1(v33) && (*(_DWORD *)(a1 + 80) & 0x40000000) == 0 )
    {
      PsBoostThreadIoEx(v12, 0LL, 0LL, 0LL);
      _InterlockedOr(v31, 0);
      if ( *(_DWORD *)(v12 + 860) )
      {
LABEL_63:
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 860));
        *v26 |= 0x40000000u;
        v17 = 1;
        BYTE1(v34) = 2;
        goto LABEL_52;
      }
      if ( !a5 )
      {
        v35[0] = 1;
        goto LABEL_63;
      }
      LOBYTE(v29) = 1;
      PsBoostThreadIoEx(v12, v29, 0LL, 0LL);
      if ( (unsigned int)KiAbThreadInsertList(v12, a5, (_QWORD *)(v12 + 816)) )
      {
        KiAbQueueAutoBoostDpc((_KDPC *)(a5 - 4654));
      }
    }
LABEL_52:
    LOBYTE(v6) = *(_DWORD *)(v12 + 1512) == 0;
    if ( v6 < SBYTE2(v33) && *(int *)(a1 + 80) >= 0 )
    {
      PsBoostThreadIoQoS(v12, 0);
      _InterlockedOr(v31, 0);
      if ( !*(_DWORD *)(v12 + 864) )
      {
        if ( a5 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 1508));
          if ( (unsigned int)KiAbThreadInsertList(v12, a5, (_QWORD *)(v12 + 816)) )
          {
            KiAbQueueAutoBoostDpc((_KDPC *)(a5 - 4654));
          }
          goto LABEL_53;
        }
        v35[0] |= 2u;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 864));
      *(_DWORD *)(a1 + 80) |= 0x80000000;
      v17 = 1;
      BYTE2(v34) = 1;
    }
LABEL_53:
    if ( v10 && v17 && *(_BYTE *)(v12 + 792) )
    {
      KiAbThreadInsertList(v12, v10, (_QWORD *)(v12 + 808));
    }
    if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 && v34 )
    {
      v30 = *(_QWORD *)a1 & 0x7FFFFFFFFFFFFFFCLL;
      if ( v30 && *(char *)(a1 + 8) >= 0 )
      {
        v30 |= 0x8000000000000000uLL;
      }
      EtwTraceAutoBoostSetFloor(v12, v30, v19, SBYTE1(v34), SBYTE2(v34), v36, v13, v37, v32, v35[0]);
    }
  }
}

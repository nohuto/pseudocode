/*
 * XREFs of sub_14070DB14
 * Callers:
 *     sub_14097B2F0
 * Callees:
 *     ExAllocatePool2
 *     KeQueryTimeIncrement
 *     KeReleaseMutex
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall sub_14070DB14(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edx
  unsigned int *v7; // rax
  unsigned int i; // edx
  __int64 v9; // r8
  unsigned int *v10; // rcx
  __int64 *v11; // rbp
  __int64 v12; // rbp
  NTSTATUS v13; // eax
  ULONG TimeIncrement; // eax
  int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  _DWORD *Pool2; // rax
  _DWORD *v19; // rdx
  unsigned int j; // ecx
  unsigned int v21; // eax
  unsigned __int64 v22; // r8
  unsigned int v23; // ecx
  int v24; // edx
  unsigned int v25; // eax
  unsigned int k; // ecx
  unsigned int v27; // eax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(unsigned int **)(a1 + 8);
  if ( !v7 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  for ( i = 0; ; ++i )
  {
    v9 = *v7;
    v10 = v7 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v10 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v10 + v9);
    if ( (unsigned int *)((char *)v10 + v9) < v10 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v10 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v11 = 0LL;
  if ( (_DWORD)v9 )
  {
    v11 = (__int64 *)(v7 + 1);
  }
  if ( (_DWORD)v9 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v12 = *v11;
  Timeout.QuadPart = -270000000LL;
  v13 = KeWaitForSingleObject(&Mutex, UserRequest, 1, 0, &Timeout);
  if ( v13 >= 0 && v13 != STATUS_USER_APC && v13 != STATUS_TIMEOUT )
  {
    if ( stru_140EF0F80.Header.SignalState || !dword_140FD917C )
    {
      TimeIncrement = KeQueryTimeIncrement();
      dword_140FD917C = 1;
      qword_140FD9118 = (signed __int64)(SharedUserData.TickCountQuad * TimeIncrement) / 10000;
      KeResetEvent(&stru_140EF0F80);
    }
    KeReleaseMutex(&Mutex, 0);
  }
  v15 = *(_DWORD *)(a2 + 32);
  if ( *(_DWORD *)(a2 + 16) >= 0xFFFFFFD0 )
  {
    return (unsigned int)-1073741675;
  }
  v16 = *(_DWORD *)(a2 + 16) + 52;
  if ( v16 < *(_DWORD *)(a2 + 16) + 48 )
  {
    return (unsigned int)-1073741675;
  }
  v17 = v16 + v15;
  v6 = v16 + v15 < v16 ? 0xC0000095 : 0;
  if ( v17 >= v16 )
  {
    *(_DWORD *)(a4 + 4) = 20;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    *(_QWORD *)(a4 + 8) = Pool2;
    *(_DWORD *)a4 = 0;
    v19 = Pool2;
    for ( j = 0; j < *(_DWORD *)a4; ++j )
    {
      v21 = *v19 + 4;
      if ( *v19 >= 0xFFFFFFFC || (_DWORD *)((char *)v19 + v21) < v19 )
      {
        return (unsigned int)-1073741675;
      }
      v19 = (_DWORD *)((char *)v19 + v21);
    }
    if ( v19 + 1 >= v19 )
    {
      if ( (unsigned __int64)(v19 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        return (unsigned int)-1073741789;
      }
      *v19 = 4;
      v19[1] = 0x10000000;
      ++*(_DWORD *)a4;
      v22 = *(_QWORD *)(a4 + 8);
      if ( !v22 )
      {
        v23 = *(_DWORD *)(a4 + 4);
        v24 = -1;
        v25 = v23 + 12;
        if ( v23 + 12 >= v23 )
        {
          v24 = v23 + 12;
        }
        *(_DWORD *)(a4 + 4) = v24;
        v6 = v25 < v23 ? 0xC0000095 : 0;
        if ( v25 >= v23 )
        {
          ++*(_DWORD *)a4;
          return 0;
        }
        return v6;
      }
      for ( k = 0; k < *(_DWORD *)a4; ++k )
      {
        v27 = *(_DWORD *)v22 + 4;
        if ( *(_DWORD *)v22 >= 0xFFFFFFFC || v22 + v27 < v22 )
        {
          return (unsigned int)-1073741675;
        }
        v22 += v27;
      }
      if ( v22 + 4 >= v22 )
      {
        v6 = 0;
        if ( v22 + 12 <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
        {
          *(_DWORD *)v22 = 8;
          *(_QWORD *)(v22 + 4) = v12;
          ++*(_DWORD *)a4;
          return v6;
        }
        return (unsigned int)-1073741789;
      }
    }
    return (unsigned int)-1073741675;
  }
  return v6;
}

/*
 * XREFs of EtwpDequeueFreeBuffer
 * Callers:
 *     EtwpReserveTraceBuffer
 *     EtwpRotateCompressionTarget
 * Callees:
 *     EtwpDequeueBuffer
 *     EtwpDisableCompression
 *     EtwpEnqueueOverflowBuffer
 *     EtwpLockBufferList
 *     EtwpResetBufferHeader
 *     EtwpUnlockBufferList
 *     EtwpValidateBuffer
 */

_QWORD *__fastcall EtwpDequeueFreeBuffer(__int64 a1)
{
  char v1; // bp
  bool v3; // zf
  _QWORD *v4; // rdi
  signed __int32 v6; // edx
  __int64 v7; // rax
  __int64 v8; // r8
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  signed __int64 v11; // rdx
  __int64 v12; // rax
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  signed __int64 v15; // rdx
  unsigned __int8 v16; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v3 = *(_QWORD *)(a1 + 56) == 0LL;
  v16 = 0;
  if ( v3 && !*(_QWORD *)(a1 + 72) )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
  {
    EtwpLockBufferList(a1, &v16);
    v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)(a1 + 64));
    if ( !v4 )
    {
      v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)(a1 + 48));
    }
    if ( *(_DWORD *)(a1 + 1432) )
    {
      v12 = *(_QWORD *)(a1 + 56);
      if ( !v12 || ((*(_DWORD *)(v12 + 12) - 4) & 0xFFFFFFFD) == 0 )
      {
        v1 = 1;
      }
    }
    EtwpUnlockBufferList(a1, &v16);
    if ( v1 )
    {
      EtwpDisableCompression(a1);
    }
    if ( !v4 )
    {
      return 0LL;
    }
    do
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 228));
      if ( (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 )
      {
        v6 = *((_DWORD *)v4 + 11);
        if ( (unsigned int)(v6 - 4) <= 1 )
        {
          goto LABEL_15;
        }
      }
      v6 = 0;
LABEL_15:
      if ( !*((_DWORD *)v4 + 3) && v6 == _InterlockedCompareExchange((volatile signed __int32 *)v4 + 11, 1, v6) )
      {
        break;
      }
      EtwpEnqueueOverflowBuffer(a1, (__int64)v4);
      EtwpLockBufferList(a1, &v16);
      v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)(a1 + 48));
      EtwpUnlockBufferList(a1, &v16);
    }
    while ( v4 );
    if ( !v4 )
    {
      return 0LL;
    }
    v7 = *(_QWORD *)(a1 + 1576);
    if ( v7 )
    {
      v8 = *((unsigned __int16 *)v4 + 20);
      v9 = *(_QWORD *)(v7 + 8 * v8);
      do
      {
        v11 = v4[2];
        if ( v11 <= v9 )
        {
          break;
        }
        v10 = v9;
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1576) + 8 * v8), v11, v9);
      }
      while ( v10 != v9 );
      if ( v4[3] <= *(_QWORD *)(a1 + 1592) )
      {
        v13 = *(_QWORD *)(*(_QWORD *)(a1 + 1584) + 8 * v8);
        do
        {
          v15 = v4[2];
          if ( v15 <= v13 )
          {
            break;
          }
          v14 = v13;
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1584) + 8 * v8), v15, v13);
        }
        while ( v14 != v13 );
      }
    }
    EtwpResetBufferHeader((__int64)v4, 0);
LABEL_5:
    EtwpValidateBuffer(a1, (unsigned int *)v4);
    return v4;
  }
  EtwpLockBufferList(a1, &v16);
  v4 = EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)(a1 + 48));
  EtwpUnlockBufferList(a1, &v16);
  if ( v4 )
  {
    EtwpResetBufferHeader((__int64)v4, 0);
    *((_DWORD *)v4 + 11) = 1;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 228));
    goto LABEL_5;
  }
  return 0LL;
}

/*
 * XREFs of EtwpFreeTraceBufferPool
 * Callers:
 *     EtwpFreeLoggerContext
 *     EtwpStartLogger
 * Callees:
 *     EtwpDequeueBuffer
 *     EtwpFreePlaceholderList
 *     EtwpFreeTraceBuffer
 *     EtwpQueryUsedProcessorCount
 *     ExFreePoolWithTag
 *     Feature_218004792__private_IsEnabledDeviceUsageNoInline
 *     KeGetPrcb
 */

__int64 __fastcall EtwpFreeTraceBufferPool(unsigned int *a1)
{
  __int64 v1; // r13
  int v2; // esi
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // r15
  volatile signed __int32 *v6; // rbp
  volatile signed __int32 *v7; // rbx
  char *v8; // rax
  char *v9; // rax
  unsigned int v10; // r14d
  unsigned int UsedProcessorCount; // r12d
  __int64 v12; // r15
  volatile __int64 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  _QWORD *v18; // rcx
  _QWORD **v19; // rbx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax

  v1 = *a1;
  v2 = 0;
  if ( (a1[3] & 0x40000) == 0 )
  {
    v4 = (volatile signed __int32 *)(a1 + 58);
    v5 = (volatile signed __int32 *)(a1 + 57);
    v6 = (volatile signed __int32 *)(a1 + 58);
    v7 = (volatile signed __int32 *)(a1 + 57);
    while ( 1 )
    {
      v8 = (char *)EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)a1 + 6);
      if ( !v8 )
      {
        break;
      }
      v6 = (volatile signed __int32 *)(a1 + 58);
      ++v2;
      _InterlockedDecrement((volatile signed __int32 *)a1 + 58);
      v7 = (volatile signed __int32 *)(a1 + 57);
      _InterlockedDecrement((volatile signed __int32 *)a1 + 57);
      EtwpFreeTraceBuffer((__int64)a1, v8);
    }
    while ( 1 )
    {
      v9 = (char *)EtwpDequeueBuffer((_SLIST_HEADER *)a1, (_QWORD *)a1 + 8);
      if ( !v9 )
      {
        break;
      }
      _InterlockedDecrement(v6);
      ++v2;
      _InterlockedDecrement(v7);
      EtwpFreeTraceBuffer((__int64)a1, v9);
      v6 = v4;
      v7 = v5;
    }
    v10 = 0;
    UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)a1);
    if ( UsedProcessorCount )
    {
      v12 = 0LL;
      do
      {
        if ( (a1[3] & 0x10000000) != 0 )
        {
          v13 = (volatile __int64 *)(a1 + 32);
        }
        else
        {
          v14 = *((_QWORD *)a1 + 170);
          if ( v14 == EtwpHostSiloState )
          {
            v13 = (volatile __int64 *)(*(_QWORD *)(*(_QWORD *)(KeGetPrcb(v10) + 35752) + 320LL) + 8 * v1);
          }
          else
          {
            v13 = (volatile __int64 *)(*(_QWORD *)(*(_QWORD *)(v14 + 4416) + v12) + 8 * v1);
          }
        }
        v15 = _InterlockedExchange64(v13, 0LL);
        v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
        if ( (v15 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v16 + 12), -(v15 & 0xF));
          do
          {
            v17 = *(_QWORD *)(v16 + 32);
            _InterlockedDecrement(v6);
            ++v2;
            EtwpFreeTraceBuffer((__int64)a1, (char *)v16);
            v16 = v17;
          }
          while ( v17 );
        }
        ++v10;
        v12 += 64LL;
      }
      while ( v10 < UsedProcessorCount );
    }
    if ( *((_QWORD *)a1 + 177) && (a1[3] & 0x400) != 0 )
    {
      _InterlockedDecrement(v6);
      ++v2;
      EtwpFreeTraceBuffer((__int64)a1, *((char **)a1 + 177));
    }
    if ( (unsigned int)Feature_218004792__private_IsEnabledDeviceUsageNoInline() )
    {
      EtwpFreePlaceholderList((__int64)a1);
    }
    else
    {
      while ( 1 )
      {
        v18 = (_QWORD *)*((_QWORD *)a1 + 181);
        if ( !v18 )
        {
          break;
        }
        *((_QWORD *)a1 + 181) = *v18;
        ExFreePoolWithTag(v18 - 4, 0);
      }
    }
    v19 = (_QWORD **)(a1 + 20);
    while ( 1 )
    {
      v20 = *v19;
      if ( *v19 == v19 )
      {
        break;
      }
      if ( (_QWORD **)v20[1] != v19 || (v21 = (_QWORD *)*v20, *(_QWORD **)(*v20 + 8LL) != v20) )
      {
        __fastfail(3u);
      }
      *v19 = v21;
      v21[1] = v19;
      ExFreePoolWithTag(v20, 0);
    }
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a1 + 170) + 4LL * (a1[75] & 1) + 4396), -(a1[1] * v2));
  }
  return 0LL;
}

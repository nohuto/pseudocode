/*
 * XREFs of EtwpFlushActiveBuffers
 * Callers:
 *     EtwpLogger
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAdjustFreeBuffers
 *     EtwpEnqueueAvailableBuffer
 *     EtwpFlushBuffer
 *     EtwpLockUnlockBufferList
 *     EtwpPrepareDirtyBuffer
 *     EtwpQueryUsedProcessorCount
 *     EtwpRealtimeSendEmptyMarker
 *     EtwpRequestFlushTimer
 *     EtwpWaitForBufferReferenceCount
 *     KeGetPrcb
 *     memset_0
 */

__int64 __fastcall EtwpFlushActiveBuffers(unsigned int *a1, int a2)
{
  __int64 *v5; // r15
  int v6; // esi
  signed int v7; // ebp
  signed __int64 v8; // r8
  unsigned __int64 *v9; // r14
  __int64 v10; // r12
  _QWORD *v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  _QWORD **v14; // r14
  __int16 v15; // r15
  unsigned int v16; // ebp
  _QWORD *v17; // rbx
  __int16 v18; // ax
  __int64 v19; // rsi
  __int64 v20; // r14
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // r12d
  __int64 v24; // rax
  __int64 Prcb; // rax
  __int64 v26; // rax
  unsigned __int32 v27; // eax
  signed __int64 i; // rcx
  signed __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 *v33; // rsi
  __int64 v34; // r10
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // r11
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // eax
  __int64 v44; // rcx
  char v45; // [rsp+20h] [rbp-158h]
  _BYTE v47[256]; // [rsp+40h] [rbp-138h] BYREF

  memset_0(v47, 0, sizeof(v47));
  if ( !*((_QWORD *)a1 + 100) && !*((_QWORD *)a1 + 45) )
  {
    if ( a1[52] )
    {
      EtwpRequestFlushTimer((__int64)a1, 0);
    }
    return 259LL;
  }
  v5 = (__int64 *)v47;
  v45 = 0;
  v6 = 0;
  if ( *((_QWORD *)a1 + 165) )
  {
    v5 = (__int64 *)*((_QWORD *)a1 + 165);
  }
  if ( (a1[3] & 0x40000) != 0 )
  {
    v31 = _InterlockedExchange64((volatile __int64 *)a1 + 16, 0LL);
    if ( v31 )
    {
      *v5 = v31;
      v6 = 1;
    }
  }
  else
  {
    v7 = EtwpQueryUsedProcessorCount((__int64)a1) - 1;
    if ( v7 >= 0 )
    {
      v9 = (unsigned __int64 *)v5;
      v10 = (__int64)v7 << 6;
      while ( 1 )
      {
        if ( (a1[3] & 0x10000000) != 0 )
        {
          v11 = a1 + 32;
        }
        else
        {
          v24 = *((_QWORD *)a1 + 170);
          if ( v24 == EtwpHostSiloState )
          {
            Prcb = KeGetPrcb(v7);
            v8 = 0LL;
            v26 = *(_QWORD *)(*(_QWORD *)(Prcb + 35752) + 320LL);
          }
          else
          {
            v26 = *(_QWORD *)(*(_QWORD *)(v24 + 4416) + v10);
          }
          v11 = (_QWORD *)(v26 + 8LL * *a1);
        }
        v12 = *v11 & 0xFFFFFFFFFFFFFFF0uLL;
        if ( !v12 )
        {
          goto LABEL_16;
        }
        if ( a2 )
        {
          break;
        }
        v13 = *(_QWORD *)((*v11 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20);
        if ( v13 )
        {
          *v9 = v13;
          *(_QWORD *)(v12 + 32) = v8;
LABEL_48:
          ++v6;
          ++v9;
        }
LABEL_16:
        v10 -= 64LL;
        if ( --v7 < 0 )
        {
          goto LABEL_17;
        }
      }
      v27 = _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 8), a1[1]);
      if ( v27 <= a1[1] )
      {
        *(_DWORD *)(v12 + 4) = v27;
      }
      _m_prefetchw(v11);
      for ( i = *v11; (v12 ^ i) <= 0xF; i = v29 )
      {
        v29 = _InterlockedCompareExchange64(v11, v8, i);
        if ( i == v29 )
        {
          break;
        }
      }
      v30 = i & 0xFFFFFFFFFFFFFFF0uLL;
      if ( (i & 0xFFFFFFFFFFFFFFF0uLL) == v12 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v30 + 12), -(i & 0xF));
        EtwpPrepareDirtyBuffer((__int64)a1, v30);
        v8 = 0LL;
      }
      else
      {
        if ( v30 )
        {
          do
          {
            v44 = *(_QWORD *)(v30 + 32);
            if ( v44 == v12 )
            {
              break;
            }
            v30 = *(_QWORD *)(v30 + 32);
          }
          while ( v44 );
        }
        *(_QWORD *)(v30 + 32) = v8;
        v45 = 1;
      }
      *v9 = v12;
      goto LABEL_48;
    }
LABEL_17:
    EtwpLockUnlockBufferList((__int64)a1);
  }
  v14 = 0LL;
  if ( v6 > 0 )
  {
    v32 = v6;
    v33 = &v5[v6 - 1];
    do
    {
      v34 = 1LL;
      v35 = 0LL;
      if ( (unsigned __int64)v32 > 1 )
      {
        v38 = 0LL;
        do
        {
          v39 = 8 * v34;
          v40 = *(_QWORD *)(v5[v34] + 16);
          v41 = *(_QWORD *)(*(__int64 *)((char *)v5 + v38) + 16);
          v42 = v34;
          if ( v40 <= v41 )
          {
            v42 = v35;
          }
          ++v34;
          v35 = v42;
          if ( v40 <= v41 )
          {
            v39 = v38;
          }
          v38 = v39;
        }
        while ( v34 < v32 );
      }
      v36 = v5[v35];
      v37 = *(_QWORD *)(v36 + 32);
      v5[v35] = v37;
      if ( !v37 )
      {
        --v32;
        v5[v35] = *v33--;
      }
      if ( *(int *)(v36 + 12) <= 0
        && (v43 = *(_DWORD *)(v36 + 4), v43 <= 0x48)
        && (v43 || *(_DWORD *)(v36 + 8) <= 0x48u) )
      {
        *(_WORD *)(v36 + 52) = 0;
        EtwpEnqueueAvailableBuffer((__int64)a1, (unsigned int *)v36, 0);
      }
      else
      {
        *(_QWORD *)(v36 + 32) = v14;
        v14 = (_QWORD **)(v36 + 32);
      }
    }
    while ( v32 > 0 );
  }
  v15 = 0;
  v16 = 0;
  if ( v14 )
  {
    v17 = *v14;
    v18 = a2 != 0;
    do
    {
      v19 = (__int64)(v14 - 4);
      if ( !v17 )
      {
        v15 = v18;
      }
      EtwpAdjustFreeBuffers((__int64)a1);
      EtwpWaitForBufferReferenceCount((__int64)(v14 - 4));
      *v14 = 0LL;
      if ( (a1[3] & 0x40000) != 0 )
      {
        v20 = *(_QWORD *)(v19 + 64);
        *(_QWORD *)(v19 + 56) = 0LL;
        *(_QWORD *)(v19 + 64) = 0LL;
      }
      else
      {
        v20 = 0LL;
      }
      v21 = EtwpFlushBuffer((__int64)a1, v19, v15);
      v22 = a1[3];
      v23 = v21;
      *(_WORD *)(v19 + 52) = 0;
      if ( (v22 & 0x40000) != 0 )
      {
        guard_dispatch_icall_no_overrides(v21, v19, v20);
      }
      else
      {
        EtwpEnqueueAvailableBuffer((__int64)a1, (unsigned int *)v19, 0);
      }
      v14 = (_QWORD **)v17;
      if ( v17 )
      {
        v17 = (_QWORD *)*v17;
      }
      v18 = a2 != 0;
      if ( v23 )
      {
        v16 = v23;
      }
    }
    while ( v14 );
    if ( a1[52] && a2 && ((a1[3] & 0x10000000) == 0 || v45) )
    {
      EtwpRequestFlushTimer((__int64)a1, 0);
    }
  }
  else if ( a2 && (a1[204] & 8) != 0 )
  {
    EtwpRealtimeSendEmptyMarker((__int64)a1);
  }
  return v16;
}

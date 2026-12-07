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
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // r12d
  __int64 v23; // rax
  __int64 Prcb; // rax
  __int64 v25; // rax
  unsigned __int32 v26; // eax
  signed __int64 i; // rcx
  signed __int64 v28; // rax
  LARGE_INTEGER *QuadPart; // rax
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 *v32; // rsi
  __int64 v33; // r10
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // r11
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned int v42; // eax
  LARGE_INTEGER v43; // rcx
  char v44; // [rsp+20h] [rbp-158h]
  _BYTE v46[256]; // [rsp+40h] [rbp-138h] BYREF

  memset_0(v46, 0, sizeof(v46));
  if ( !*((_QWORD *)a1 + 100) && !*((_QWORD *)a1 + 45) )
  {
    if ( a1[52] )
    {
      EtwpRequestFlushTimer((__int64)a1, 0);
    }
    return 259LL;
  }
  v5 = (__int64 *)v46;
  v44 = 0;
  v6 = 0;
  if ( *((_QWORD *)a1 + 165) )
  {
    v5 = (__int64 *)*((_QWORD *)a1 + 165);
  }
  if ( (a1[3] & 0x40000) != 0 )
  {
    v30 = _InterlockedExchange64((volatile __int64 *)a1 + 16, 0LL);
    if ( v30 )
    {
      *v5 = v30;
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
          v23 = *((_QWORD *)a1 + 170);
          if ( v23 == EtwpHostSiloState )
          {
            Prcb = KeGetPrcb(v7);
            v8 = 0LL;
            v25 = *(_QWORD *)(*(_QWORD *)(Prcb + 35752) + 320LL);
          }
          else
          {
            v25 = *(_QWORD *)(*(_QWORD *)(v23 + 4416) + v10);
          }
          v11 = (_QWORD *)(v25 + 8LL * *a1);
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
      v26 = _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 8), a1[1]);
      if ( v26 <= a1[1] )
      {
        *(_DWORD *)(v12 + 4) = v26;
      }
      _m_prefetchw(v11);
      for ( i = *v11; (v12 ^ i) <= 0xF; i = v28 )
      {
        v28 = _InterlockedCompareExchange64(v11, v8, i);
        if ( i == v28 )
        {
          break;
        }
      }
      QuadPart = (LARGE_INTEGER *)(i & 0xFFFFFFFFFFFFFFF0uLL);
      if ( (i & 0xFFFFFFFFFFFFFFF0uLL) == v12 )
      {
        _InterlockedAdd(&QuadPart[1].HighPart, -(i & 0xF));
        EtwpPrepareDirtyBuffer((__int64)a1, QuadPart);
        v8 = 0LL;
      }
      else
      {
        if ( QuadPart )
        {
          do
          {
            v43 = QuadPart[4];
            if ( v43.QuadPart == v12 )
            {
              break;
            }
            QuadPart = (LARGE_INTEGER *)QuadPart[4].QuadPart;
          }
          while ( v43.QuadPart );
        }
        QuadPart[4].QuadPart = v8;
        v44 = 1;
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
    v31 = v6;
    v32 = &v5[v6 - 1];
    do
    {
      v33 = 1LL;
      v34 = 0LL;
      if ( (unsigned __int64)v31 > 1 )
      {
        v37 = 0LL;
        do
        {
          v38 = 8 * v33;
          v39 = *(_QWORD *)(v5[v33] + 16);
          v40 = *(_QWORD *)(*(__int64 *)((char *)v5 + v37) + 16);
          v41 = v33;
          if ( v39 <= v40 )
          {
            v41 = v34;
          }
          ++v33;
          v34 = v41;
          if ( v39 <= v40 )
          {
            v38 = v37;
          }
          v37 = v38;
        }
        while ( v33 < v31 );
      }
      v35 = v5[v34];
      v36 = *(_QWORD *)(v35 + 32);
      v5[v34] = v36;
      if ( !v36 )
      {
        --v31;
        v5[v34] = *v32--;
      }
      if ( *(int *)(v35 + 12) <= 0
        && (v42 = *(_DWORD *)(v35 + 4), v42 <= 0x48)
        && (v42 || *(_DWORD *)(v35 + 8) <= 0x48u) )
      {
        *(_WORD *)(v35 + 52) = 0;
        EtwpEnqueueAvailableBuffer((__int64)a1, (unsigned int *)v35, 0);
      }
      else
      {
        *(_QWORD *)(v35 + 32) = v14;
        v14 = (_QWORD **)(v35 + 32);
      }
    }
    while ( v31 > 0 );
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
        *(_QWORD *)(v19 + 56) = 0LL;
        *(_QWORD *)(v19 + 64) = 0LL;
      }
      v20 = EtwpFlushBuffer((__int64)a1, v19, v15);
      v21 = a1[3];
      v22 = v20;
      *(_WORD *)(v19 + 52) = 0;
      if ( (v21 & 0x40000) != 0 )
      {
        guard_dispatch_icall_no_overrides(v20);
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
      if ( v22 )
      {
        v16 = v22;
      }
    }
    while ( v14 );
    if ( a1[52] && a2 && ((a1[3] & 0x10000000) == 0 || v44) )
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
